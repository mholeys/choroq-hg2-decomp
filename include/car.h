#pragma once

#include "common.h"
#include "data/types.h"

struct GroundColliderData {
	uint8_t slip; // More = More slippy
	uint8_t particle; // which dust particle to draw, 3 is none/broken
	uint8_t lighting; // (Maybe) 1 = shaded
	uint8_t bitmask; // (Maybe) AFAIK 128 means above, also used for water
};
typedef struct GroundColliderData GroundColliderData;

struct Car {
	float rotationMatrix[4][3]; // not quite a matrix, uses next 4 floats, which get manually over written probably for drawing code on VU1
	float drawingPosition[4]; // Used to store the position of the car, (local to region) where to draw, probably used in VU1 code

	sceVu0FMATRIX m0x40;
	char unknown0x80[16];
	sceVu0FVECTOR regionPosition;
	int position[4];
	sceVu0FMATRIX m0xb0;
	sceVu0FVECTOR velocity;
	sceVu0FVECTOR lastVelocity;
	sceVu0FVECTOR collisionCenter;
	sceVu0FVECTOR collision0;
	sceVu0FVECTOR collision1;
	sceVu0FVECTOR collision2;
	sceVu0FVECTOR collision3;
	sceVu0FVECTOR collision4;
	sceVu0FVECTOR collision5;
	CarPartConfig* p_PartConfig;
	CarBodyConfig* p_BodyConfig;
	CarBodyConfig BodyConfig;
	uint32_t unknown0x194;
	uint16_t flags;
	uint8_t unknown0x19a;
	uint8_t unknown0x19b;
	// Raycast results? holds friction and ground info
	GroundColliderData groundType0; // 
	GroundColliderData groundType1; // RL
	GroundColliderData groundType2; // RR
	GroundColliderData groundType3; // FL
	GroundColliderData groundType4; // FR
	GroundColliderData groundType5; // BL
	GroundColliderData groundType6; // BR
	
	char unknown_01b8[8];

	int unknown_0x1c0;
	int unknown_0x1c4;
	int unknown_0x1c8;

	uint16_t wheelAngles;
	uint16_t wheelAngles1;
	uint16_t RPM;
	uint16_t unknown_0x1d2;
	uint16_t FacingAngle;
	uint16_t pad0x1d6;
	uint16_t LSPD;
	uint16_t pad0x1da;
	int BodyTilt0;
	int BodyTilt1;
	int BodyTilt2;
	int BodyTilt3;
	int BodyTilt4;
	int BodyTilt5;

	char unknown_01f4[10];
	
	uint8_t unknown_0x1fe;
	uint8_t currentGear;
	int16_t* brakingData;
	int drivenDistance;
    int16_t unknown_0x208;
    int16_t unknown_0x20A;
    int16_t unknown_0x20C;
    int16_t unknown_0x20E;
    int16_t unknown_0x210;
    int16_t unknown_0x212;

	uint32_t enginePowerData;
	uint32_t weight;

	char unknown_0x21c[16];

	uint16_t gears[8];

	uint16_t fuel;
	uint16_t fuelConsumeRate;
	uint16_t steeringStrength;
	uint16_t wingUpDown; // 1, 0, 0xFF
	uint8_t hornSoundEffect;
	uint8_t unknown_0x246;
	uint8_t racePositionA;
	uint8_t racePositionB;
	uint16_t wongWayTimer;
	uint16_t raceProgressA;
	uint16_t raceProgressB;

	uint8_t unknown_0x24c[26];
};
typedef struct Car Car;

extern Car g_Cars[24];
