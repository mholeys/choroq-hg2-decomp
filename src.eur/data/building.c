#include "common.h"

#include "data/building.h"
#include "data/player_data.h"

extern s8 D_002A8208[]; // building flag data

// INCLUDE_ASM("asm.eur/nonmatchings/data/building", IsBuildingVisible_0023f990);
bool IsBuildingVisible_0023f990(uint32_t building) {
    uint32_t mask = 1 << building;
    return (g_PlayerData->mycityBuildingFlags & mask) != 0;
}

INCLUDE_ASM("asm.eur/nonmatchings/data/building", FUN_0023f9b0);

INCLUDE_ASM("asm.eur/nonmatchings/data/building", IsBuildingFlagSet_0023fa18);
// s8 IsBuildingFlagSet_0023fa18(s32 param_1) {
//     int32_t mask;
//     if (param_1 == 6) return 1;
//     if (param_1 >= 23) return 1;
//     mask = 1 << D_002A8208[param_1];
//     return (g_PlayerData->mycityBuildingFlags & mask) != 0;
// // needs extra jr ra/nop
// }
