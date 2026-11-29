#include "common.h"

#include "utils/error_handler.h"
#include "taskman/taskman.h"

// For root task
#include "game_state.h"
#include "task.h"
#include "loading/loading.h"
#include "sound/sndmod.h"

#include "menus/main_menu.h"
void task_RootGame(Task *task, GameState *gState);


extern const char D_002FD698[];

// Task g_TaskStack[TASK_STACK_MAX];

INCLUDE_ASM("asm.eur/nonmatchings/taskman/taskman", FUN_00204d40);
// TODO: understand
// void FUN_00204d40(Task* task) {
// 
// }


void TaskStackInit() {
	int i = TASK_STACK_SIZE;
	Task* p_task = g_TaskStack;
	do {
		i--;
		p_task->inuse = 0;
		p_task->data = NULL;
		p_task++;
	} while (i > -1);
}

Task* AddGameTask(Task* parent, TaskFunc function, uint32_t parameter) {
	Task* parentTaskSub;
	Task* temp_2_2;
	Task* var_3_2;
	Task* var_4;
	Task* p_freeTask;
	int i;

	p_freeTask = &g_TaskStack[0];
	i = 0;
	while (i < TASK_STACK_MAX) {
		if (p_freeTask->inuse == 0) {
			p_freeTask->inuse = 1;  
			p_freeTask->p_taskFn = function;
			p_freeTask->parameter = parameter;
			p_freeTask->callCount = 0;
			p_freeTask->working_0 = 0;
			p_freeTask->unknown0x4 = 0;
			p_freeTask->working_1 = 0;
			p_freeTask->subTaskStack = NULL;
			p_freeTask->nextTask = NULL;
			p_freeTask->deconstructor = NULL;
			p_freeTask->working_2 = 0;
			p_freeTask->unknown0x2 = 0;
			p_freeTask->working_3 = 0;
			p_freeTask->working_4 = 0;
			p_freeTask->parent = parent;
			if (parent != NULL) {
				parentTaskSub = parent->subTaskStack;
				if (parentTaskSub == NULL) {
					parent->subTaskStack = p_freeTask;
				} else {
					var_4 = parentTaskSub;
					var_3_2 = var_4->nextTask;
					if (var_3_2 != NULL) {
						do {
							var_4 = var_3_2;
							temp_2_2 = var_4->nextTask;
							var_3_2 = temp_2_2;
						} while (temp_2_2 != NULL);
					}
					var_4->nextTask = p_freeTask;
				}
			}
			return p_freeTask;
		}

		p_freeTask++;
		i++;
	}
	// showErrorf_00200800("TASK OVERFLOW\n");
	showErrorf_00200800(D_002FD698);
	return NULL;
}

void ChangeTaskFunction(Task* task, TaskFunc function, uint32_t parameter) {
	task->p_taskFn = function;
	task->inuse = 1;
	task->parameter = parameter;
	task->data = NULL;
	task->deconstructor = NULL;
	task->callCount = 0;
	task->working_0 = 0;
	task->unknown0x4 = 0;
	task->working_1 = 0;
	task->working_2 = 0;
	task->unknown0x2 = 0;
	task->working_3 = 0;
	task->working_4 = 0;
}

void RemoveChildGameTask(Task* task) {
	Task* p_child;
    Task* p_newPos;

    p_child = task->subTaskStack;
    if (p_child != NULL) {
		// Check if the deconstructor (possibly deconstructor) is set
        if (p_child->deconstructor != NULL) {
			// Nothing needs to be removed, as single child
            p_child->deconstructor(p_child);
        }
		// Free up task, and mark as free
        p_newPos = p_child->subTaskStack;
        p_child->inuse = 0;
        p_child->data = NULL;

		// Free up other subtasks too? maybe?
        if (p_newPos != NULL) {
            taskEndStack_related_00205358(p_newPos);
            p_child->subTaskStack = NULL;
        }
        if (p_child->nextTask != NULL) {
			// Guessing this function self recurses
            taskEndStack_related_00205358(p_child->nextTask);
            p_child->nextTask = NULL;
        }
        task->subTaskStack = NULL;
    }
}

void RemoveGameTask(Task* task) {
	Task* p_task0 = NULL;
	Task* p_task1 = NULL;
	if (task->deconstructor == NULL) {
		p_task0 = task->subTaskStack;
	} else {
		task->deconstructor(task);
		p_task0 = task->subTaskStack;
	}

	task->inuse = 0;
	task->data = NULL;

	// This task has sub tasks, go through them and remove? them too
	if (p_task0 != NULL) {
		if (p_task0->deconstructor == NULL) {
			p_task1 = p_task0->subTaskStack;
		} else {
			p_task0->deconstructor(p_task0);
			p_task1 = p_task0->subTaskStack;
		}

		p_task0->inuse = 0; // Probably need to check this is in original code
		p_task0->data = NULL;

		if (p_task1 != NULL) {
			taskEndStack_related_00205358(p_task1);
			p_task0->subTaskStack = NULL;
		}
		if (p_task0->nextTask != NULL) {
			taskEndStack_related_00205358(p_task0->nextTask);
			p_task0->nextTask = NULL;

		}
		task->subTaskStack = NULL;
	}

	// If this task has a parent update its nodes
	task = task->parent;
	if (task != NULL) {
		task = task->subTaskStack;
		if (task->inuse == 0) {
			task->parent->subTaskStack = task->nextTask;
			return;
		} 

		// I think this moves to the end (not in use)
		while (task->nextTask->inuse != 0) {
			task = task->nextTask;
		}
		task->nextTask = task->nextTask->nextTask;
	}
}

// Is this "Pause" e.g bit 1 is enabled, bit 2 is != 1 so do not run, but also != 0 so not free?
void PauseTask(Task* task) {
	task->inuse = task->inuse | 2;
}

void PauseSubTasks(Task* parent) {
    Task* substack;
    Task* nextTask;
    Task* currentTask;

    substack = parent->subTaskStack;
    if (substack != NULL) {
        currentTask = substack;
        do {
            nextTask = currentTask->nextTask;
            currentTask->inuse |= 2;
            currentTask = nextTask;
        } while (nextTask != NULL);
    }
}

void unPauseSubtasks(Task* task) {
	Task* p_subtask;
    Task* p_next;
    if (task->subTaskStack != NULL) {
        p_subtask = task->subTaskStack;
        do {
            if (p_subtask->inuse & 2) {
    			// Unsets bit 2, keeping all other bits
    			p_subtask->inuse &= 0xfd;
    		}
            p_next = p_subtask->nextTask;
            p_subtask = p_next;
        } while (p_next != NULL);
    }
}

void unPauseAllTasks(void) {
    Task* task;
    int i;
    task = g_TaskStack;
    for (i = 0x2F; i != -1; i--) {
        if (task->inuse & 2) {
            task->inuse &= 0xFD;
        }
        task++;
    }
}

void ProcessTaskStack(Task* task, GameState* gState) {
	// This is the meat of the task system, this is where all functions are called
	// inuse being 1 means in use, 2 used to pause task, other values may occur

	while (1) {
		// This was probably if (DEBUG) { while (1); }
		if (0) { while (1); }

		if (task->inuse == 1) {
			// Directly call this task's functions
			task->p_taskFn(task, gState);
			task->working_1 = 0;
			task->callCount++;
			if (task->subTaskStack != NULL) {
				ProcessTaskStack(task->subTaskStack, gState);
			}
		}
		if (task->nextTask == NULL) { break; }
        task = task->nextTask;
	}
}

void taskEndStack_related_00205358(Task* task) {
	Task* p_subtask;
	if (task->deconstructor != NULL) {
		task->deconstructor(task);
	}
	p_subtask = task->subTaskStack;
	task->inuse = 0;
	task->data = NULL;

	if (p_subtask != NULL) {
		taskEndStack_related_00205358(p_subtask);
		task->subTaskStack = NULL;
	}
	if (task->nextTask != NULL) {
		taskEndStack_related_00205358(task->nextTask);
		task->nextTask = NULL;
	}
}

INCLUDE_ASM("asm.eur/nonmatchings/taskman/taskman", task_RootGame);

void task_SetupRootGame(Task *task, GameState *gState) {
    AddGameTask(task, &task_DataLoading, NULL);
    task->p_taskFn = &task_RootGame;
    AddGameTask(task, &task_DataLoadingRequest, 0x400000);
    PauseTask(AddGameTask(task, &task_MainMenuPreMenu_0020ae68, 0));
    gState->flags = 0;
    sndmod_InitialiseEngineVolume();
}

