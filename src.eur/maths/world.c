#include "maths/world.h"

void FUN_00208640(sceVu0FMATRIX matrix, float* arg1, float* arg2) {
    float* temp_s2;

    temp_s2 = matrix[1];
    sceVu0UnitMatrix(matrix);
    sceVu0OuterProduct(matrix[0], arg1, arg2);
    sceVu0Normalize(matrix[0], matrix[0]);
    sceVu0CopyVector(temp_s2, arg1);
    sceVu0OuterProduct(matrix[2], matrix[0], temp_s2);
}

void FUN_RotMatrixFromDirVec_maybe_002086c0(sceVu0FMATRIX matrix, sceVu0FVECTOR vec) {
    sceVu0UnitMatrix(matrix);
    matrix[0][0] = vec[1];
    matrix[0][1] = -vec[0];
    sceVu0Normalize(matrix[0], matrix[0]);
    sceVu0CopyVector(matrix[1], vec);
    sceVu0OuterProduct(matrix[2], *matrix, matrix[1]);
}

INCLUDE_ASM("asm.eur/nonmatchings/maths/world", FUN_YRotMaxYawHelper_maybe_00208738);
// void FUN_YRotMaxYawHelper_maybe_00208738(sceVu0FMATRIX matrix, float yRot) {
//     sceVu0FMATRIX rotMat;
//     sceVu0UnitMatrix(rotMat);
//     sceVu0RotMatrixY(rotMat, rotMat, yRot);
//     sceVu0MulMatrix(matrix, matrix, rotMat);
// }


extern RaycastFunction CourseRaycast_00208c50;
extern RaycastFunction RaycastNormal_maybe_00207aa0;

// INCLUDE_ASM("asm.eur/nonmatchings/maths/world", SetRaycastFunctionType_00208790);
void SetRaycastFunctionType_00208790(int mode) {
    RaycastFunction* fnc;
    if (mode != 0) {
        fnc = CourseRaycast_00208c50;
    } else {
        fnc = RaycastNormal_maybe_00207aa0;
    }
    g_ptr_RaycastFunction = fnc;
}

