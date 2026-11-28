#pragma once

#include "common.h"

struct CameraObjectData {
	SceVector vec;
	float scale;
	short rotX;
	short rotY;
	short rotZ;
	short rotW;
	uint32_t unk3;
};
typedef struct CameraObjectData CameraObjectData;