#pragma once

#include "common.h"
#include "game_state.h"
#include "task.h"


struct LBAReference {
	uint32_t addr; // Not certain, might be palce to load to
	uint32_t sectorNo; // Which sector the file starts at
	uint32_t sectorCount; // Number of sectors for this file
};
typedef struct LBAReference LBAReference;

int loading_PartsTyresWheels(Task *task,GameState *gState);
int loading_LoadPauseAndCoin(Task *task,GameState *gState);
int loading_ShopAndMenus(Task *task,GameState *gState);
int loading_LoadField(Task *task,GameState *gState,LBAReference *fieldRef,long param_4,long param_5);
int loading_LoadCourse(Task *task,GameState *gState,LBAReference *courseRef,uint param_4,int param_5);
byte * loading_loadCar_0020d450(byte *param_1,int index, uint8_t carFileIndex);
int loading_LoadOptions_0020d668(Task *task,GameState *gState);
int loading_loadCarOuterF_0020d8c8(Task *task,GameState *gState);
int loading_LoadCarOuter2_0020d9a8(Task *task,GameState *gState);
int loading_loadGarage_0020da58(Task *task,GameState *gState);
int loading_load3rdCar_0020dac0(Task *task,GameState *gState);
int loading_LoadShopBasedOnShopVisited_maybe_0020daf0(Task *task,GameState *gState);
int loading_FUN_0020db38(Task *task,GameState *gState);
int loading_LoadGarageImage_0020dbf0(Task *task,GameState *gState);
int loading_garage_2_0020dc30(Task *task,GameState *gState);
int loading_FUN_0020dd80(Task *task,GameState *gState);
void task_LoadAsset(Task *task,GameState *gState);
void task_DataLoadingRequest(Task *task,GameState *gState);
void loading_LoadFontE(void);
char * loading_checkExtraBufSize(int size);
void task_DataLoading(Task *task,GameState *gState);
void loading_CheckLoading(GameState *gState);
void ShowNowLoadingScreen_0020ede8(Task *task,GameState *gState);
void task_de_DataLoadingTask(void);


int loading_ReadFile(LBAReference *file_reference,void *destination);
uint32_t loading_LoadFromFile(LBAReference *to_load,void *destination_buffer,uint32_t offset,int size);
void loading_LoadLBAFile(LBAReference *file_ref,void *destination);
long loading_CheckStateOfCDRead_0020f0f8(void);
void AISaveToHost(undefined8 param_1,undefined1 *param_2);
void world_loading_block_related_0020f3c0(Task *task, GameState *gState);
