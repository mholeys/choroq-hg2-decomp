#include "common.h"

#define SCE_DMA_CNT_ID 7 << 4;

void setDmaTagLength_typeCnt_00208438(sceDmaTag* dmaPacket, int16_t qwordLength) {
    dmaPacket->qwc = qwordLength;
    dmaPacket->id = SCE_DMA_CNT_ID;
    dmaPacket->next = NULL;
}
