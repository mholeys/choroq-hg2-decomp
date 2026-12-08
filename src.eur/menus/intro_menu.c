#include "common.h"

#include "task.h"
#include "loading/loading.h"

extern void SetGifPacketData_shop_maybe_0021e5c8(uint64_t *gifpacket, uint64_t tex0_1_value);
extern void SetupGifTag_AddrData_0021e998(uint64_t *gif_tag_ptr, int nloops);
extern void DrawPlayItImage_002069d0(uint64_t *param_1,short param_2,short param_3,short param_4,short param_5,short param_6,short param_7);
extern void VuPacketRelated_00227ef8(void * param_1, int param_2);
extern void task_FadeFromBlack_00208928(Task *task, GameState *gState);

extern uint64_t PlayItLogoGifPacket[];
extern s32 g_DisplayMode;

// INCLUDE_ASM("asm.eur/nonmatchings/menus/intro_menu", task_ShowPlayItImage_00209048);
void task_ShowPlayItImage_00209048(Task* task, GameState* gState) {
    Task* parent;

    if (task->callCount == 0) {
        gState->unknown_0x44[3] = 0x80000000;
        gState->flags |= 0x400000;
        AddGameTask(task, task_DataLoadingRequest, 0x320000);
    }
    else if ((task->working_2 == 0) && ((u8) gState->loadingMarker == 0)) {
        task->working_2 = 1;
        AddGameTask(task, task_FadeFromBlack_00208928, 1);
    }
    if (task->working_2 == 1) {
        // Probably used as a frame count
        task->unknown0x2++;
        if (task->unknown0x2 < 244) {
            SetGifPacketData_shop_maybe_0021e5c8(PlayItLogoGifPacket, 0x200431CE65321D8E);
            SetupGifTag_AddrData_0021e998(&PlayItLogoGifPacket[12], 1);
            DrawPlayItImage_002069d0(&PlayItLogoGifPacket[14], 0, 0, 0, 0, 0x200, 0x200);
            VuPacketRelated_00227ef8(PlayItLogoGifPacket, 0xC);
        }
    }
    // If ntsc(0) 180 frame delay
    // if pal(1) 150 frame delay 
    if (task->unknown0x2 == (g_DisplayMode != 0 ? 150 : 180)) {
        parent = task->parent;
        parent->working_1 = 1;
        parent->unknown0x4 = 0;
        RemoveGameTask(task);
    }
}


INCLUDE_ASM("asm.eur/nonmatchings/menus/intro_menu", task_ShowTakara3DLogo_002091b8);
