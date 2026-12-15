#include "common.h"

#include "task.h"
#include "taskman/taskman.h"
#include "winman/winman.h"

#include "data/player_data.h"
#include "data/teammate.h"
#include "data/race_data.h"
#include "data/inventory.h"
#include "sound/sndmod.h"

#include "menus/dialogue.h"
#include "menus/keyboard.h"

extern char* D_002A80A0[]; // Yes/No translated strs
extern char* D_002A80B8[]; // Stop translated strs
extern char* D_002A80C8[]; // is now in your team. translated strs

extern s32 g_LanguageFlag;

void task_menu_option_var_yes_no_0023a958(Task* task, GameState* gState) {
    Window* window;
    s32 winResult;

    if (task->callCount == 0) {
        window = winman_CreateWindow(task);
        winman_DrawTextInWindow(window, (s8* ) task->parameter, 0U);
        winman_DrawTextInWindow(window, D_002A80A0[g_LanguageFlag * 2], 0x10);
        winman_DrawTextInWindow(window, D_002A80A0[g_LanguageFlag * 2 + 1], 0x10);
        
        // TODO: review frameConf/halfoffset 
        if (*((char*)&gState->frameConf+2) & 2) {
            window->unknown_0xC = 2;
        }
        window->selectedOption = 1;
        return;
    }
    window = (Window*) task->data;
    winResult = winman_DrawCurrentWindow(window, gState);
    if (winResult != 0) {
        if (winResult == -1) {
            window->selectedOption = 1;
        }
        task->parent->unknown0x4 = window->selectedOption;
        task->parent->working_1 = 1;
        RemoveGameTask(task);
        return;
    }
}

INCLUDE_ASM("asm.eur/nonmatchings/menus/dialogue", task_MenuOptionYesNo_0023aa68);

// INCLUDE_ASM("asm.eur/nonmatchings/menus/dialogue", task_ConfirmTeammateAddedPrompt_0023ab80);
void task_ConfirmTeammateAddedPrompt_0023ab80(Task* task, GameState* gState) {
    Window* window;
    s32 i, j;

    if (task->callCount == 0) {
        if (gState->flags & 0x40000) {
            FUN_teammate_setupRelated_0023f5b8(gState->shopReturnIndex - townDefinitions[gState->townIndex].shopCount + 4, task->working_3 - 1, gState);
        } else {
            FUN_teammate_setupRelated_0023f5b8(3, task->working_3 - 1, gState);
        }
        window = winman_CreateWindow(task);
        winman_DrawTextInWindow(window, GetOtherRacersName_0023f660(task->working_3, 0), 0U);
        winman_DrawTextInWindow(window, D_002A80C8[g_LanguageFlag], 0x80U);
        window->padding_2 = 2;
        sndmod_sddrSongData_Fixed3_0_0025b3e8();
        sndmod_PlaySound(0x303U);
        for (i = 1; i < 8; i++) {
            j = task->working_3 * 0x1C;
            // TODO: should config/parts be [] not struct
            // Access sticker or horn maybe? and remove it? needs checking
            // The 12 access sticker afaik
            changesOwnedItemBits_0023ee20(i, ((uint8_t*)&g_PlayerData->configs)[12 + i + j], 0);
        }
        return;
    }
    if (winman_DrawCurrentWindow((Window* ) task->data, gState) != 0) {
        sndmod_PlaySound(0x1AU);
        // temp_6 = task->parent;
        task->parent->unknown0x4 = *(u8*)task->parameter;
        task->parent->working_1 = 1;
        RemoveGameTask(task);
        sndmod_sddrSongData_Fixed6_0_0025b448();
        return;
    }
}


INCLUDE_ASM("asm.eur/nonmatchings/menus/dialogue", task_ReplaceTeammatePrompt_0023ad20);

void task_HandleAddTeammate_0023af90(Task* task, GameState* gState) {
    Window* window;
    s32 result;
    char* racerName;

    if (task->callCount == 0) {
        window = winman_CreateWindow(task);
        task->working_3 = GetTeammateFreePosition_0023f728();
        if (task->working_3) {
            task->callCount = 0;
            task->p_taskFn = task_ConfirmTeammateAddedPrompt_0023ab80;
            task_ConfirmTeammateAddedPrompt_0023ab80(task, gState);
            return;
        }
        racerName = GetOtherRacersName_0023f660(1, 0);
        winman_DrawTextInWindow(window, racerName, 0x10U);
        racerName = GetOtherRacersName_0023f660(2, 0);
        winman_DrawTextInWindow(window, racerName, 0x10U);
        winman_DrawTextInWindow(window, D_002A80B8[g_LanguageFlag], 0x10U);
        window->padding_2 = 2;
        winman_InitCornerBoxRect(window, 5U);
        window->selectorFlag = 1;
        return;
    }
    window = (Window*) task->data;
    result = winman_DrawCurrentWindow(window, gState);
    if (result != 0) {
        if (result == -1) {
            window->selectedOption = window->optionCount + -1;
        }        
        if (result != -2) {
            sndmod_PlaySound(0x1A);
            if (window->selectedOption == 2) {
                task->parent->unknown0x4 = ((u8*)task->parameter)[1];
                task->parent->working_1 = 1;
                window->selectorFlag = 2;
            } else {
                task->p_taskFn = task_ReplaceTeammatePrompt_0023ad20;
                task->working_3 = window->selectedOption + 1;
                task->callCount = 0;
                task_ReplaceTeammatePrompt_0023ad20(task, gState);
            }
            return;
        } 
        RemoveGameTask(task);
        return;
    }
}


INCLUDE_ASM("asm.eur/nonmatchings/menus/dialogue", task_TeammateChangePartsMenu_0023b150);

INCLUDE_ASM("asm.eur/nonmatchings/menus/dialogue", task_DrawTrackChoiceItem_0023b2e0);

INCLUDE_ASM("asm.eur/nonmatchings/menus/dialogue", task_GivenItemPopup_0023b840);

INCLUDE_ASM("asm.eur/nonmatchings/menus/dialogue", task_DrivingMileagePaidPopup_0023bad0);

INCLUDE_ASM("asm.eur/nonmatchings/menus/dialogue", FUN_0023be00);

INCLUDE_ASM("asm.eur/nonmatchings/menus/dialogue", S_DrawBankPrompt_0023bf40);

INCLUDE_ASM("asm.eur/nonmatchings/menus/dialogue", Dialogue_HandleEscapedCodes_0023c3c8);

INCLUDE_ASM("asm.eur/nonmatchings/menus/dialogue", dialogue_HandlePrecodes_0023c870);

INCLUDE_ASM("asm.eur/nonmatchings/menus/dialogue", dialogue_related_FUN_0023ccd8);

void task_PopupCenterWarning_0023d660(Task* task, GameState* gState) {
    Task* parent;

    if (task->callCount == 0) {
        winman_DrawTextInWindow(winman_CreateWindow(task), (s8* ) task->parameter, 0U);
        sndmod_PlaySound(0x1EU);
        return;
    }
    if (winman_DrawCurrentWindow((Window*)task->data, gState) != 0) {
        parent = task->parent;
        parent->working_1 = 1;
        parent->unknown0x4 = 0;
        RemoveGameTask(task);
        return;
    }
}

INCLUDE_ASM("asm.eur/nonmatchings/menus/dialogue", task_YesNoOtherOption_Menu_0023d6e8);

// INCLUDE_ASM("asm.eur/nonmatchings/menus/dialogue", task_DialogueYesNoMenu_0023d7f0);
void task_DialogueYesNoMenu_0023d7f0(Task* task, GameState* gState) {
    Window * window;
    task_MenuOptionYesNo_0023aa68(task, gState);
    window = task->data;
    window->selectedOption = 1;
    task->p_taskFn = task_MenuOptionYesNo_0023aa68;
}

INCLUDE_ASM("asm.eur/nonmatchings/menus/dialogue", task_QGarageMenuTop_0023d830);

// INCLUDE_ASM("asm.eur/nonmatchings/menus/dialogue", task_OpenKeyboard_Gene_0023d978);
void task_OpenKeyboard_Gene_0023d978(Task* task, GameState* gState) {
    Task* temp_3;

    if (task->callCount == 0) {
        AddGameTask(task, task_menu_name_entry_0025e660, 2U);
    }
    if ((u8) task->working_1 != 0) {
        task->parent->unknown0x4 = *(u8*)task->parameter;
        task->parent->working_1 = 1;
        RemoveGameTask(task);
    }
}


INCLUDE_ASM("asm.eur/nonmatchings/menus/dialogue", FUN_0023d9e8);
