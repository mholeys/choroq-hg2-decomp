#include "common.h"

#include "game_state.h"
#include "data/player_data.h"

extern int D_182C8E8[];
extern int QRallyTargetTown;
extern char QRallyTownOrder[];
extern int TimeCounter;

// INCLUDE_ASM("asm.eur/nonmatchings/data/q_rally", UpdateQRallyTargetTown_0023f890);
void UpdateQRallyTargetTown_0023f890(int qRallyStageIndex) {
    u32 total;

    if (qRallyStageIndex != 0) {
        (D_182C8E8[qRallyStageIndex - 1]) = TimeCounter;
        if (qRallyStageIndex == 6) {
            total = D_182C8E8[0] + D_182C8E8[1] + D_182C8E8[2] + D_182C8E8[3] + D_182C8E8[4] + D_182C8E8[5];
            D_182C8E8[6] = total;
            if (total < g_PlayerData->qRallyResultTime) {
                g_PlayerData->qRallyResultTime = total;
            }
        }
    }
    TimeCounter = 0;
    QRallyTargetTown = QRallyTownOrder[qRallyStageIndex];
}


// INCLUDE_ASM("asm.eur/nonmatchings/data/q_rally", GetNextQRallyTownIndex_maybe_0023f918);
s32 GetNextQRallyTownIndex_maybe_0023f918(void) {
    s32 town;

    town = 0;
    if (QRallyTargetTown != QRallyTownOrder[0]) {
        while (town < 6) {
            if (QRallyTargetTown == QRallyTownOrder[town]) {
                break;
            }
            town++;
        }
    }
    return town;
}



bool CheckCurrentDoorIsQGarageForQRally_0023f970(GameState* gState) {
    bool valid;

    valid = 0;
    if ((s8) gState->townIndex == QRallyTargetTown) {
        valid = gState->shopReturnIndex == 0;
    }
    return valid;
}
