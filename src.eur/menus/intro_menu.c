#include "common.h"

#include "task.h"
#include "loading/loading.h"
#include "drawing/camera.h"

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
extern sceVu0FMATRIX LightingMatrixMaybe;
extern CameraObjectData TakaraCamObjData;
extern byte TakaraLogoGifSpace[];
extern f32 TakaraLogoScaleSpeed;
extern f32 TakaraLogoScaler;
extern sceVu0FVECTOR TakaraLogoTint;
extern sceVu0FVECTOR TakaraLogoVecZero;
extern CameraStruct g_Camera;
extern void** g_loadedObjectPtrs[]; // Loaded obj offset table adjusted to pointers

extern void SetupLightingMatrix_00226718(int param_1,long param_2);
extern void SetDrawScale_3DObjOnScreen_maybe_002207e8(float screenSpaceX,float screenSpaceY);
extern void FUN_CameraFunction_00220458(CameraStruct *camera, CameraObjectData *objData,sceVu0FMATRIX *matrix,sceVu0FMATRIX *rotMatIn);
extern void FUN_00227128(sceVu0FVECTOR param_1);
extern void SetCamera_VU1_00227670(void* param_1);
extern void VuPacketRelated_00227ef8(void * param_1, int param_2);
extern void FUN_00227730(sceVu0FMATRIX param_1);
extern void SetupDrawObject_002279a0(sceVu0FVECTOR tintColour, sceVu0FVECTOR param_2);
extern void ChangeObjectRenderPosition_inVU1_00227aa0(sceVu0FMATRIX matrix);
extern void DrawObject_viaVU1_possibly_00227fd0(void* memoryAddrOfDrawingData);

// void task_ShowTakara3DLogo_002091b8(Task* task, GameState* gState) {
//     sceVu0FMATRIX matrix;
//     void* obj;
//     CameraStruct* camera;
//     camera = &g_Camera;
//     if (task->callCount != 0 && (task->working_2 == 0 && (u8) gState->loadingMarker == 0)) {
//         // if () {
//             task->working_2 = 1;
//             AddGameTask(task, task_DataLoadingRequest, 0x310000U);
//             TakaraCamObjData.rotX = 0x1C00;
//             TakaraCamObjData.rotY = 0x1100;
//             sndmod_PlaySound(0x328U);
//         // }
//     }
//     if (task->working_2 == 1) {
//         task->unknown0x2 = (u16) task->unknown0x2 + 1;
//         SetupLightingMatrix_00226718(1, 0);
//         sceVu0UnitMatrix(matrix);

//         if (task->unknown0x2 < 0x41) {
//             TakaraCamObjData.scale = ((f32) (0x40 - task->unknown0x2) * TakaraLogoScaleSpeed) + TakaraLogoScaler;
//         } else if (task->unknown0x2 < 0x81) {
//             TakaraCamObjData.rotX = (0x80 - task->unknown0x2) * 0x70;
//             TakaraCamObjData.rotY = (0x80 - task->unknown0x2) * 0x44;
//         }
//         SetDrawScale_3DObjOnScreen_maybe_002207e8(2048.0f, 2048.0f);
//         FUN_CameraFunction_00220458(camera, &TakaraCamObjData, &matrix, &matrix);
//         FUN_00227128(camera->v4_180);
//         SetCamera_VU1_00227670(camera);
//         VuPacketRelated_00227ef8(&TakaraLogoGifSpace, 3);
//         FUN_00227730(LightingMatrixMaybe);
//         SetupDrawObject_002279a0(TakaraLogoTint, TakaraLogoVecZero);
//         ChangeObjectRenderPosition_inVU1_00227aa0(matrix);
//         obj = *g_loadedObjectPtrs;
//         DrawObject_viaVU1_possibly_00227fd0(obj + 0x10);
        
//     }
//     gState->unknown_0x44[3] = 0x80FCFCFC;
//     if ((task->unknown0x2 >= 0xA5) && ((u8) gState->loadingMarker == 0)) {
//         gState->flags |= 0x400000;
//         task->parent->unknown0x4 = 0;
//         task->parent->working_1 = 1;
//         RemoveGameTask(task);
//     }
// }