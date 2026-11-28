#pragma once

#include "common.h"
#include "data/types.h"

struct ShopBodyConfig {
	CarBodyConfig config;
	char* name;
};
typedef struct ShopBodyConfig ShopBodyConfig;

//static_assert(sizeof(struct ShopBodyConfig) == 16, "ShopBodyConfig struct size mismatch");

extern ShopBodyConfig* g_TownShopBodyConfig[];

struct ShopTownPair {
	uint8_t townIndex;
	uint8_t npcIndex;
};
typedef struct ShopTownPair ShopTownPair;

extern ShopTownPair g_MyCityCharacters_002a8220[];