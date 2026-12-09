#pragma once

#include "common.h"

struct CameraObjectData {
	sceVu0FVECTOR vec;
	float scale;
	short rotX;
	short rotY;
	short rotZ;
	short rotW;
	uint32_t unk3;
};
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

