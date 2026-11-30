#include "common.h"
#include "data/path_data.h"

AiPathSet* getAiPath_00262588(int townNumber, int npcIndex) {
    if ((AiDrivingPaths[townNumber]) && ((&AiDrivingPaths[townNumber][npcIndex])->positions)) {
        return &AiDrivingPaths[townNumber][npcIndex];
    }
    return NULL;
}
