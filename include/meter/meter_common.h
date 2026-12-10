#pragma once

#include "task.h"

void task_DrawMeter(Task* task, GameState* gState);
void FUN_0024b420(int param_1, int param_2);
int GetAngleOfSpeedNeedle_Chronometer_0024b670(int param_1, long param_2, long param_3);
int GetCarSpeed_maybe_0024b6f0(Car* car);
long FUN_0024b718(int param_1, long param_2, long param_3);
uint32_t FUN_0024b760(Car* car, long param_2, long param_3);
uint8_t Car_GetGear_0024b7b0(Car* car);
int S_Car__GetWingsetState_0024b7b8(Car* car);
int MeterGetTime_0024b7e0(GameState* gState);
uint32_t GetTimeInGame_formatted_0024b7e8(GameState* gState);
int GetIndexForTimeOfDayIcon_0024b868(GameState* gState);
