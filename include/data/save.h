#include "task.h"
#include "data/player_data.h"

void task_MemoryCard_ManageSave_00228308(Task *task, GameState *gState);
void InitialisePlayerStruct_00228c40(int playerIndex);
void RaceRightAway_SetupPlayerData_00228f90(void);
void init_debug_data_maybe_002290d0(void);
void DrawPlayerSaveOverviewWindow_00229400(int player_data, undefined8 param_2, int param_3);
void task_SaveGameWarning_00229560(Task *task, GameState *gState);
void task_Show2PlayerDataLoadedPopup_002297d8(Task *taskr, GameState *gState);
void task_FUN_002298f8(Task *task, GameState *gState, undefined8 param_3, int *param_4, int *param_5);
void task_FUN_00229a18(Task *task, GameState *gState, undefined8 param_3, int *param_4, int *param_5);
void task_LoadSaveGame_maybe_00229b48(Task *task, GameState *gState,undefined8 param_3,int *param_4,int *param_5);
void task_SaveGameCreate_maybe_00229d40(Task *task, GameState *gState);
void task_ConfirmSaveDataPopup_0022a158(Task *task, GameState *gState);
void task_ChooseSave_0022a358(Task *task, GameState *gState);
void task_ShowBothSavesLoadedPopup_0022a560(Task *task, GameState *gState);
void task_FUN_0022a7e8(Task *task, GameState *gState);
void task_FUN_0022ab58(Task *task, GameState *gState);
void task_FUN_0022ad50(Task *task, GameState *gState);
void task_CreateMemoryCardPopupMenu_Error_0022b0f0(Task *task, GameState *gState);
void SetDefaultControlsConfig(PlayerData *maybeMayerDataPtr);
void SetPlayerBody_0022b568(byte carIndex);
void SetupNewGame_PlayerData_0022b5d0(void);
void task_OpenSaveDataCreate_0022b648(Task *task, GameState *gState);
void task_formatMemoryCard_0022b6f8(Task *task, GameState *gState);
void task_ExitSavePopup_maybe_0022b7e0(Task *task, GameState *gState);
void task_memoryCardErrorRelated_0022b808(Task *task, GameState *gState);
