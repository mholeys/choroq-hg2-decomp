#include "common.h"

#include "car.h"


INCLUDE_ASM("asm.eur/nonmatchings/logic/world/f203_white_mountain", handleWhiteMountainObjects_related_0025ec68);

// extern int GemRedVioletAmethystItemIndex[];
// extern sceVu0FVECTOR GemRedVioletAmethystPosition;
// extern sceVu0FVECTOR GemVioletMoonstonePosition;
// extern int* g_loadedFieldObj[24];
// void handleWhiteMountainObjects_related_0025ec68(void) {
//     sceVu0FMATRIX matrix;
//     sceVu0FVECTOR distVec;
//     f32 distance;

//     FUN_00227ce0(0x20079F05DD30BCB8, 7U, 0U, 0xFU);
//     if ((GetOwnedItemQuantity_0023efe8(0xF, GemRedVioletAmethystItemIndex[0], 0) == 0) && (IsStampCollected_0023f188(9U) == 0)) {
//         sceVu0SubVector(distVec, GemRedVioletAmethystPosition, g_Cars[0].regionPosition);
//         distance = sceVu0InnerProduct(distVec, distVec);  
//         if (sqrtf(distance) < 1.5f) {
//             sndmod_PlaySound(0x302U);
//             changesOwnedItemBits_0023ee20(0xF, GemRedVioletAmethystItemIndex[0], 0);
//         }
//         sceVu0UnitMatrix(matrix);
//         CalculateBlockPosition_002221f8(matrix[3], GemRedVioletAmethystPosition, 3);
//         ChangeObjectRenderPosition_inVU1_00227aa0(matrix);
//         DrawObject_viaVU1_possibly_00227fd0(g_loadedFieldObj[23]);
//     }
//     if ((GetOwnedItemQuantity_0023efe8(0xF, GemRedVioletAmethystItemIndex[1], 0) == 0) && (IsStampCollected_0023f188(9U) == 0)) {
//         sceVu0SubVector(distVec, GemVioletMoonstonePosition, g_Cars[0].regionPosition);
//         distance = sceVu0InnerProduct(distVec, distVec);
//         if (sqrtf(distance) < 2.0f) {
//             sndmod_PlaySound(0x302U);
//             changesOwnedItemBits_0023ee20(0xF, GemRedVioletAmethystItemIndex[1], 0);
//         }
//         sceVu0UnitMatrix(matrix);
//         CalculateBlockPosition_002221f8(matrix[3], GemVioletMoonstonePosition, 3);
//         ChangeObjectRenderPosition_inVU1_00227aa0(matrix);
//         DrawObject_viaVU1_possibly_00227fd0(g_loadedFieldObj[23]);
//     }
// }