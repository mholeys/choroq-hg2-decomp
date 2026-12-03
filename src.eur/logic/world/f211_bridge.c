#include "common.h"

#include "data/player_data.h"
#include "car.h"

extern char GetOwnedItemQuantity_0023efe8(int block,uint32_t bitSelector,int param_3_teammate_offset_maybe);
extern bool IsStampCollected_0023f188(uint32_t param_1);

INCLUDE_ASM("asm.eur/nonmatchings/logic/world/f211_bridge", Handle211Objects_0025fd40);
// extern sceVu0FMATRIX D_18243B0;
// extern sceVu0FVECTOR GemYellowTopazPosition;
// extern u64 D_01824260[]; // actually D_01824250[2]

// void Handle211Objects_0025fd40(void) {
//     f32 distance;
//     float distanceVec[4];

//     // This is probably a tag, guessing GIF
//     D_01824260[0] = 0x200696c5dd30b476;
//     if ((GetOwnedItemQuantity_0023efe8(0xF, 0x23U, 0) == 0) && (IsStampCollected_0023f188(9U) == 0)) {
//         sceVu0SubVector(distanceVec, GemYellowTopazPosition, g_Cars[0].regionPosition);
//         distance = sceVu0InnerProduct(distanceVec, distanceVec);

//         if (sqrtf(distance) < 1.5f) {
//             sndmod_PlaySound(0x302U);
//             changesOwnedItemBits_0023ee20(0xF, 0x23U, 0);
//         }
//         sceVu0UnitMatrix(D_18243B0);
//         CalculateBlockPosition_002221f8(D_18243B0[3], GemYellowTopazPosition, 2);
//     }
// }
