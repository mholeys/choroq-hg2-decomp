#include "common.h"

#include "task.h"
#include "game_state.h"
#include "car.h"


extern u8 UfoState;
extern f32 ufoMoveX1;
extern f32 ufoMoveX2;
extern f32 ufoMoveZ1;
extern f32 ufoMoveZ2;
extern f32 ufoPi; // 3.1415927
extern vector3 ufoPosition;
extern f32 ufoY;
extern f32 ufoYChangeF;
extern f32 ufoZBoundry;
extern f32 ufoZChange;

#define UFO_STATE_LOWER 0
#define UFO_STATE_MOVE_SOUTH 1
#define UFO_STATE_ROAM 2
#define UFO_STATE_MOVE_IN 3
#define UFO_STATE_WAIT 4
#define UFO_STATE_RISE 5
#define UFO_STATE_IDLE 6
#define UFO_STATE_FINISH 7

INCLUDE_ASM("asm.eur/nonmatchings/logic/world/tasks", task_UfoTask_00241d88);
// F1 vs F2 for z bounds check
// void task_UfoTask_00241d88(Task* task, GameState* gState) {
//     s32 gt;

//     if (task->callCount == 0) {
//         task->working_0 = 0xB4;
//         task->working_4 = 5;
//         task->parameter = 0;
//         ufoPosition[0] = 900.0f;
//         ufoPosition[1] = 25.0f;
//         ufoPosition[2] = 300.0f;
        
//         gt = gState->gameTime;
//         if (gt >= 153000 && gt < 161100) {
//             UfoState = 1;
//         }
//         if (!(gt >= 58500 && gt < 161100)) {
//             UfoState = 4;
//         }
//         if (gt >= 58500 && gt < 153000) {
//             UfoState = 6;
//             ufoPosition[1] = 100.0f;
//         }
//     }
//     switch (UfoState) {
//     case UFO_STATE_LOWER: // 0
//         ufoPosition[1] -= ufoYChangeF;
//         if (ufoPosition[1] <= 25.0f) {
//             UfoState = 1;
//         }
//         break;
//     default:
//         return;
//     case UFO_STATE_MOVE_SOUTH: // 1
//         if (ufoZBoundry < ufoPosition[2]) {
//             ufoPosition[2] -= ufoZChange;
//             if (ufoPosition[2] <= ufoZBoundry) {
//                 ufoPosition[2] = ufoZBoundry;
//                 UfoState = 2;
//             }
//         }
//         break;
//     case UFO_STATE_ROAM: // 2
//         if (task->working_4 & 1) {
//             task->parameter++;
//             if (task->parameter >= 0x168) {
//                 task->working_4 |= 2;
//                 task->working_4 &= ~1;
//             }
//         } else  if (task->working_4 & 2) {
//             task->parameter--;
//             if (task->parameter <= 0) {
//                 task->working_4 |= 1;
//                 task->working_4 &= ~2;
//             }            
//         }
//         if (task->working_4 & 4) {
//             task->working_0++;
//             if (task->working_0 >= 0x168) {
//                 task->working_4 |= 8;
//                 task->working_4 &= ~4;
//             }
//         } else if (task->working_4 & 8) {
//             task->working_0--;
//             if (task->working_0 <= 0) {
//                 task->working_4 |= 4;
//                 task->working_4 &= ~8;
//             }
//         }
        
//         ufoPosition[0] += ((task->parameter - 180) * ufoPi) / 720.0f;
//         ufoPosition[2] += ((task->working_0 - 180) * ufoPi) / 720.0f;
//         if (gState->gameTime >= 161550) {
//             UfoState = 3;
//         }        
//         break;
//     case UFO_STATE_MOVE_IN: // 3
//         if (ufoPosition[0] < 900.0f) {
//             ufoPosition[0] += ufoMoveX1;
//             if (ufoPosition[0] >= 900.0f) {
//                 ufoPosition[0] = 900.0f;
//             }
//         }
//         if (ufoPosition[0] > 900.0f) {
//             ufoPosition[0] -= ufoMoveX2;
//             if (ufoPosition[0] <= 900.0f) {
//                 ufoPosition[0] = 900.0f;
//             }
//         }
//         if (!(ufoPosition[2] < 300.0f)) {

//         } else {
//             ufoPosition[2] += ufoMoveZ1;
//             if (ufoPosition[2] >= 300.0f) {
//                 ufoPosition[2] = 300.0f;
//             }
//         }
//         if (ufoPosition[2] > 300.0f) {
//             ufoPosition[2] -= ufoMoveZ2;
//             if (ufoPosition[2] <= 300.0f) {
//                 ufoPosition[2] = 300.0f;
//             }
//         }
//         if ((ufoPosition[0] == 900.0f) && (ufoPosition[2] == 300.0f)) {
//             UfoState = 4;
//             task->parameter = 0;
//             task->working_0 = 0xB4;
//             task->working_4 = 5;
//         }
//         break;
//     case UFO_STATE_WAIT: // 4
//         if (gState->gameTime >= 58500 && gState->gameTime < 153000) {
//             UfoState = 5;
//             return;
//         }
//         break;
//     case UFO_STATE_RISE: // 5
//         ufoPosition[1] += ufoY;
//         if (ufoPosition[1] >= 100.0f) {
//             UfoState = 6;
//         }
//         break;
//     case UFO_STATE_IDLE: // 6
//         if (gState->gameTime >= 153000) {
//             UfoState = 0;
//         }
//         break;
//     case UFO_STATE_FINISH: // 7
//         printf("UFO_DETACH\n");
//         RemoveGameTask(task);
//         return;
//     }
// }

INCLUDE_ASM("asm.eur/nonmatchings/logic/world/tasks", task_PeachTownFallingPeachTask_00242258);

struct Bounds {
    float a[2];
    float b[2];
    float c[2];
    float d[2];
};
typedef struct Bounds Bounds;

extern Bounds moneyBoxFloats1;
extern Bounds moneyBoxFloats2;
extern Bounds moneyBoxFloats3;
extern Bounds moneyBoxFloats4;
extern Bounds moneyBoxFloats5;

static inline float CrossProduct(float a[2], float b[2], float cx, float cy) {
    return (b[1] - a[1]) * (cx - b[0]) - (b[0] - a[0]) * (cy - b[1]);
}
// Missing NOPs
int CheckDistanceBetween_or_CheckWithin_00242740(Bounds* bounds, Car* car) {
    int result = 0;
    float* regionPosition = &car->regionPosition;
    float x = regionPosition[0];
    float z = regionPosition[2];

    if (CrossProduct(bounds->a, bounds->b, x, z) > 0.0f) {
        if (CrossProduct(bounds->b, bounds->c, x, z) > 0.0f) {
            if ((CrossProduct(bounds->c, bounds->d, x, z) > 0.0f)) {
                if ((CrossProduct(bounds->d, bounds->a, x, z) > 0.0f)) {
                    result = 1;
                }
            }
        }
    }
    return result;
}

INCLUDE_ASM("asm.eur/nonmatchings/logic/world/tasks", task_MoneyBoxTask_00242838);

INCLUDE_ASM("asm.eur/nonmatchings/logic/world/tasks", Handle_regionObjects_as_course_00242e40);

INCLUDE_RODATA("asm.eur/nonmatchings/logic/world/tasks", D_00301510);

INCLUDE_RODATA("asm.eur/nonmatchings/logic/world/tasks", D_00301528);

INCLUDE_RODATA("asm.eur/nonmatchings/logic/world/tasks", D_00301538);

INCLUDE_ASM("asm.eur/nonmatchings/logic/world/tasks", HandleCourseActions_TextureAndObjects_00242ff0);
