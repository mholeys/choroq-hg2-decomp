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

INCLUDE_RODATA("asm.eur/nonmatchings/car/car", D_002FEAD0);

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
// extern f32 D_003D5924; // 20971.52f in .lit4
// void UpdateCarDrawingPosition_ForDrawing_0021d5d8(float* carDrawingPosition, int* carWorldPosition, int param_3, int param_4) {
//     int x;
//     int y;

//     x = carWorldPosition[0] - param_3;
//     y = carWorldPosition[2] - param_4;
//     if (x & 0x08000000) {
//         x |= 0xF8000000;
//     } else {
//         x &= 0x07FFFFFF;
//     }
//     if (y & 0x08000000) {
//         y |= 0xF8000000;
//     } else {
//         y &= 0x07FFFFFF;
//     }
//     carDrawingPosition[0] = x / 20971.52f;
//     carDrawingPosition[1] = carWorldPosition[1] / 20971.52f;
//     carDrawingPosition[2] = y / 20971.52f;
//     carDrawingPosition[3] = 1.0f;
// }

INCLUDE_ASM("asm.eur/nonmatchings/car/car", FUN_0021d6a0);

// INCLUDE_ASM("asm.eur/nonmatchings/car/car", FUN_GetBlockSubIndex_0021d730);
int FUN_GetBlockSubIndex_0021d730(int* world_position) {
    int x;
    int temp_3;
    int z;

    z = world_position[2];
    x = world_position[0];

    if (z < 0) {
        z += 0x1ffffff;
    }
    if (x < 0) {
        x += 0xffffff;
    }
    
    temp_3 = (z >> 0x19) & 1;
    return (((x >> 0x18) - temp_3) & 2) + temp_3;
}


INCLUDE_ASM("asm.eur/nonmatchings/car/car", GetFieldIndex_maybe_FromCar_0021d780);

INCLUDE_ASM("asm.eur/nonmatchings/car/car", SetCarPosition_0021d7d8);

INCLUDE_ASM("asm.eur/nonmatchings/car/car", ResetCarRigidBody_possibly_0021d848);
// Almost matches
// extern s32 DAT_003d99a8[2]; //sbss

// static inline void Vu0ZeroVector(sceVu0FVECTOR v) {
//     asm volatile(
//         "sqc2 vf00, 0x0(%0)\n"
//         :
//         : "r"(v)
//         : "memory"
//     );
// }

// void ResetCarRigidBody_possibly_0021d848(GameState* gState, Car* car) {
//     s16 temp_2;
    
//     Vu0ZeroVector(car->velocity);
//     car->currentGear = 1;
//     car->unknown_0x1c8 = 0;
//     car->unknown_0x1c4 = 0;
//     car->unknown_0x1c0 = 0;
//     car->unknown_0x1fe = 0;
//     car->RPM = 0;
//     car->wheelAngles1 = 0;
//     car->unknown_0x1d2 = 0;
    
//     if (car->unknown_0x20E != 0) {
//         temp_2 = (s16) car->flags;
//         if (temp_2 & 3) {
//             sndmod_PlaySound((temp_2 & 1) + 0x8010);
//         }
//     }
//     car->lastVelocity[0] = 0.0f;
//     car->lastVelocity[1] = 0.0f;
//     car->lastVelocity[2] = 0.0f;
//     car->lastVelocity[3] = 0.0f;
//     car->unknown_0x208 = 0;
//     car->unknown_0x20E = 0;
//     car->BodyTilt0 = 0x1000;
//     car->BodyTilt1 = 0x1000;
//     car->BodyTilt2 = 0x1000;
//     car->BodyTilt3 = 0;
//     car->BodyTilt4 = 0;
//     car->BodyTilt5 = 0;
//     DAT_003d99a8[((car->flags & 1) * 4)] = 0;
// }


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

// INCLUDE_ASM("asm.eur/nonmatchings/car/car", GetSomethingAlways0_0021df68);
// Probably default AI function
AiFunc* GetSomethingAlways0_0021df68(void) {
    return NULL;
}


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
