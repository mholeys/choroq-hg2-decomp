#include "common.h"

#include "winman/winman.h"
#include "drawing/common.h"

#define YELLOW_ARROW_WIDTH 10
#define YELLOW_ARROW_HEIGHT 20

INCLUDE_ASM("asm.eur/nonmatchings/winman/winman", winman_DrawWindow);

INCLUDE_ASM("asm.eur/nonmatchings/winman/winman", winman_DrawTextInWindow);

INCLUDE_ASM("asm.eur/nonmatchings/winman/winman", winman_InitCornerBoxRect);

int winman_DrawCurrentWindow(Window *window, GameState *gState) {
    return winman_DrawWindow(window, gState, 0);
}

INCLUDE_ASM("asm.eur/nonmatchings/winman/winman", winman_CreateWindow);

void FUN_00206040(Window* window, char* text) {
    s32 textWidth;
    s32 temp_2;
    s32 temp_4_2;

    window->canScroll = window->canScroll + 1;
    textWidth = GetWidthOfText(text) + 20;
    if (window->endX < textWidth) {
        temp_4_2 = (textWidth - window->endX) / 2;
        window->endX = textWidth;
        window->endX = textWidth;
        window->startX -= temp_4_2;
        window->textStartX += temp_4_2;
    }
    temp_2 = (s32) (window->endX - textWidth) / 2;
    if (temp_2 < window->textStartX) {
        window->textStartX = temp_2;
    }
}

INCLUDE_ASM("asm.eur/nonmatchings/winman/winman", winman_addOptionsToWindow);

// INCLUDE_ASM("asm.eur/nonmatchings/winman/winman", FUN_00206228);
void FUN_00206228(Window* window, s32 style) {
    s32 x;
    s32 y;
    if (style & 0x10) {
        x = window->startX + (window->endX / 2);
        y = window->startY * 2;
        DrawYellowDialogueUpDownArrow(
            x - YELLOW_ARROW_WIDTH,
            y - YELLOW_ARROW_HEIGHT,
            2);
    }
}

// INCLUDE_ASM("asm.eur/nonmatchings/winman/winman", FUN_00206288);
void FUN_00206288(Window* window, s32 style) {
    s32 x, y;
    if (style & 0x10) {
        x = (window->startX + (window->endX / 2));
        y = (window->startY + window->endY) * 2;
        DrawYellowDialogueUpDownArrow(
            x - YELLOW_ARROW_WIDTH,
            y,
            3);
    }
}


INCLUDE_ASM("asm.eur/nonmatchings/winman/winman", GetWidthOfRow);
