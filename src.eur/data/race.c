#include "common.h"

#include "data/race.h"
#include "data/player_data.h"

int HasPlayerBeatenNpcInRace(int townIndex, int shopIndex) {
    int adjustedTownIndex = 9;
    uint64_t mask;
    if (townIndex != 13) {
    	adjustedTownIndex = townIndex - 1;
    }
    mask = 1;
    mask = mask << shopIndex;
    return (g_PlayerData->racerBeatenFlags[adjustedTownIndex] & mask) != 0;
}

void SetBeatenNpcInRace(int townIndex, int npcIndex) {
    int adjustedTownIndex = 9;
    uint64_t mask;
    if (townIndex != 13) {
    	adjustedTownIndex = townIndex - 1;
    }
    mask = 1;
    mask = mask << npcIndex;
    g_PlayerData->racerBeatenFlags[adjustedTownIndex] |= mask;
}
