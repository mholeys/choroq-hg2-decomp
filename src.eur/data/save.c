#include "common.h"

#include "data/race_data.h"
#include "data/save.h"
#include "data/player_data.h"
#include "data/inventory.h"
#include "drawing/common.h"

extern char* D_002A44F8[]; // List of "Player 1"/"Player2" translated strings
extern char D_003D6668[]; // Km
extern u32 g_LanguageFlag;
extern TownDefinition townDefinitions[];

struct DefaultCarConfig {
    char* bodyName;
    int colour;
    float floats[15];
}
typedef DefaultCarConfig;
extern DefaultCarConfig g_DefaultBodyValues[]; // Default body configs

extern char* D_002A4570[]; // "Now formatting" translated str
extern char D_002FFF40[]; // "formatCard: Internal Error %d\n"

INCLUDE_ASM("asm.eur/nonmatchings/data/save", task_MemoryCard_ManageSave_00228308);

INCLUDE_ASM("asm.eur/nonmatchings/data/save", InitialisePlayerStruct_00228c40);

INCLUDE_ASM("asm.eur/nonmatchings/data/save", RaceRightAway_SetupPlayerData_00228f90);

INCLUDE_ASM("asm.eur/nonmatchings/data/save", init_debug_data_maybe_002290d0);

// INCLUDE_ASM("asm.eur/nonmatchings/data/save", DrawPlayerSaveOverviewWindow_00229400);
void DrawPlayerSaveOverviewWindow_00229400(PlayerData* player_data, int y, int param_3) {
    s32 temp_17_2;
    char* label;
    int yAdd;
    int distance;

    yAdd = y;
    DrawFramedWindow_BasedOnText_00204848(8, y, 22, y + 4 + (param_3 != 0), 1);
    if (param_3 != 0) {
        yAdd += 1;
        if (param_3 == 1) {
            label = D_002A44F8[g_LanguageFlag * 2];
        } else {
            label = D_002A44F8[g_LanguageFlag * 2 + 1];
        }
        DrawText(12, yAdd, label, 10);
        y = yAdd;
    }
    DrawText(9, y + 1, player_data->name, 0);
    DrawText(10, y + 2, townDefinitions[player_data->padding_x12DC].townName, 0);
    DrawNumber_00202560(250, (y * 24) + 80 + 2, player_data->metersDriven / 1000, 0);
    DrawText(12, y + 3, D_003D6668, 0);
    drawNumber_onScreen_00202258(390, (y * 12) + 40 + 1, player_data->money, 0);
    DrawText(19, y + 3, &player_data->currencyNameEu[6], 0);
}

INCLUDE_ASM("asm.eur/nonmatchings/data/save", task_SaveGameWarning_00229560);

INCLUDE_ASM("asm.eur/nonmatchings/data/save", task_Show2PlayerDataLoadedPopup_002297d8);

INCLUDE_ASM("asm.eur/nonmatchings/data/save", task_FUN_002298f8);

INCLUDE_ASM("asm.eur/nonmatchings/data/save", task_FUN_00229a18);

INCLUDE_ASM("asm.eur/nonmatchings/data/save", task_LoadSaveGame_maybe_00229b48);

INCLUDE_ASM("asm.eur/nonmatchings/data/save", task_SaveGameCreate_maybe_00229d40);

INCLUDE_ASM("asm.eur/nonmatchings/data/save", task_ConfirmSaveDataPopup_0022a158);

INCLUDE_ASM("asm.eur/nonmatchings/data/save", task_ChooseSave_0022a358);

INCLUDE_ASM("asm.eur/nonmatchings/data/save", task_ShowBothSavesLoadedPopup_0022a560);

INCLUDE_ASM("asm.eur/nonmatchings/data/save", task_FUN_0022a7e8);

INCLUDE_ASM("asm.eur/nonmatchings/data/save", task_FUN_0022ab58);

INCLUDE_ASM("asm.eur/nonmatchings/data/save", task_FUN_0022ad50);

INCLUDE_ASM("asm.eur/nonmatchings/data/save", task_CreateMemoryCardPopupMenu_Error_0022b0f0);

void SetDefaultControlsConfig(PlayerData* playerData) {
    playerData->settingsAcceleration = 0x40;
	playerData->settingsBrake = 0x80;
	playerData->settingsReverse = 0x20;
	playerData->settingsJetFire = 0x02;
	playerData->settingsWingUp = 0x04;
	playerData->settingsWingDown = 0x01;
	playerData->settingsHorn = 0x08;
	playerData->settingsChangeView = 0x10;
    playerData->settingsLights = 0x08;
	playerData->settingsNavigator = 0x100;
}

// INCLUDE_ASM("asm.eur/nonmatchings/data/save", SetPlayerBody_0022b568);
void SetPlayerBody_0022b568(int carIndex) {
    changesOwnedItemBits_0023ee20(0, carIndex, 0);
    g_PlayerData->carColours[carIndex] = g_DefaultBodyValues[carIndex].colour;
    g_PlayerData->configs[0].body.colour = g_DefaultBodyValues[carIndex].colour;
    g_PlayerData->configs[0].body.bodyIndex = carIndex;
    g_PlayerData->configs[0].parts.bodyIndex = carIndex;
}

// INCLUDE_ASM("asm.eur/nonmatchings/data/save", SetupNewGame_PlayerData_0022b5d0);
void SetupNewGame_PlayerData_0022b5d0(void) {
    s32 i;
    InitialisePlayerStruct_00228c40(0);
    InitialisePlayerStruct_00228c40(1);
    g_PlayerData[0].money = 1000;

    for (i = 0; i < 151; i++) {
        g_PlayerData[0].carColours[i] = g_DefaultBodyValues[i].colour;
    }
    g_PlayerData->configs[0].body.colour = g_DefaultBodyValues[0].colour;
}

INCLUDE_ASM("asm.eur/nonmatchings/data/save", task_OpenSaveDataCreate_0022b648);

// INCLUDE_ASM("asm.eur/nonmatchings/data/save", task_formatMemoryCard_0022b6f8);

void task_formatMemoryCard_0022b6f8(Task* task, GameState* gState) {
    int command;
    int result;
    Task* parent;
    s32 formatResult;
    s32 syncResult;

    DrawFramedWindow_BasedOnText_00204848(9, 8, 21, 10, 0);
    DrawText(10, 9, D_002A4570[g_LanguageFlag], 0);
    
    if (task->callCount == 0) {
        formatResult = sceMcFormat(task->parameter, 0);
        if (formatResult != 0) {
            printf(D_002FFF40, formatResult);
            parent = task->parent;
            parent->working_1 = 1;
            parent->unknown0x4 = formatResult;
            RemoveGameTask(task);
        }
    } else {
        syncResult = sceMcSync(1, &command, &result);
        if (syncResult == 1) {
            task->parent->unknown0x4 = result;
            task->parent->working_1 = syncResult;
            RemoveGameTask(task);
        }
    }
}

// INCLUDE_ASM("asm.eur/nonmatchings/data/save", task_ExitSavePopup_maybe_0022b7e0);
void task_ExitSavePopup_maybe_0022b7e0(Task* task, GameState* gState) {
    task->parent->unknown0x4 = 1;
    task->parent->working_1 = 1;
    RemoveGameTask(task);
}


INCLUDE_ASM("asm.eur/nonmatchings/data/save", task_memoryCardErrorRelated_0022b808);
