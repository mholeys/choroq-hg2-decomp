#pragma once

#include "game_state.h"
#include "task.h"

#define WINMAN_MSGBUF_SIZE 15
#define WINMAN_WINSTACK_SIZE 8


enum WindowOptionStyle {
	TEXT_DEFAULT = 0x0,
	TEXT_RED = 0x1,
	TEXT_GREEN = 0x2,
	TEXT_UNUSED = 0x4,

	TEXT_SELECTABLE_OPTION = 0x10,
	TEXT_END = 0x20, // Seems to disable moving past here
	TEXT_BROKEN = 0x40, // my notes say BREAKS, but this is checked in code, quite clearly its not "BROKEN"
	TEXT_UNWRAP = 0x80, // Draw on same line as last
};
typedef enum WindowOptionStyle WindowOptionStyle;

struct Window {
	uint16_t startX;
	uint16_t startY;
	uint16_t endX;
	uint16_t endY;

	uint16_t textStartX;
	uint8_t startOptionsAt; // 1 = start selection at option index 1, cannot select 0
	uint8_t optionCount;
	uint8_t unknown_0xC; // padding?
	int8_t selectedOption;
	uint8_t selectorFlag;
	uint8_t optionPtrCount;
	uint8_t animationFlags;
	bool canScroll; // this might be scroll index, 0 disabled 1 = first item
	uint8_t padding_1; // padding?
	uint8_t unknown_0x13;
	char* options[15];
	uint8_t optionStyle[15]; // WindowOptionStyle
	uint8_t padding_2; // probably not padding
};

typedef struct Window Window;

extern Window g_WindowStack[WINMAN_WINSTACK_SIZE];


int winman_DrawWindow(Window* window, GameState* gState, int param3);
void winman_DrawTextInWindow(Window* window, char* text, uint8_t style);
void winman_InitCornerBoxRect(Window* window, uint32_t param2);
int winman_DrawCurrentWindow(Window* window, GameState* gState);
Window* winman_CreateWindow(Task* task);
void winman_FUN_00206040(Window* window, uint32_t param2);
void winman_AddOptionsToWindow(Window* window, char** options, int optionCount, int visibleSize);
void winman_FUN_00206228(Window* window, WindowOptionStyle style);
void winman_FUN_00206288(Window* window, WindowOptionStyle style);
int winman_GetWidthOfRow(Window* window, int index);
