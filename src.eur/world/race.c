#include "common.h"

#include "world/race.h"
#include "drawing/camera.h"
#include "drawing/world.h"
#include "logic/handler.h"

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

INCLUDE_ASM("asm.eur/nonmatchings/world/race", world_handling_002110e8);

INCLUDE_ASM("asm.eur/nonmatchings/world/race", FUN_00211270);
