#pragma once 

#include "common.h"
#include "sce_common.h"
#include "drawing/camera.h"
#include "task.h"

void FUN_002207f8(float param_1, float param_2, float param_3, float *param_4);
// Might be culling related
bool FUN_00220918(undefined4 param_1, undefined4 param_2, int param_3);
void ChangeDrivingCameraTarget_002209c8(CameraObjectData* dest, s32 index);
void Draw4FieldChunks_00220a18(undefined8 param_1, GameState *gState);
void DrawFieldBillboards_00220f10(GameState *gState);
void CheckPositionIsLoaded_002210a0(int x, int z, Task *task, GameState *gState);
void FUN_002216b0(GameState *gState);
void DrawWorldChunkRelated_type1_00221860(Task *task, GameState *gState);
void DrawCourseChunkRelated_type_2_00221a48(Task *task, GameState *gState);
void DrawCourseChunkRelated_type_default_00221c68(Task *task, GameState *gState);
void DrawCourseChunkRelated_type_3_00221f30(Task *task, GameState *gState);
uint32_t FUN_002221c8(GameState *gState, int regionIndex);
char CalculateBlockPosition_002221f8(float* destination, sceVu0FVECTOR local_position, int regionIndexPartA);

void task_HandleWorldDrawing_00222288(Task *task, GameState *gState);
