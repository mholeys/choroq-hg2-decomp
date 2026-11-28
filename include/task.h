#pragma once

#include "game_state.h"

// Forward declare to use in function definitions
struct Task;
typedef struct Task Task; 

typedef void (*TaskFunc)(struct Task*, GameState*);
typedef void (*TaskDeconstructor)(struct Task*);

//typedef void* TaskFunc;
//typedef void* TaskDeconstructor;

struct Task {
	uint8_t inuse;
	uint8_t unknown0x1;
	int16_t unknown0x2;
	uint32_t unknown0x4;
	uint32_t callCount;
	TaskFunc p_taskFn; // TaskFunc
	struct Task* subTaskStack;
	struct Task* nextTask;
	struct Task* parent;
	undefined4 parameter;
	undefined4 working_0;
	undefined1 working_1;
	undefined1 working_2;
	undefined1 working_3;
	undefined1 working_4;
	void* data;
	TaskDeconstructor deconstructor; // TaskDeconstructor
};

#define TASK_STACK_SIZE 0x2F
#define TASK_STACK_MAX 0x30
extern Task g_TaskStack[];
