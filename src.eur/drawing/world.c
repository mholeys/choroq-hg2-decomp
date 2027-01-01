#include "common.h"

#include "drawing/camera.h"
#include "drawing/world.h"
#include "sce/sce_vu0.h"

extern CameraObjectData D_002A2150[];
extern char D_003D65E8[5];
extern sceVu0FVECTOR D_002A2430[]; // regionCoordOffsetsType1

INCLUDE_ASM("asm.eur/nonmatchings/drawing/world", FUN_002207f8);

INCLUDE_ASM("asm.eur/nonmatchings/drawing/world", FUN_00220918);

void ChangeDrivingCameraTarget_002209c8(CameraObjectData* dest, s32 index) {
    *dest = D_002A2150[index];
}

CameraObjectData* GetDrivingCameraTarget_00220a00(s32 index) {
    return &D_002A2150[index];
}

INCLUDE_ASM("asm.eur/nonmatchings/drawing/world", Draw4FieldChunks_00220a18);

INCLUDE_ASM("asm.eur/nonmatchings/drawing/world", DrawFieldBillboards_00220f10);

INCLUDE_ASM("asm.eur/nonmatchings/drawing/world", CheckPositionIsLoaded_002210a0);

INCLUDE_ASM("asm.eur/nonmatchings/drawing/world", FUN_002216b0);

INCLUDE_ASM("asm.eur/nonmatchings/drawing/world", DrawWorldChunkRelated_type1_00221860);

INCLUDE_ASM("asm.eur/nonmatchings/drawing/world", DrawCourseChunkRelated_type_2_00221a48);

INCLUDE_ASM("asm.eur/nonmatchings/drawing/world", DrawCourseChunkRelated_type_default_00221c68);

INCLUDE_ASM("asm.eur/nonmatchings/drawing/world", DrawCourseChunkRelated_type_3_00221f30);

uint32_t FUN_002221c8(GameState* gState, int regionIndex) {
    uint32_t var_2;

    if (gState->loadedRegionIndex[regionIndex & 3] != regionIndex) {
        return 0;
    };
    var_2 = ~D_003D65E8[regionIndex & 3];
    var_2 = var_2 >> 0x1f;
    
    return var_2;
}

char CalculateBlockPosition_002221f8(float* destination, sceVu0FVECTOR local_position, int regionIndexPartA) {
    char temp_3;

    temp_3 = D_003D65E8[regionIndexPartA];
    if (temp_3 < 0) {
        return 0;
    }
    sceVu0AddVector(destination, local_position, D_002A2430[temp_3]);
    return 1;
}

INCLUDE_ASM("asm.eur/nonmatchings/drawing/world", FUN_00222238);

INCLUDE_ASM("asm.eur/nonmatchings/drawing/world", task_HandleWorldDrawing_00222288);

void task_de_WorldDrawing_00222368(void) {
}
