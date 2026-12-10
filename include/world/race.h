#pragma once 

#include "common.h"
#include "task.h"

void FunctionforHandllers_0020f8a0(Task *task, int state_or_selector);
void FUN_race_TwoPlayerRelated_0020f9e8(Task *task, RaceDefinition *raceDef, long param_3, long param_4);
void FUN_0020ffe8(void);
void RaceRelated_MaybeMainTask_00210070(Task *task, GameState *gState);
void task_RaceStart(Task *task, GameState *gState);
void FUN_00210e10(int townIndex,int shopIndex, Task *task, GameState *gState);
void world_handling_002110e8(Task *task, GameState *gState, long reasonForStart);
void FUN_00211270(Task *task, GameState *gState);

