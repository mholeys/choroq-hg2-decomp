#include "common.h"

#include "game_state.h"
#include "car.h"

#include "drawing/common.h"
#include "data/race_data.h"
extern s32 g_LanguageFlag;

INCLUDE_ASM("asm.eur/nonmatchings/menus/race_results", draw_2PlayerResults_screen_002371b0);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/race_results", D_00300C90);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/race_results", D_00300CA0);

INCLUDE_ASM("asm.eur/nonmatchings/menus/race_results", task_draw2PlayerResultsMenu_00237320);

INCLUDE_ASM("asm.eur/nonmatchings/menus/race_results", drawRaceResultTimePos_002376d8);

INCLUDE_ASM("asm.eur/nonmatchings/menus/race_results", GetTotalRacePrize_00237a00);

INCLUDE_ASM("asm.eur/nonmatchings/menus/race_results", drawRaceResult_payout_all_00237af0);

INCLUDE_ASM("asm.eur/nonmatchings/menus/race_results", task_drawRaceResultsMenu_normal_00237c78);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/race_results", D_00300CE0);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/race_results", D_00300CF0);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/race_results", D_00300D00);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/race_results", D_00300D10);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/race_results", D_00300D20);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/race_results", D_00300D30);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/race_results", D_00300D40);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/race_results", D_00300D50);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/race_results", D_00300D60);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/race_results", D_00300D70);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/race_results", D_00300D80);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/race_results", D_00300D90);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/race_results", D_00300DA0);

INCLUDE_ASM("asm.eur/nonmatchings/menus/race_results", drawRaceResultsMenu_grandprix_4thpage_00238050);

INCLUDE_ASM("asm.eur/nonmatchings/menus/race_results", drawRaceResultsMenu_grandprix_multiple_00238520);

INCLUDE_ASM("asm.eur/nonmatchings/menus/race_results", drawRaceResultsMenu_grandprix_1stpage_00238878);

INCLUDE_ASM("asm.eur/nonmatchings/menus/race_results", task_drawRaceResultsMenu_grandprix_00238b80);

INCLUDE_ASM("asm.eur/nonmatchings/menus/race_results", raceCompleted_script_00238d00);

INCLUDE_ASM("asm.eur/nonmatchings/menus/race_results", DrawRaceResultSummary_note_singluar_00238e78);

INCLUDE_ASM("asm.eur/nonmatchings/menus/race_results", drawRankingMenu_race_00239070);

INCLUDE_ASM("asm.eur/nonmatchings/menus/race_results", setup_raceRightAway_maybe_002392b8);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/race_results", D_00300E00);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/race_results", D_00300E10);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/race_results", D_00300E20);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/race_results", D_00300E30);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/race_results", D_00300E40);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/race_results", D_00300E50);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/race_results", D_00300E60);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/race_results", D_00300E70);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/race_results", D_00300E80);

INCLUDE_RODATA("asm.eur/nonmatchings/menus/race_results", D_00300E90);

INCLUDE_ASM("asm.eur/nonmatchings/menus/race_results", FUN_00239440);

INCLUDE_ASM("asm.eur/nonmatchings/menus/race_results", FUN_0023a0f0);

INCLUDE_ASM("asm.eur/nonmatchings/menus/race_results", FUN_0023a148);
// Missing nops, after c.le.s and c.lt.s
// void FUN_0023a148(GameState* gState) {
//     f32 var_f0;
//     s32 var_4;

//     if (gState->unknown0x20 == 0x26) {
//         if (g_Cars[0].racePositionA == 0) {
//             FUN_0023f428(2);
//         } else {
//             FUN_0023f428(1);
//         }
//     }
//     if (gState->unknown0x20 == 0x28) {
//         if (g_Cars[0].regionPosition[1] < 280.0f && g_Cars[1].regionPosition[1] < 280.0f) {
//             FUN_0023f428(3);
//         }
//         if (g_Cars[0].regionPosition[1] >= 280.0f) {
//             if (g_Cars[1].regionPosition[1] >= 280.0f) {
//                 if (g_Cars[0].racePositionB == 0) {
//                     FUN_0023f428(2);
//                     return;
//                 }
//                 FUN_0023f428(1);
//                 return;
//             }
//         }
//     }
// }


// INCLUDE_ASM("asm.eur/nonmatchings/menus/race_results", DrawRaceCourseMenu_notebook_0023a240);
extern char* licenceRankLabels[3][5];
extern RaceDefinition raceDefinitions[]; // [35]?
extern char* raceNames[];

void DrawRaceCourseMenu_notebook_0023a240(s32 raceIndex, s32 param_2) {
    RaceDefinition* raceDef;
    s32 x;

    raceDef = &raceDefinitions[raceIndex];
    // x = (param_2 & 1) ? 16 : 2;
    if (param_2 & 1) {
        x = 16;
    } else {
        x = 2;
    }
    DrawText(x, 2, raceNames[raceDef->courseIndex], 3);
    DrawText(x + 7, 3, licenceRankLabels[g_LanguageFlag][raceDef->courseRank], 3);
    DrawRaceResultSummary_note_singluar_00238e78(x, 4, raceIndex, 0);
    DrawRaceResultSummary_note_singluar_00238e78(x, 8, raceIndex, 1);
    DrawRaceResultSummary_note_singluar_00238e78(x, 12, raceIndex, 2);
}