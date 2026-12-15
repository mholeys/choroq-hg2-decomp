#include "common.h"

#include "task.h"
#include "taskman/taskman.h"
#include "winman/winman.h"
#include "menus/language_menu.h"
#include "data/save.h"
#include "sound/sndmod.h"

// #include "menus/results_menu.h"

extern void DrawFadeToBlack_maybe_002087b0(int param_1);
extern void task_MainMenuResultsMenu_0026ce40(Task *task, GameState *gState);

INCLUDE_ASM("asm.eur/nonmatchings/menus/main_menu", task_ShowMainMenuPressStart_002093d0);

INCLUDE_ASM("asm.eur/nonmatchings/menus/main_menu", task_drawVibrationMainMenu_00209638);

extern char D_003D6018[]; // "Stereo"
extern char D_003D6020[]; // "Mono"

void task_drawSoundMenu_002098c8(Task* task, GameState* gState) {
    int result; 
    Window* window;
    Task* parent;
    
    if (task->callCount == 0)  {
        window = winman_CreateWindow(task);
        winman_DrawTextInWindow(window, D_003D6018, 0x10U);
        winman_DrawTextInWindow(window, D_003D6020, 0x10U);
        winman_InitCornerBoxRect(window, 8U);
        window->selectorFlag = 1;
        window->unknown_0xC = 2;
        window->selectedOption = sndmod_sddrCtrlMono();
        window->optionStyle[window->selectedOption] |= 2;
        if (task->callCount == 0) {
            return;
        }
    }
    window = task->data;
    result = winman_DrawCurrentWindow((Window*) window, gState);
    if (result != 0) {
        if (result == -2) {
            RemoveGameTask(task);
            return;
        } 
        if (result != -1) {
            window->optionStyle[0] &= 0xFD;
            window->optionStyle[1] &= 0xFD;
            sndmod_sddrCtrlMono_param(window->selectedOption);
            sndmod_PlaySound(0x1FU);
            window->optionStyle[window->selectedOption] |= 2;
        } else {
            sndmod_PlaySound(0x1BU);
            window->selectorFlag = 2;
            parent = task->parent;
            parent->working_1 = 1;
            parent->unknown0x4 = 0;
        }
    }
}

INCLUDE_ASM("asm.eur/nonmatchings/menus/main_menu", task_drawSoundVolumeMainMenu_00209a38);

INCLUDE_ASM("asm.eur/nonmatchings/menus/main_menu", task_drawMainMenuOptionsMenu_00209d30);

INCLUDE_ASM("asm.eur/nonmatchings/menus/main_menu", task_DrawAdventureMenu);

INCLUDE_ASM("asm.eur/nonmatchings/menus/main_menu", task_draw2PlayerMenu_0020a320);

INCLUDE_ASM("asm.eur/nonmatchings/menus/main_menu", task_drawMM_possib_0020a788);

INCLUDE_ASM("asm.eur/nonmatchings/menus/main_menu", task_ShowMainMenuDemo_0020aca8);

INCLUDE_ASM("asm.eur/nonmatchings/menus/main_menu", task_MainMenuPreMenu_0020ae68);

// INCLUDE_ASM("asm.eur/nonmatchings/menus/main_menu", task_SetupPreMainMenu_0020b0d8);

void task_SetupPreMainMenu_0020b0d8(Task* task, GameState* gState) {
    if (task->callCount == 0) {
        AddGameTask(task, task_drawLanguageMainMenu_00208e30, 0U);
        return;
    }
    if ((u8) task->working_1 != 0) {
        if (task->working_2 == 0) {
            task->working_2 = 1;
            AddGameTask(task, task_CreateMemoryCardPopupMenu_Error_0022b0f0, 0);
            return;
        } else {
            task->parent->unknown0x4 = 0;
            task->parent->working_1 = 1;
            RemoveGameTask(task);
            return;
        }
    }
}

// INCLUDE_ASM("asm.eur/nonmatchings/menus/main_menu", task_MainMenuResultsSaveSelect);
void task_MainMenuResultsSaveSelect(Task* task, GameState* gState) {
    if (task->callCount == 0) {
        AddGameTask(task, task_ChooseSave_0022a358, 0U);
    }
    if (task->callCount < 0x20) {
        DrawFadeToBlack_maybe_002087b0(task->callCount << 0x19);
    } else {
        DrawFadeToBlack_maybe_002087b0(0x40000000U);
    }
    if ((u8)task->working_1 == 0) {
        return;
    }
    
    if (task->working_2 == 0 && task->unknown0x4 == 1) {
        AddGameTask(task, task_MainMenuResultsMenu_0026ce40, 0U);
        task->working_2 = 1;
        return;
    }
    task->parent->unknown0x4 = 1;
    task->parent->working_1 = 1;
    RemoveGameTask(task);
}


