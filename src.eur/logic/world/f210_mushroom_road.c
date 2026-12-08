#include "common.h"

#include "data/player_data.h"
#include "car.h"

INCLUDE_ASM("asm.eur/nonmatchings/logic/world/f210_mushroom_road", handleMushroomRd_FluffyMushroomObj_related_0025eb40);
extern f32 D_1820500;
extern void** g_loadedFieldObj[];
extern sceVu0FVECTOR FluffyMushroomPosition;

// Missing NOPs
// void handleMushroomRd_FluffyMushroomObj_related_0025eb40(void) {
//     sceVu0FMATRIX matrix;
//     float distanceVec[4];
//     f32 distance;
//     void* obj;

//     FUN_00227ce0(0x20058f05dd30ac38, 7U, 0U, 0xFU);
//     //  Stamp "Delivered Fluffy Mushroom to Shirley!"
//     if ((GetOwnedItemQuantity_0023efe8(0xF, 0x2BU, 0) == 0) && (IsStampCollected_0023f188(0x50U) == 0)) {
//         sceVu0SubVector(distanceVec, FluffyMushroomPosition, g_Cars[0].regionPosition);
//         distance = sceVu0InnerProduct(distanceVec, distanceVec);
//         if (sqrtf(distance) < 1.5f) {
//             sndmod_PlaySound(0x302U);
//             changesOwnedItemBits_0023ee20(0xF, 0x2BU, 0);
//         }
//         sceVu0UnitMatrix(matrix);
//         CalculateBlockPosition_002221f8(matrix[3], FluffyMushroomPosition, 0);
//         ChangeObjectRenderPosition_inVU1_00227aa0(matrix);
//         obj = *g_loadedFieldObj;
//         DrawObject_viaVU1_possibly_00227fd0(obj+0x10);
//     }
// }
