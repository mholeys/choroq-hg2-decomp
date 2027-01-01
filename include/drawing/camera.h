#pragma once

#include "common.h"
#include "task.h"
#include "car.h"

struct CameraObjectData {
	float x, y, z, w;
	float scale;
	short rotX;
	short rotY;
	short rotZ;
	short rotW;
	uint32_t unk3;
} __attribute__((aligned(8)));
typedef struct CameraObjectData CameraObjectData;

struct CameraStruct {
    sceVu0FVECTOR v0_0;
    sceVu0FVECTOR v1_10;
    sceVu0FVECTOR v2_20;
    sceVu0FVECTOR v3_30;
    sceVu0FMATRIX m0_40;
    sceVu0FMATRIX m1_80;
    sceVu0FMATRIX m2_C0;
    sceVu0FMATRIX m3_100;
    sceVu0FMATRIX m4_140;
    sceVu0FVECTOR v4_180;
};
typedef struct CameraStruct CameraStruct;


void FUN_0021eac8(float *param_1, sceVu0FMATRIX *param_2, float *matrix, Car *car);
void CameraCollisionPreventer(CameraStruct *camera, undefined8 param_2, GameState *gState, undefined8 param_4, undefined8 param_5, int regionSubIndex);
void FUN_0021f1d8(Task *task, GameState *gState);
void FUN_0021f388(Task *task, GameState *gState);
void task_CameraMovement_0021f540(Task *task, GameState *gState);
void FUN_0021fb08(Task *task, GameState *gState);
void FUN_0021fc40(Task *task, GameState *gState);
void FUN_0021fd48(Task *task, GameState *gState);
void FUN_0021fe48(Task *task, GameState *gState);
void FUN_0021ff48(Task *task, GameState *gState);
void DebugCameraMovement_00220048(GameState *gState, float *param_2, int param_3);
void FUN_002201f0(float param_1, float *param_2, float *param_3);
void FUN_00220348(float *param_1, CameraObjectData *param_2, long param_3, float *param_4);
void FUN_CameraFunction_00220458(CameraStruct *camera, CameraObjectData *objData, sceVu0FMATRIX *matrix, sceVu0FMATRIX *rotMatIn);
void SetDrawScale_3DObjOnScreen_maybe_002207e8(float screenSpaceX, float screenSpaceY);

