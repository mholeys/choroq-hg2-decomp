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

extern char* D_002A8170[]; // Get + part types strs translated, 8 per lang
extern char D_003D69E8[]; // "\""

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

INCLUDE_RODATA("asm.eur/nonmatchings/menus/dialogue", D_00300EC0);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/dialogue", D_00300EE0);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/dialogue", D_00300F08);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/dialogue", D_00300F20);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/dialogue", D_00300F38);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/dialogue", D_00300F48);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/dialogue", D_00300F60);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/dialogue", D_00300F78);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/dialogue", D_00300F88);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/dialogue", D_00300FA0);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/dialogue", D_00300FB0);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/dialogue", D_00300FC0);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/dialogue", D_00300FD0);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/dialogue", D_00300FE0);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/dialogue", D_00300FF8);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/dialogue", D_00301018);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/dialogue", D_00301030);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/dialogue", D_00301048);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/dialogue", D_00301060);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/dialogue", D_00301078);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/dialogue", D_00301098);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/dialogue", D_003010B0);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/dialogue", D_003010C8);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/dialogue", D_003010E0);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/dialogue", D_003010F8);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/dialogue", D_00301118);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/dialogue", D_00301130);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/dialogue", D_00301148);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/dialogue", D_00301158);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/dialogue", D_00301168);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/dialogue", D_00301178);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/dialogue", D_00301188);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/dialogue", D_00301198);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/dialogue", D_003011A8);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/dialogue", D_003011B8);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/dialogue", D_003011C8);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/dialogue", D_003011D8);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/dialogue", D_003011E8);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/dialogue", D_003011F8);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/dialogue", D_00301208);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/dialogue", D_00301218);

// INCLUDE_ASM("asm.eur/nonmatchings/menus/dialogue", task_GivenItemPopup_0023b840);
void* GetEquipmentTextFunctionCaller_00244fe0(int itemType, int itemId);
void changesOwnedItemBits_0023ee20(int slot,uint32_t item_id,int playerIndex);

void task_GivenItemPopup_0023b840(Task* task, GameState* gState) {
    Task* temp_6;
    Window* window;
    uint8_t* p_Dialogue;
    u8 itemType;
    char* text;

    if (task->callCount == 0) {
        p_Dialogue = (uint8_t*)task->parameter;
        window = winman_CreateWindow(task);
        winman_DrawTextInWindow(window, D_002A8170[g_LanguageFlag * 8], 0U);
        
        if (p_Dialogue[0] == 0) {
            winman_DrawTextInWindow(window, D_002A8170[g_LanguageFlag * 8 + 1], 0x80U);
        } else {
            winman_DrawTextInWindow(window, D_003D69E8, 0x80U);
        }
        text = GetEquipmentTextFunctionCaller_00244fe0(p_Dialogue[0], p_Dialogue[1]);        
        winman_DrawTextInWindow(window, text, 0x80U);
        
        itemType = p_Dialogue[0];
        switch (itemType) {
        case 1:
            // Tyres
            winman_DrawTextInWindow(window, D_002A8170[g_LanguageFlag * 8 + 2], 0x80U);
            break;
        case 2:
            // Engine
            winman_DrawTextInWindow(window, D_002A8170[g_LanguageFlag * 8 + 3], 0x80U);
            break;
        case 3:
            // Chassis
            winman_DrawTextInWindow(window, D_002A8170[g_LanguageFlag * 8 + 4], 0x80U);
            break;
        case 4:
            // Gear
            winman_DrawTextInWindow(window, D_002A8170[g_LanguageFlag * 8 + 5], 0x80U);
            break;
        case 5:
            // Steering
            winman_DrawTextInWindow(window, D_002A8170[g_LanguageFlag * 8 + 6], 0x80U);
            break;
        case 7:
            // Wheels
            winman_DrawTextInWindow(window, D_002A8170[g_LanguageFlag * 8 + 7], 0x80U);
            break;
        default:
            // Just show "
            winman_DrawTextInWindow(window, D_003D69E8, 0x80U);
            break;
        }
        changesOwnedItemBits_0023ee20((s32) p_Dialogue[0], (u32) p_Dialogue[1], 0);
        sndmod_sddrSongData_Fixed3_0_0025b3e8();
        sndmod_PlaySound(0x302U);
        return;
    }
    if (winman_DrawCurrentWindow((Window* ) task->data, gState) == 0) {
        return;
    }
    sndmod_PlaySound(0x1AU);
    task->parent->unknown0x4 = ((uint8_t*)task->parameter)[2];
    task->parent->working_1 = 1;
    RemoveGameTask(task);
    sndmod_sddrSongData_Fixed6_0_0025b448();
}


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

// INCLUDE_ASM("asm.eur/nonmatchings/menus/dialogue", task_YesNoOtherOption_Menu_0023d6e8);
void task_YesNoOtherOption_Menu_0023d6e8(Task* task, GameState* gState) {
    Task* parent;
    Window* window;
    s32 result;

    if (task->callCount == 0) {
        window = winman_CreateWindow(task);
        winman_DrawTextInWindow(window, (s8* ) task->parameter, 0U);
        winman_DrawTextInWindow(window, D_002A80A0[g_LanguageFlag * 2], 0x10U);
        winman_DrawTextInWindow(window, D_002A80A0[g_LanguageFlag * 2 + 1], 0x10U);
        if (((uint8_t*)&gState->frameConf)[2] & 2) {
            window->unknown_0xC = 2;
        }
    } else {
        window = task->data;
        result = winman_DrawCurrentWindow(window, gState);
        if (result != 0) {
            if (result == -1) {
                window->selectedOption = 1;
            }
            parent = task->parent;
            parent->unknown0x4 = window->selectedOption;
            parent->working_1 = 1;
            RemoveGameTask(task);
        }
    }
}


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
