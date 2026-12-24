#include "code_02065fb0.h"
#include "card_rom_read_and_dma.h"
#include "wireless_library_init_and_messaging.h"
#include "code_02065194.h"
#include "code_02065508.h"
#include "code_02066270.h"
#include "code_0207ed20.h"
#include "code_0207ef2c.h"
#include "dma_and_halfword_copy_and_fill.h"
#include "code_020653c8.h"
#include "code_02066588.h"

void CARDi_OnReadCard(void) {
    s32 v1;
    s32 v2;
    enum { func_02066104_enum } v3;

    MI_StopDma(gAccessState.mDma);
    v3 = gAccessState.mSrc;
    v2 = (s32) gAccessState.mDst;
    v1 = gAccessState.mLen;
    v1 -= ROM_READ_PAGE_SIZE;
    v2 += ROM_READ_PAGE_SIZE;
    gAccessState.mSrc = v3 + ROM_READ_PAGE_SIZE;
    gAccessState.mDst = (u8 *) v2;
    gAccessState.mLen = v1;
    if (v1 == 0) {
        OS_DisableIrqMask(CARD_IRQ_MASK);
        OS_ResetRequestIrqMask(CARD_IRQ_MASK);
        func_02066270();
    } else {
        SetCardDma();
    }
}

static inline s32 DoesCardDmaTouchTcm(u32 dst, u32 len) {
    u32 dtcmStart;
    s32 touchesTcm;
    u32 inItcm;

    dtcmStart = OS_GetDTCMAddress();
    touchesTcm = 1;
    inItcm = 0;
    if (dst + len > 0x1ff8000 && dst < 0x2000000) {
        inItcm = 1;
    }
    if (inItcm == 0 && (dtcmStart >= dst + len || dtcmStart + 0x4000 <= dst)) {
        touchesTcm = 0;
    }
    return touchesTcm;
}

s32 CARDi_TryReadCardDma(RomStat *romStat) {
    CARDiCommon *const v1 = &gAccessState;
    u32 v3;
    s32 v4 = 0;
    s32 v5 = 0;
    s32 v6 = 0;
    u32 v2 = (u32) v1->mDst;
    enum { func_02065fb0_enum = 1 } v7 = 0;
    u32 v11;

    if ((v2 & 3) == 0 && v1->mDma <= ROM_CARD_LAST_DMA_CHANNEL) {
        v7 = func_02065fb0_enum;
    }
    if (v7 != 0) {
        v3 = v1->mLen;
        if (DoesCardDmaTouchTcm(v2, v3) == 0) {
            v6 = 1;
        }
    }
    if (v6 != 0 && ((v1->mSrc | v1->mLen) & (ROM_READ_PAGE_SIZE - 1)) == 0) {
        v5 = 1;
    }
    if (v5 != 0 && v1->mLen != 0) {
        v4 = 1;
    }
    romStat->mCtrl = (*(volatile s32 *) 0x27ffe60 & ~0x7000000) | 0xa1000000;
    if (v4 != 0) {
        v11 = OS_DisableInterrupts();
        DC_StoreRange(v1->mDst, v1->mLen);
        DC_InvalidateRange(v1->mDst, v1->mLen);
        IC_InvalidateRange(v1->mDst, v1->mLen);
        OS_SetIrqFunction(CARD_IRQ_MASK, (void (*)(u32)) CARDi_OnReadCard);
        OS_ResetRequestIrqMask(CARD_IRQ_MASK);
        OS_EnableIrqMask(CARD_IRQ_MASK);
        DC_WaitWriteBufferEmpty();
        OS_RestoreInterrupts(v11);
        SetCardDma();
    }
    return v4;
}
