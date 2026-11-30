#include "common.h"

#include "winman/winman.h"

INCLUDE_ASM("asm.eur/nonmatchings/winman/winman", winman_DrawWindow);

INCLUDE_ASM("asm.eur/nonmatchings/winman/winman", winman_drawTextInWindow);

INCLUDE_ASM("asm.eur/nonmatchings/winman/winman", winman_InitCornerBoxRect);

int winman_DrawCurrentWindow(Window *window, GameState *gState) {
    return winman_DrawWindow(window, gState, 0);
}

INCLUDE_ASM("asm.eur/nonmatchings/winman/winman", winman_CreateWindow);

INCLUDE_ASM("asm.eur/nonmatchings/winman/winman", FUN_00206040);

INCLUDE_ASM("asm.eur/nonmatchings/winman/winman", winman_addOptionsToWindow);

INCLUDE_ASM("asm.eur/nonmatchings/winman/winman", FUN_00206228);

INCLUDE_ASM("asm.eur/nonmatchings/winman/winman", FUN_00206288);

INCLUDE_ASM("asm.eur/nonmatchings/winman/winman", GetWidthOfRow);
