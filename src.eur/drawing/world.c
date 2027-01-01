#include "common.h"

#include "drawing/camera.h"
#include "drawing/world.h"

extern CameraObjectData D_002A2150[];

INCLUDE_ASM("asm.eur/nonmatchings/drawing/world", FUN_002207f8);

INCLUDE_ASM("asm.eur/nonmatchings/drawing/world", FUN_00220918);

// INCLUDE_ASM("asm.eur/nonmatchings/drawing/world", ChangeDrivingCameraTarget_002209c8);
void ChangeDrivingCameraTarget_002209c8(CameraObjectData* dest, s32 index) {
    *dest = D_002A2150[index];
}

INCLUDE_ASM("asm.eur/nonmatchings/drawing/world", GetDrivingCameraTarget_00220a00);

INCLUDE_ASM("asm.eur/nonmatchings/drawing/world", Draw4FieldChunks_00220a18);

INCLUDE_ASM("asm.eur/nonmatchings/drawing/world", DrawFieldBillboards_00220f10);

INCLUDE_ASM("asm.eur/nonmatchings/drawing/world", CheckPositionIsLoaded_002210a0);

INCLUDE_ASM("asm.eur/nonmatchings/drawing/world", FUN_002216b0);

INCLUDE_ASM("asm.eur/nonmatchings/drawing/world", DrawWorldChunkRelated_type1_00221860);

INCLUDE_ASM("asm.eur/nonmatchings/drawing/world", DrawCourseChunkRelated_type_2_00221a48);

INCLUDE_ASM("asm.eur/nonmatchings/drawing/world", DrawCourseChunkRelated_type_default_00221c68);

INCLUDE_ASM("asm.eur/nonmatchings/drawing/world", DrawCourseChunkRelated_type_3_00221f30);

INCLUDE_ASM("asm.eur/nonmatchings/drawing/world", FUN_002221c8);

INCLUDE_ASM("asm.eur/nonmatchings/drawing/world", CalculateBlockPosition_002221f8);

INCLUDE_ASM("asm.eur/nonmatchings/drawing/world", FUN_00222238);

INCLUDE_ASM("asm.eur/nonmatchings/drawing/world", task_HandleWorldDrawing_00222288);

void task_de_WorldDrawing_00222368(void) {
}
