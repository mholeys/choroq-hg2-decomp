#pragma once
#include "task.h"

void FUN_00204d40(Task* task); // TODO: understand
void TaskStackInit();
Task* AddGameTask(Task* parent, TaskFunc function, uint32_t parameter);
void ChangeTaskFunction(Task* task, TaskFunc function, uint32_t parameter);
void RemoveChildGameTask(Task* task);
void RemoveGameTask(Task* task);

void PauseTask(Task* task);
void PauseSubtasks(Task* task);
void unPauseSubtasks(Task* task);
void unPauseAllTasks();

void ProcessTaskStack(Task* task, GameState* gState);
void taskEndStack_related_00205358(Task* task);
