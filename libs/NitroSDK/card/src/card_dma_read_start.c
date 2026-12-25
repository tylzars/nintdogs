#include "card_dma_read_start.h"
#include "wireless_library_init_and_messaging.h"
#include "card_enable_and_result.h"
#include "card_rom_backup_access.h"
#include "card_rom_read_finish.h"
#include "interrupt_callbacks_and_enable_mask.h"
#include "interrupt_handler_setter.h"
#include "dma_async_copy_control.h"
#include "card_resource_unlock.h"
#include "card_pulled_out_notify.h"

void CARDi_OnReadCard(void) {
    s32 len;
    u8 *dst;
    enum { SOURCE_OFFSET_ZERO } src;

    MI_StopDma(gAccessState.mDma);
    src = gAccessState.mSrc;
    dst = gAccessState.mDst;
    len = gAccessState.mLen;
    len -= ROM_READ_PAGE_SIZE;
    dst += ROM_READ_PAGE_SIZE;
    gAccessState.mSrc = src + ROM_READ_PAGE_SIZE;
    gAccessState.mDst = dst;
    gAccessState.mLen = len;
    if (len == 0) {
        OS_DisableIrqMask(CARD_IRQ_MASK);
        OS_ResetRequestIrqMask(CARD_IRQ_MASK);
        FinishCardRomRead();
    } else {
        SetCardDma();
    }
}

static inline BOOL DoesCardDmaTouchTcm(u32 dst, u32 len) {
    u32 dtcmStart;
    BOOL touchesTcm;
    u32 inItcm;

    dtcmStart = OS_GetDTCMAddress();
    touchesTcm = TRUE;
    inItcm = FALSE;
    if (dst + len > 0x1ff8000 && dst < 0x2000000) {
        inItcm = TRUE;
    }
    if (!inItcm && (dtcmStart >= dst + len || dtcmStart + 0x4000 <= dst)) {
        touchesTcm = FALSE;
    }
    return touchesTcm;
}

s32 CARDi_TryReadCardDma(RomStat *romStat) {
    CARDiCommon *const common = &gAccessState;
    u32 len;
    BOOL useDma = FALSE;
    BOOL dmaAligned = FALSE;
    BOOL dmaUsable = FALSE;
    u32 dst = (u32) common->mDst;
    enum { DST_AND_DMA_OK = 1 } dstAndChannelOk = 0;
    u32 enabled;

    if ((dst & 3) == 0 && common->mDma <= ROM_CARD_LAST_DMA_CHANNEL) {
        dstAndChannelOk = DST_AND_DMA_OK;
    }
    if (dstAndChannelOk != 0) {
        len = common->mLen;
        if (!DoesCardDmaTouchTcm(dst, len)) {
            dmaUsable = TRUE;
        }
    }
    if (dmaUsable && ((common->mSrc | common->mLen) & (ROM_READ_PAGE_SIZE - 1)) == 0) {
        dmaAligned = TRUE;
    }
    if (dmaAligned && common->mLen != 0) {
        useDma = TRUE;
    }
    // The control value of the cartridge header, with its 0x7000000 field replaced.
    romStat->mCtrl = (*(volatile s32 *) 0x27ffe60 & ~0x7000000) | 0xa1000000;
    if (useDma) {
        enabled = OS_DisableInterrupts();
        DC_StoreRange(common->mDst, common->mLen);
        DC_InvalidateRange(common->mDst, common->mLen);
        IC_InvalidateRange(common->mDst, common->mLen);
        OS_SetIrqFunction(CARD_IRQ_MASK, (void (*)(u32)) CARDi_OnReadCard);
        OS_ResetRequestIrqMask(CARD_IRQ_MASK);
        OS_EnableIrqMask(CARD_IRQ_MASK);
        DC_WaitWriteBufferEmpty();
        OS_RestoreInterrupts(enabled);
        SetCardDma();
    }
    return useDma;
}
