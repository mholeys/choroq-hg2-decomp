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

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FED70);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FED98);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FEDC8);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FEDF8);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FEE28);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FEE58);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FEE88);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FEEB8);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FEEE8);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FEF18);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FEF50);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FEF70);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FEFA8);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FEFB8);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FEFD0);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FEFE0);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FEFF8);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF008);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF018);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF030);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF058);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF078);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF0A8);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF0D0);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF0F8);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF108);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF118);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF148);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF168);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF188);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF1B8);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF1D8);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF1F8);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF220);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF238);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF260);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF278);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF290);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF2A8);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF2C0);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF2D8);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF310);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF328);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF348);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF380);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF3B0);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF3E0);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF410);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF420);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF430);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF448);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF468);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF488);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF4A8);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF4D8);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF510);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF538);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF560);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF588);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF5B0);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF5E0);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF5F8);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF610);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF628);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF648);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF658);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF680);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF6A0);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF6B8);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF6D8);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF708);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF738);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FF748);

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

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FFAB0);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FFAC0);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FFAD0);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FFAE0);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FFAF0);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FFB00);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FFB10);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FFB30);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FFB50);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FFB60);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FFB78);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FFB98);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FFBB8);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FFBD8);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FFBF8);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FFC10);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FFC20);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FFC40);

INCLUDE_ASM("asm.eur/nonmatchings/data/save", task_FUN_002298f8);

INCLUDE_ASM("asm.eur/nonmatchings/data/save", task_FUN_00229a18);

INCLUDE_ASM("asm.eur/nonmatchings/data/save", task_LoadSaveGame_maybe_00229b48);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FFCD8);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FFCF8);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FFD10);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FFD20);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FFD40);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FFD50);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FFD70);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FFD88);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FFD98);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FFDA8);

INCLUDE_ASM("asm.eur/nonmatchings/data/save", task_SaveGameCreate_maybe_00229d40);

INCLUDE_ASM("asm.eur/nonmatchings/data/save", task_ConfirmSaveDataPopup_0022a158);

INCLUDE_ASM("asm.eur/nonmatchings/data/save", task_ChooseSave_0022a358);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FFE30);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FFE50);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FFE60);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FFE80);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FFE98);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FFEB8);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", jtbl_002FFED0);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FFEF8);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FFF08);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FFF18);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FFF28);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FFF40);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FFF60);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FFF78);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FFF90);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FFFB0);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FFFD0);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_002FFFF0);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_00300000);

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

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_00300058);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_00300070);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_00300090);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_003000C0);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_003000E0);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_00300100);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_00300118);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_00300130);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_00300160);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_00300180);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_003001A8);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_003001D0);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_003001F8);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_00300210);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_00300220);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_00300240);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_00300258);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_00300270);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_00300288);

INCLUDE_RODATA("asm.eur/nonmatchings/data/save", D_003002B0);

