#pragma once

#include "common.h"
#include "task.h"

extern char ResultsBookBuffer_01806680[];

void DrawBook_00267c10(char *buffer, int edgeLabelSelect);
void DrawBookStamp_00267d48(char *buffer, int stamp, int scale);
void DrawBookStampPage_00267ed8(char* buffer, int stampIndex);

void FUN_TriggerStampUnlocked_00268198(Task *task, GameState *gState);

void menu_stamp_note_00268770(Task *task_ptr,GameState *gState);
int menu_quick_pic_00268c28(GameState *gState, int param_2);
void menu_quick_pic_book_draw_1page_00268d38(char *buffer, int param_2);
void menu_quick_pic_book_draw_1page_00268d38(char *buffer, int pageNumber);
void menu_quickpic_book_002691f8(Task *task, GameState *gState);
int draw_q_rally_result_summary_002697b8(int x, int y);
int draw_ski_jumping_result_summary_00269988(int x, int y);
int draw_curling_result_summary_00269ad0(int x, int y);
int draw_figure_8_result_summary_00269c18(int x, int y);
int draw_golf_result_summary_00269da0(int x, int y);
void menu_result_note_00269fe0(Task *task, GameState *gState);




