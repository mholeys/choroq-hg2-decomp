#include "common.h"

#include "taskman/taskman.h"
#include "world/race.h"

#include "drawing/camera.h"
#include "drawing/world.h"

#include "logic/handler.h"
#include "logic/triggers/world.h"

#include "world/world_hud.h"

#include "loading/loading.h"
#include "meter/meter_common.h"
#include "logic/coin.h"
#include "car/car_functions.h"

#include "sound/sndmod.h"

// INCLUDE_ASM("asm.eur/nonmatchings/world/race", FunctionforHandllers_0020f8a0);
void FunctionforHandllers_0020f8a0(Task* task, int state_or_selector) {
    if (state_or_selector != 1) {
        PauseTask(AddGameTask(task, HandleCourseActions_TextureAndObjects_00242ff0, 0U));
        if (state_or_selector == 2) {
            PauseTask(AddGameTask(task, FUN_0021ff48, 0U));
        } else {
            PauseTask(AddGameTask(task, task_CameraMovement_0021f540, 0U));
        }
        PauseTask(AddGameTask(task, task_HandleWorldDrawing_00222288, 0U));
        return;
    }
    PauseTask(AddGameTask(task, HandleCourseActions_TextureAndObjects_00242ff0, 0U));
    PauseTask(AddGameTask(task, task_CameraMovement_0021f540, 2U));
    PauseTask(AddGameTask(task, task_CameraMovement_0021f540, 3U));
    PauseTask(AddGameTask(task, task_HandleWorldDrawing_00222288, 1U));
    PauseTask(AddGameTask(task, task_HandleWorldDrawing_00222288, 2U));
}

INCLUDE_ASM("asm.eur/nonmatchings/world/race", FUN_race_TwoPlayerRelated_0020f9e8);

INCLUDE_ASM("asm.eur/nonmatchings/world/race", FUN_0020ffe8);

INCLUDE_ASM("asm.eur/nonmatchings/world/race", RaceRelated_MaybeMainTask_00210070);

INCLUDE_ASM("asm.eur/nonmatchings/world/race", task_RaceStart);

INCLUDE_ASM("asm.eur/nonmatchings/world/race", FUN_00210e10);

// INCLUDE_ASM("asm.eur/nonmatchings/world/race", world_handling_002110e8);
void world_handling_002110e8(Task* task, GameState* gState, int reasonForStart) {
    gState->flags = 0x404;
    if (reasonForStart != 0) {
        gState->flags = 0x80404;
    }
    S_SetGearShiftingFunc_0021dcb8(0);
    SetupLightingMatrix_00226718(0, gState->shopState);
    if (reasonForStart == 0) {
        sndmod_UpdateRadioGameTime(gState->gameTime);
    }
    FunctionforHandllers_0020f8a0(task, (reasonForStart == 0) ? 0 : 2);
    PauseTask(AddGameTask(task, task_DrawWorldHud_00244b60, 0U));
    if (reasonForStart != 0) {
        PauseTask(AddGameTask(task, task_SpawnCar, ((s8) gState->townIndex << 0xA) | 0x800000));
    } else {
        PauseTask(AddGameTask(task, task_SpawnCar, 0x20000U));
    }
    AddGameTask(task, world_loading_block_related_0020f3c0, 0U);
    PauseTask(AddGameTask(task, FUN_00218888, 1U));
    if (reasonForStart == 0) {
        PauseTask(AddGameTask(task, task_DrawMeter, 0U));
        PauseTask(AddGameTask(task, HandleCoinCollision_00243708, 0U));
        PauseTask(AddGameTask(task, task_HandleWorldDoorTriggering_0025b5b0, 0U));
    }
    task->working_4 = 2;
}


INCLUDE_ASM("asm.eur/nonmatchings/world/race", FUN_00211270);

INCLUDE_ASM("asm.eur/nonmatchings/world/race", task_QuickRaceMenu);

INCLUDE_ASM("asm.eur/nonmatchings/world/race", task_RaceRightAwayMenu);

INCLUDE_ASM("asm.eur/nonmatchings/world/race", FUN_002121a8);

INCLUDE_ASM("asm.eur/nonmatchings/world/race", FUN_002121f8);

INCLUDE_ASM("asm.eur/nonmatchings/world/race", FUN_00212310);

INCLUDE_ASM("asm.eur/nonmatchings/world/race", transition_TakePlayerToShop_maybe_002123d0);

INCLUDE_ASM("asm.eur/nonmatchings/world/race", FUN_002124d0);

INCLUDE_ASM("asm.eur/nonmatchings/world/race", task_ExitMainMenuCarouselMenu_00212610);
