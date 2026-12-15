#pragma once

#include "common.h"
#include "data/types.h"
#include "game_state.h"

uint32_t GetOwnedItemsIndexAtOffset_0023da88(uint64_t param1,int type,int offset,uint64_t owner);
int FUN_0023dcb0(uint64_t param_1,uint32_t param_2,int param_3,uint64_t param_4);
void SetCarPartOption_PropertyValue_0023df78(CarConfig *param_1,int property_index,long property_value);
void SetQuickPicTaken_0023e120(long index);
uint32_t TriggerNewRandomEmail_probably_0023e210(int param_1,int limit,int param_3);
void UpdateVisitedShopStampBits_0023e310(GameState *gState);
int SetStamp_0023e408(uint64_t stamp_number);
void FlagsRelated_0023e6c8(long param_1);
bool CheckNpcOrShopAvailable_0023e8b8(uint8_t townIndex,long returnToShopIndex,long gameTime);
int FUN_0023ebb8(int param_1);
void changesOwnedItemBits_0023ee20(int slot,uint32_t item_id,int playerIndex);
void changesOwnedItemBits_4thslot_0023eef0(int param_1,uint32_t param_2,int param_3);
char GetOwnedItemQuantity_0023efe8(int block,uint32_t bitSelector,int param_3_teammate_offset_maybe);
uint32_t HasPlayerGotItem_maybe_0023f0a8(int itemType,uint32_t itemIndex,int player_slot);
int GetPlayersOwnedItemsIndexAtOffset_0023f110(int param1,int type,int offset);
void FUN_0023f128(uint64_t param_1,uint32_t param_2,int param_3,uint64_t param_4);
bool Dialogue_CheckPlayerCarPartEquipped_0023f140(CarConfig *param_1,int param_2,uint64_t param_3);
