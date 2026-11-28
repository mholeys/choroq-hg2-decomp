#pragma once

#include "common.h"

struct KeyboardCharacter {
	uint32_t unk_0x4;
	uint32_t unk_0x8;
	uint8_t pos_x;
	uint8_t pos_y;
	uint8_t unk_0xe;
	uint8_t unk_0xf;
	char* character;
};
typedef struct KeyboardCharacter KeyboardCharacter;


struct KeyboardEntrySlot {
	char* label;
	char** destination;
	int length;
};
typedef struct KeyboardEntrySlot KeyboardEntrySlot;