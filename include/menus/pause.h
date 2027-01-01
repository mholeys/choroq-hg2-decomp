#pragma once

#include "task.h"

struct PauseStructSub8130 {
    int unknown_0x0;
    int unknown_0x4;
    uint32_t unknown_0x8;
    int unknown_0x10;
    int unknown_0x14;
    int unknown_0x18[23]; // filler, probably other fields in here
    short unknown_0x64;
};
typedef struct PauseStructSub8130 PauseStructSub8130;

struct PauseStruct {
    int subMenuIndex;
    int subMenuTargetIndex;
    int timeInPause;
    int worldState;
    char unknown_0x10[16];

    char rest[0x8110]; // filler, probably other fields in here
    PauseStructSub8130 sub8130;
    char buf[500];
};
typedef struct PauseStruct PauseStruct;

extern PauseStruct pauseMenu_Data;


void menu_pause_draw_title_bar_00212670(PauseStruct *pauseData, undefined8 param_2, uint *param_3, long param_4);
void menu_pause_sign_text_00212c30(PauseStruct *pauseData, undefined8 param_2, uint *param_3, long param_4, int param_5);
void menu_pause_lanes_background_00212f68(PauseStruct *pauseData, undefined8 param_2, uint *param_3, long param_4);
void FUN_002134f8(PauseStruct *pauseData, undefined8 param_2, uint *param_3, long param_4);
void menu_pause_related_002137d8(undefined8 param_1, uint *param_2, uint *param_3, int param_4, int param_5);
int menu_pause_car_flag_list_002138a0(undefined8 param_1, undefined8 param_2, PauseStruct *pauseData, int *param_4);
int FUN_002143a0(Task *task, GameState *gState, PauseStruct *pauseData, int *param_4);
int FUN_00214588(Task *task, GameState *gState, PauseStruct *pauseData, int *param_4);
int FUN_00214850(Task *task, GameState *gState, PauseStruct *pauseData, int *param_4);

// param1 might be player data or maybe few bytes into struct
// void FUN_00214a18(PlayerData *param_1, int param_2);
// void FUN_00214b28(int param_1,int param_2);
// void FUN_00214ff0(int param_1,int param_2);

void task_PauseMenu_Settings_CancelDialogue_00215180(Task *task, GameState *gState);
int pause_menu_settings_related_00215308(Task *task, GameState *gState, int param_3, undefined8 param_4);
void menu_pause_main_00215960(Task *task, GameState *gState, PauseStruct *pauseData, undefined8 param_4);
void menu_pause_warp_00215d88(Task *task, GameState *gState, PauseStruct *pauseData, undefined8 param_4);
void menu_pause_notebook_002160b0(Task *task, GameState *gState, PauseStruct *pauseData, undefined8 param_4);
void menu_pause_radio_00216560(Task *task, GameState *gState, PauseStruct *pauseData, undefined4 *param_4);
void menu_pause_items_00217070(Task *task, GameState *gState, PauseStruct *pauseData, undefined8 param_4);
void menu_pause_map_00217db0(Task *task, GameState *gState, PauseStruct *pauseData, int *param_4);
void menu_pause_settings_00217648(Task *task, GameState *gState, PauseStruct *pauseData, PauseStructSub8130 *param_4);
void pause_menu_open_00217fa8(Task *task, GameState *gState, PauseStruct *pauseData);
void task_PauseMenu(Task *task_ptr,GameState *gState);
void FUN_00218380(Task* task, GameState* gState);


