#include "common.h"

#include "loading/loading.h"

extern s32 g_CurrentlyLoading;
extern void showErrorf_00200800(char* format, ...);
extern char D_002FDB70[]; // "EXTRA BUFF SIZE OVER! %x"
extern u8 g_UiBuffer[];

extern u32 g_RequestToLoad;

extern char* NowLoadingStr[];
extern s32 g_LanguageFlag;

extern s32 sceCdBreak();
extern s32 g_LoadingState;

s32 sceCdRead(u32, u32, void*, s32 mode);
extern LBAReference* g_LoadingCurrentLbaReference;
extern void* g_LoadingDestination;
extern int g_sceCdRMode;
extern s32 g_sceReadRet;
extern s32 screenshotRelated_0020e980(s32, s32);

extern char g_CarLoadBuf[];
extern CarBodyConfig * g_LoadedCarProperties[30];

INCLUDE_RODATA("asm.eur/nonmatchings/loading/loading", D_002FDB70);

INCLUDE_ASM("asm.eur/nonmatchings/loading/loading", copyCarModel_0020b8f8);

INCLUDE_RODATA("asm.eur/nonmatchings/loading/loading", D_002FDBB0);

INCLUDE_RODATA("asm.eur/nonmatchings/loading/loading", D_002FDBC8);

INCLUDE_RODATA("asm.eur/nonmatchings/loading/loading", D_002FDBE0);

INCLUDE_ASM("asm.eur/nonmatchings/loading/loading", loading_PartsTyresWheels);

INCLUDE_ASM("asm.eur/nonmatchings/loading/loading", loading_LoadPauseAndCoin);

INCLUDE_RODATA("asm.eur/nonmatchings/loading/loading", D_002FDC48);

INCLUDE_ASM("asm.eur/nonmatchings/loading/loading", loading_ShopAndMenus);

INCLUDE_RODATA("asm.eur/nonmatchings/loading/loading", D_002FDCC0);

INCLUDE_RODATA("asm.eur/nonmatchings/loading/loading", D_002FDCD8);

INCLUDE_ASM("asm.eur/nonmatchings/loading/loading", loading_LoadField);

INCLUDE_RODATA("asm.eur/nonmatchings/loading/loading", D_002FDD00);

INCLUDE_RODATA("asm.eur/nonmatchings/loading/loading", jtbl_002FDD20);

INCLUDE_ASM("asm.eur/nonmatchings/loading/loading", loading_LoadCourse);

INCLUDE_ASM("asm.eur/nonmatchings/loading/loading", loading_loadCar_0020d450);

INCLUDE_RODATA("asm.eur/nonmatchings/loading/loading", D_002FDD70);

INCLUDE_ASM("asm.eur/nonmatchings/loading/loading", loading_LoadOptions_0020d668);

INCLUDE_ASM("asm.eur/nonmatchings/loading/loading", loading_loadCarOuterF_0020d8c8);

// INCLUDE_ASM("asm.eur/nonmatchings/loading/loading", loading_LoadCarOuter2_0020d9a8);
s32 loading_LoadCarOuter2_0020d9a8(Task* task, GameState* gState) {
    s32 carIndex;

    if (g_LoadingState == 0) {
        task->working_3 = (u8) ((s32) task->parameter >> 8);
        task->working_4 = (u8) task->parameter;
    } else if (g_LoadingState == (task->working_4 * 2)) {
        g_LoadingState = -1U;
        return 0;
    }
    carIndex = task->working_3 + ((s32) (g_LoadingState + ((u32) g_LoadingState >> 0x1F)) >> 1);
    return loading_loadCar_0020d450(&g_CarLoadBuf[carIndex * 0x34000], carIndex, g_LoadedCarProperties[carIndex]->bodyIndex) == NULL;
}

INCLUDE_ASM("asm.eur/nonmatchings/loading/loading", loading_loadGarage_0020da58);

INCLUDE_RODATA("asm.eur/nonmatchings/loading/loading", D_002FDDD0);

INCLUDE_RODATA("asm.eur/nonmatchings/loading/loading", D_002FDDE0);

INCLUDE_RODATA("asm.eur/nonmatchings/loading/loading", D_002FDDF8);

INCLUDE_ASM("asm.eur/nonmatchings/loading/loading", task_LoadAsset);

void task_DataLoadingRequest(Task* task, GameState* gState) {
    if (g_CurrentlyLoading == 0) {
        g_CurrentlyLoading = 1;
        gState->loadingMarker = 1;
        g_LoadingState = 0;
        g_RequestToLoad = task->parameter;
        if ((task->parameter & 0x100000) == 0) {
            *(u32*)& gState->flags |= 0x400000;
        }
        RemoveGameTask(task);
        return;
    }
    if ((task->parameter & 0x100000) == 0) {
        *(u32*)& gState->flags |= 0x400000;
    }
}



INCLUDE_ASM("asm.eur/nonmatchings/loading/loading", screenshotRelated_0020e980);

INCLUDE_ASM("asm.eur/nonmatchings/loading/loading", loading_LoadFontE);

INCLUDE_ASM("asm.eur/nonmatchings/loading/loading", FUN_0020eb80);

char* loading_checkExtraBufSize(s32 size) {
    if (size > 0x180000) {
        // Gets number of quad words? in request
        size = size + (size < 0) * 0xF;
        showErrorf_00200800(D_002FDB70, size >> 4);
    }
    return g_UiBuffer;
}


INCLUDE_ASM("asm.eur/nonmatchings/loading/loading", task_DataLoading);

void loading_CheckLoading(GameState* gState) {
    if (g_CurrentlyLoading == 0) {
        gState->loadingMarker = 0;
    }
}

INCLUDE_ASM("asm.eur/nonmatchings/loading/loading", FUN_0020ecd8);

INCLUDE_ASM("asm.eur/nonmatchings/loading/loading", ShowNowLoadingScreen_0020ede8);
// void ShowNowLoadingScreen_0020ede8(Task* task, GameState* gState) {
//     s32 temp_2;

//     if (!(task->parameter & 0x100000)) {
//         if (task->callCount < 64) {
//             gState->flags |= 0x400000;
//             DrawFadeToBlack_maybe_002087b0(0x06000000U);
//         }
//         DrawText(12, 10, NowLoadingStr[g_LanguageFlag], 0U);
//         gState->unknown_0x44[3] = 0x80000000;
//     }
// }

void task_de_DataLoadingTask(void) {
    s32 temp_2;

    temp_2 = g_LoadingState & 0x8000;
    g_CurrentlyLoading = 0;
    if (temp_2 != 0) {
        return sceCdBreak();
    }
    return;
}

s32 loading_ReadFile(LBAReference* file_reference, void* destination) {
    g_LoadingCurrentLbaReference = file_reference;
    g_LoadingDestination = destination;
    if (sceCdRead(file_reference->sectorNo, file_reference->sectorCount, destination, &g_sceCdRMode) != 0) {
        g_sceReadRet = 1;
    } else {
        g_sceReadRet = 0;
    }
    return g_LoadingCurrentLbaReference->sectorCount << 0xB;
}


INCLUDE_ASM("asm.eur/nonmatchings/loading/loading", loading_LoadFromFile);

INCLUDE_ASM("asm.eur/nonmatchings/loading/loading", loading_LoadLBAFile);

INCLUDE_ASM("asm.eur/nonmatchings/loading/loading", loading_CheckStateOfCDRead_0020f0f8);

void unused_ScreenshotCaller_0020f1a0(s32 arg0, s32 arg1) {
    screenshotRelated_0020e980(arg0 ^ 1, arg1);
}

extern s32 sceClose(s32);
extern s32 sceOpen(s32, s32);
extern s32 sceWrite(s32, s32, s32);

extern char D_002FDE48[];
extern char D_002FDE60[]; // "write error!\n"
extern char D_003D60E0[]; // "done\n"

void possibleScreenShotCode_0020f1b8(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_17;
    s32 temp_2;

    printf("Screen Save [idx:%d]\n");
    temp_17 = screenshotRelated_0020e980(arg1 ^ 1, arg2);
    temp_2 = sceOpen(arg0, 0x202);
    if (temp_2 == -1) {
        showErrorf_00200800("File open error %s\n", arg0);
    }
    if (sceWrite(temp_2, temp_17, 0xD2014) == -1) {
        printf(D_002FDE60);
    }
    sceClose(temp_2);
    printf(D_003D60E0);
}

INCLUDE_RODATA("asm.eur/nonmatchings/loading/loading", D_002FDE60);
// v uses ^
INCLUDE_ASM("asm.eur/nonmatchings/loading/loading", AISaveToHost);

INCLUDE_ASM("asm.eur/nonmatchings/loading/loading", world_loading_block_related_0020f3c0);
