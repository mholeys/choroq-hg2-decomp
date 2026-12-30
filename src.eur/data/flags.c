#include "common.h"

#include "data/player_data.h"

int CheckPlayerHasVisitedShop_0023f158(int townIndex, int shopIndex) {
    if (shopIndex < 32) {
        return g_PlayerData[0].visitedShopFlags[townIndex] & (1 << shopIndex);
    }
    return 0;
}

INCLUDE_ASM("asm.eur/nonmatchings/data/flags", IsStampCollected_0023f188);

INCLUDE_ASM("asm.eur/nonmatchings/data/flags", IsStampRevealed_0023f200);

INCLUDE_ASM("asm.eur/nonmatchings/data/flags", SetStampCollected_0023f240);

INCLUDE_ASM("asm.eur/nonmatchings/data/flags", SetStampRevealed_0023f290);

INCLUDE_ASM("asm.eur/nonmatchings/data/flags", dialogueFlagCheck_0023f2d8);

INCLUDE_ASM("asm.eur/nonmatchings/data/flags", SetFlagsUnknown_0023f308);

INCLUDE_ASM("asm.eur/nonmatchings/data/flags", UnsetFlagUnknown_0023f340);

INCLUDE_ASM("asm.eur/nonmatchings/data/flags", StampQueue_Pop_0023f378);

INCLUDE_ASM("asm.eur/nonmatchings/data/flags", CheckAllHousesVisitedForTown_0023f3d8);

INCLUDE_ASM("asm.eur/nonmatchings/data/flags", FUN_0023f428);

INCLUDE_ASM("asm.eur/nonmatchings/data/flags", HasQuickPicBeenTaken_0023f448);

INCLUDE_ASM("asm.eur/nonmatchings/data/flags", CountCollectedCoins_maybe_0023f4c8);

INCLUDE_ASM("asm.eur/nonmatchings/data/flags", FUN_0023f540);
