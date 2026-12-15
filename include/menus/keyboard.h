#pragma once

#include "common.h"
#include "task.h"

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

void DrawKeyboard_0025de58(Task *task);
void FUN_keyboardrelated_0025e100(Task *task, GameState *gState);
void KeyboardInputMovement_0025e270(Task *task,GameState *gState);
void DrawKeyboardInputPreview_0025e470(Task *task);
void task_name_entry_keyboard_0025e798(Task *task, GameState *gState);
void task_menu_name_entry_0025e660(Task* task, GameState* gState);
