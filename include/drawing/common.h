#pragma once

void FormatRaceTime(short param_1,short param_2,byte *string);

void DrawPS2ButtonIcon(short *param_1,short *param_2,ushort param_3,short param_4);

int DrawTextChar(int x,short y,short y_reducer,byte *message);
int drawNumber_onScreen_00202258(int x, int y, int amount, uint64_t style);
int DrawNumber_00202560(int x, int y, int value, uint64_t style);
void DrawFramedWindow(short startX,int startY,short endX,int endY,int param_5);
void DrawCurrencyBox(int x,int y,long money,byte *currency_label);
void DrawItemSelectionBorder(short x,short y,short param_3);
void DrawButtonHints(int param_1);

void SetupInitialiseSomeGifTags_00203d28(void);
void ChangeDrawingTransparency(uint64_t param_1);
void DrawTrumpetCursor(short x,short y);
void Draw1ColumnItemSelector(short x,short y);
void DrawYellowDialogueUpDownArrow(int x, int y, int style);
int GetWidthOfText(char *text);
int DrawTextOnScreen(int x,int y,byte *message,uint64_t style);

void DrawText(int x, int y, char *message, uint64_t param_4);
void DrawFramedWindow_BasedOnText_00204848(short param_1,int start_y_in_lines,short param_3,int end_y,int param_5);
int DrawAmountSelector(int x,short y,int param_3,uint64_t param_4,int param_5);

void unused_FUN_00204d38();


