#include "common.h"

#include "task.h"
#include "taskman/taskman.h"
#include "winman/winman.h"

// Language options
// char* languageStrs[] = {
//     "English",
//     "French",
//     "German",
//     "Anglais",
//     "Fran~cais",
//     "Allemand",
//     "Englisch",
//     "Franz~osisch",
// };

INCLUDE_ASM("asm.eur/nonmatchings/menus/language_menu", task_drawLanguageMainMenu_00208e30);
// extern char** LanguagesStr[];
// extern u32 g_LanguageFlag;

// void task_drawLanguageMainMenu_00208e30(Task* task, GameState* gState) {
//     Window* window;
//     s32 result;

//     if (task->callCount == 0) {
//         // Create the window, with the currently selected language version
//         window = winman_CreateWindow(task);
//         winman_DrawTextInWindow(window, LanguagesStr[g_LanguageFlag * 3], 0x10U);
//         // Assign the longest string so the window manager can allocate enough room
//         winman_DrawTextInWindow(window, LanguagesStr[7], 0x10U); 
//         winman_DrawTextInWindow(window, LanguagesStr[g_LanguageFlag * 3 + 2], 0x10U);
//         // Correct the second one back to be the correct one
//         window->options[1] = LanguagesStr[g_LanguageFlag * 3 + 1];
//         window->selectedOption = g_LanguageFlag;
//         if (task->parameter != 0) {
//             // Make it a selectable option
//             window->optionStyle[window->selectedOption] |= 2;
//         }
//     } else {
//         window = task->data;
//         result = winman_DrawCurrentWindow(window, gState);
//         if (result != 0) {
//             if (result == 1) {
//                 if (task->parameter == 0) {
//                     g_LanguageFlag = window->selectedOption;
//                     task->parent->unknown0x4 = window->selectedOption;
//                     task->parent->working_1 = 1;
//                     RemoveGameTask(task);
//                     return;
//                 } 
//                 if (g_LanguageFlag != window->selectedOption) {
//                     sndmod_PlaySound(0x1AU);
//                     window->optionStyle[g_LanguageFlag] &= 0xFD;
//                     window->optionStyle[window->selectedOption] |= 2;
//                     g_LanguageFlag = window->selectedOption;
//                     window->options[0] = LanguagesStr[g_LanguageFlag * 3];
//                     window->options[1] = LanguagesStr[g_LanguageFlag * 3 + 1];
//                     window->options[2] = LanguagesStr[g_LanguageFlag * 3 + 2];
//                 }
//             }
//             else if (result == -1 && task->parameter != 0) {
//                 sndmod_PlaySound(0x1BU);
//                 task->parent->unknown0x4 = g_LanguageFlag;
//                 task->parent->working_1 = 1;
//                 RemoveGameTask(task);
//                 return;
//             }
//         }
//     }
// }
