#pragma once

#include "common.h"
#include "game_state.h"

void FUN_00208640(sceVu0FMATRIX matrix, float* arg1, float* arg2);
void FUN_RotMatrixFromDirVec_maybe_002086c0(sceVu0FMATRIX matrix, sceVu0FVECTOR vec);
void FUN_YRotMaxYawHelper_maybe_00208738(sceVu0FMATRIX matrix, float yRot);

typedef s32 RaycastFunction(sceVu0FVECTOR *position,float *param_2,undefined8 param_3,uint32_t loadedSlotSelector, GameState *gState);
extern RaycastFunction* g_ptr_RaycastFunction;

void SetRaycastFunctionType_00208790(int mode);