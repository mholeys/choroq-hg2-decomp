#pragma once

#include "common.h"
#include "car.h"

typedef uint32_t (*GearShiftingFunc)(uint32_t currentGear, int speed_maybe, int state, int16_t *gears, int rpm);
typedef uint32_t (*AiFunc)(GameState *gState, Car *car, int param_3, long param_4);
extern AiFunc maybe_ptrAiFunction_003d995c;

undefined FUN_00218380();
undefined FUN_00218470();
undefined FUN_002186d0(Task * task, GameState * gState, undefined4 param_3, undefined4 param_4, undefined1 param_5);
undefined FUN_00218888(Task * task, GameState* gState);

void car_UpdateEngineRPMSounds_00218b18(GameState *gState,Car *car,long param_3,uint64_t param_4);
int HandleJetTurbine_00218dc0(GameState *gState,ushort *param_2,uint64_t param_3,int *pf_Fuel,uint32_t *CarStateFlag);
void SetUpCarParts_00218f70(Car *car);

void PlaceCarLeavingDoor_00219160(GameState *gState,Car *car);
void task_SpawnCar(Task *task, GameState *gState);
void HandleCarCollisions_SteepAndRoofs_0021a510(GameState *gState,Car *car,long param_3,undefined8 param_4,uint16_t param_5);
void S_UpdateCarState_0021b1c0(GameState *gState,Car *car,undefined4 *param_3,uint64_t param_4,undefined4 *param_5);
ushort FUN_0021b6d0(Task *task, GameState *gState,Car *car);
uint64_t FUN_0021b840(Task *task, GameState *gState,Car *Car);
void FUN_0021bb80(Car *car);
uint32_t FUN_0021bdd8(GameState *gstate,Car *car,int *param_3,float *param_4,int *param_5,undefined8 param_6,int param_7);
int FUN_0021c280(GameState *gState,Car *car,undefined4 param_3,int param_4,int param_5,uint32_t param_6);
void task_UpdateCar(Task *task, GameState *gState);

void UpdateCarDrawingPosition_ForDrawing_0021d5d8(float *carDrawingPosition_maybe,int *carWorldPosition_maybeF,int param_3,int param_4);
int FUN_GetBlockSubIndex_0021d730(int *world_position);
int GetFieldIndex_maybe_FromCar_0021d780(int x,int z);
void SetCarPosition_0021d7d8(float posX,float posY,float posZ,int carIndex,uint16_t angle);
void ResetCarRigidBody_possibly_0021d848(GameState *gState,Car *car);
void FUN_0021d940(GameState *gState,Car *car);
void ClearCarFlags_0021da68(Task *task, GameState *gState);
void FUN_0021da78(GameState *gState);
void FUN_0021db68(GameState *gState);
void S_SetGearShiftingFunc_0021dcb8(int mode);
void SetAiFunction_0021dcd8(AiFunc fn);
void unused_FUN_0021dcec(void);
uint32_t RacingGearShiftFunction_0021dcf8(uint32_t currentGear, int param_2, int16_t *gears, int rpm);
uint32_t OpenWorldGearShiftFunction_0021de30(uint32_t currentGear, int param_2, int16_t *gears, int rpm);
AiFunc* GetSomethingAlways0_0021df68(void);

float GetSpeedInKMh_maybe_0021e208(float* vec);
void load_quadword_VU0_0021e300(float *param_1);
