#include "common.h"


#include "data/save.h"
#include "data/player_data.h"
#include "drawing/common.h"

extern char* D_002A44F8[]; // List of "Player 1"/"Player2" translated strings
extern RaceTownRelated D_002C04B0[];
extern char D_003D6668[]; // Km
extern u32 g_LanguageFlag;


INCLUDE_ASM("asm.eur/nonmatchings/data/save", task_MemoryCard_ManageSave_00228308);

INCLUDE_ASM("asm.eur/nonmatchings/data/save", InitialisePlayerStruct_00228c40);

INCLUDE_ASM("asm.eur/nonmatchings/data/save", RaceRightAway_SetupPlayerData_00228f90);

INCLUDE_ASM("asm.eur/nonmatchings/data/save", init_debug_data_maybe_002290d0);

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
    DrawText(10, y + 2, D_002C04B0[player_data->padding_x12DC].townName, 0);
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

INCLUDE_ASM("asm.eur/nonmatchings/data/save", SetDefaultControlsConfig);

INCLUDE_ASM("asm.eur/nonmatchings/data/save", SetPlayerBody_0022b568);

INCLUDE_ASM("asm.eur/nonmatchings/data/save", SetupNewGame_PlayerData_0022b5d0);

INCLUDE_ASM("asm.eur/nonmatchings/data/save", task_OpenSaveDataCreate_0022b648);

INCLUDE_ASM("asm.eur/nonmatchings/data/save", task_formatMemoryCard_0022b6f8);

INCLUDE_ASM("asm.eur/nonmatchings/data/save", task_ExitSavePopup_maybe_0022b7e0);

INCLUDE_ASM("asm.eur/nonmatchings/data/save", task_memoryCardErrorRelated_0022b808);
