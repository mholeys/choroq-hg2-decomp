#include "common.h"

#include "data/player_data.h"

extern void sndmod_PlaySound(uint32_t sound); // 0025b2c8

INCLUDE_ASM("asm.eur/nonmatchings/data/money", CheckCoinCollected_0023f750);

INCLUDE_ASM("asm.eur/nonmatchings/data/money", TakeMoneyFromPlayer_0023f7b8);
// Almost matching, V0 not v1
// s32 TakeMoneyFromPlayer_0023f7b8(s32 charge, s32 playerIndex) {
    
//     if (g_PlayerData[playerIndex].money >= charge) {
//         g_PlayerData[playerIndex].money -= charge;
//         if (g_PlayerData[playerIndex].money > 0xF423F) {
//             g_PlayerData[playerIndex].money = 0xF423F;
//         }
//         if (charge != 0) {
//             sndmod_PlaySound(0x305U);
//             return 0;
//         }
//         return 0;
//     }
//     return -1;
// }
