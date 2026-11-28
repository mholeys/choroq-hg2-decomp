#pragma once

#include "common.h"
#include "data/types.h"
#include "data/shop_data.h"

extern int g_DefaultCarValuesSize;

#pragma pack(push, 1)
struct DefaultCarValuesStruct {
	const char* name;
	BodyColour colour;
	float floats[15];
};
#pragma pack(pop)

typedef struct DefaultCarValuesStruct DefaultCarValuesStruct;
//static_assert(sizeof(struct DefaultCarValuesStruct) == 68, "DefaultCarValuesStruct struct size mismatch");

extern DefaultCarValuesStruct g_DefaultCarValues[151];

extern CarBodyConfig* g_loadedCarProperties[30];
