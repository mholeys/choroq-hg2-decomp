#pragma once

#include "common.h"
#include "task.h"

void DrawMinimap_00243f98(float *playerRegionPosition,int zoomSelect,GameState *gState);
void DrawCourseMinimap_00244338(GameState *gState);
void DrawA05A07Minimap_002445f0(GameState *gState,int param_2);
void DrawCourseMinimapCarIcons_00244898(int param_1);
void task_DrawWorldHud_00244b60(Task *task, GameState *gState);
void DrawCoin_00244eb0(float param_1,undefined4 *param_2);
void DrawObjectYellowOnMinimap_00244f10(int param_1,int param_2);