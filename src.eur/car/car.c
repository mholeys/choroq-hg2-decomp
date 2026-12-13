#include "common.h"

#include "task.h"
#include "car/car_functions.h"
#include "car.h"

extern GearShiftingFunc g_GearShiftingFunction;

INCLUDE_ASM("asm.eur/nonmatchings/car/car", FUN_00218380);

INCLUDE_ASM("asm.eur/nonmatchings/car/car", FUN_00218470);

INCLUDE_ASM("asm.eur/nonmatchings/car/car", FUN_002186d0);

INCLUDE_ASM("asm.eur/nonmatchings/car/car", FUN_00218888);

INCLUDE_ASM("asm.eur/nonmatchings/car/car", car_UpdateEngineRPMSounds_00218b18);

INCLUDE_ASM("asm.eur/nonmatchings/car/car", HandleJetTurbine_00218dc0);

INCLUDE_ASM("asm.eur/nonmatchings/car/car", SetUpCarParts_00218f70);

INCLUDE_ASM("asm.eur/nonmatchings/car/car", PlaceCarLeavingDoor_00219160);

INCLUDE_ASM("asm.eur/nonmatchings/car/car", task_SpawnCar);

INCLUDE_ASM("asm.eur/nonmatchings/car/car", FUN_00219d90);

INCLUDE_ASM("asm.eur/nonmatchings/car/car", FUN_0021a368);

INCLUDE_ASM("asm.eur/nonmatchings/car/car", HandleCarCollisions_SteepAndRoofs_0021a510);

INCLUDE_ASM("asm.eur/nonmatchings/car/car", FUN_0021ab60);

INCLUDE_ASM("asm.eur/nonmatchings/car/car", FUN_0021ad88);

INCLUDE_ASM("asm.eur/nonmatchings/car/car", FUN_0021af38);

INCLUDE_ASM("asm.eur/nonmatchings/car/car", S_UpdateCarState_0021b1c0);

INCLUDE_ASM("asm.eur/nonmatchings/car/car", FUN_0021b6d0);

INCLUDE_ASM("asm.eur/nonmatchings/car/car", FUN_0021b840);

INCLUDE_ASM("asm.eur/nonmatchings/car/car", FUN_0021bb80);

INCLUDE_ASM("asm.eur/nonmatchings/car/car", FUN_0021bdd8);

INCLUDE_ASM("asm.eur/nonmatchings/car/car", FUN_0021c280);

INCLUDE_ASM("asm.eur/nonmatchings/car/car", task_UpdateCar);

INCLUDE_ASM("asm.eur/nonmatchings/car/car", FUN_0021d550);

INCLUDE_ASM("asm.eur/nonmatchings/car/car", UpdateCarDrawingPosition_ForDrawing_0021d5d8);

INCLUDE_ASM("asm.eur/nonmatchings/car/car", FUN_0021d6a0);

INCLUDE_ASM("asm.eur/nonmatchings/car/car", FUN_GetBlockSubIndex_0021d730);

INCLUDE_ASM("asm.eur/nonmatchings/car/car", GetFieldIndex_maybe_FromCar_0021d780);

INCLUDE_ASM("asm.eur/nonmatchings/car/car", SetCarPosition_0021d7d8);

INCLUDE_ASM("asm.eur/nonmatchings/car/car", ResetCarRigidBody_possibly_0021d848);

INCLUDE_ASM("asm.eur/nonmatchings/car/car", FUN_0021d908);

INCLUDE_ASM("asm.eur/nonmatchings/car/car", FUN_0021d940);

// INCLUDE_ASM("asm.eur/nonmatchings/car/car", ClearCarFlags_0021da68);
void ClearCarFlags_0021da68(Task* task, GameState* gState) {
    Car* car = task->data;
    car->flags = 0;
}

INCLUDE_ASM("asm.eur/nonmatchings/car/car", FUN_0021da78);

INCLUDE_ASM("asm.eur/nonmatchings/car/car", FUN_0021db68);

void S_SetGearShiftingFunc_0021dcb8(int mode) {
    GearShiftingFunc fn;

    if (mode != 0) {
        fn = RacingGearShiftFunction_0021dcf8;
    } else {
        fn = OpenWorldGearShiftFunction_0021de30;
    }
    g_GearShiftingFunction = fn;
}

void SetAiFunction_0021dcd8(AiFunc function) {
    if (function == NULL) {
        function = GetSomethingAlways0_0021df68;
    }
    maybe_ptrAiFunction_003d995c = function;
}

void unused_FUN_0021dcf0() {

}

INCLUDE_ASM("asm.eur/nonmatchings/car/car", RacingGearShiftFunction_0021dcf8);

INCLUDE_ASM("asm.eur/nonmatchings/car/car", OpenWorldGearShiftFunction_0021de30);

INCLUDE_ASM("asm.eur/nonmatchings/car/car", GetSomethingAlways0_0021df68);

INCLUDE_ASM("asm.eur/nonmatchings/car/car", FUN_0021df70);

INCLUDE_ASM("asm.eur/nonmatchings/car/car", FUN_0021e188);

INCLUDE_ASM("asm.eur/nonmatchings/car/car", FUN_0021e1c0);

INCLUDE_ASM("asm.eur/nonmatchings/car/car", GetSpeedInKMh_maybe_0021e208);

INCLUDE_ASM("asm.eur/nonmatchings/car/car", FUN_0021e238);

INCLUDE_ASM("asm.eur/nonmatchings/car/car", FUN_0021e268);

INCLUDE_ASM("asm.eur/nonmatchings/car/car", FUN_0021e290);

INCLUDE_ASM("asm.eur/nonmatchings/car/car", load_quadword_VU0_0021e300);

INCLUDE_ASM("asm.eur/nonmatchings/car/car", unused_LoadTwoVectorsUV0_0021e310);

INCLUDE_ASM("asm.eur/nonmatchings/car/car", FUN_0021e320);

INCLUDE_ASM("asm.eur/nonmatchings/car/car", FUN_0021e440);
