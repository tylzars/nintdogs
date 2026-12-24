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

void func_02066104(void) {
    s32 v1;
    s32 v2;
    enum { func_02066104_enum } v3;

    MI_StopDma(gAccessState.mUnk_24);
    v3 = ((struct Unk02066104 *) &gAccessState)->mUnk_18;
    v2 = (s32) ((struct Unk02066104 *) &gAccessState)->mUnk_1c;
    v1 = ((struct Unk02066104 *) &gAccessState)->mUnk_20;
    v1 -= ROM_READ_PAGE_SIZE;
    v2 += ROM_READ_PAGE_SIZE;
    ((struct Unk02066104 *) &gAccessState)->mUnk_18 = v3 + ROM_READ_PAGE_SIZE;
    ((struct Unk02066104 *) &gAccessState)->mUnk_1c = (u8 *) v2;
    ((struct Unk02066104 *) &gAccessState)->mUnk_20 = v1;
    if (v1 == 0) {
        OS_DisableIrqMask(CARD_IRQ_MASK);
        OS_ResetRequestIrqMask(CARD_IRQ_MASK);
        func_02066270();
    } else {
        SetCardDma();
    }
}

static inline s32 func_02065fb0_inline(u32 a0, u32 a1) {
    u32 v1;
    s32 v2;
    u32 v3;

    v1 = OS_GetDTCMAddress();
    v2 = 1;
    v3 = 0;
    if (a0 + a1 > 0x1ff8000 && a0 < 0x2000000) {
        v3 = 1;
    }
    if (v3 == 0 && (v1 >= a0 + a1 || v1 + 0x4000 <= a0)) {
        v2 = 0;
    }
    return v2;
}

s32 func_02065fb0(RomStat *a0) {
    struct Unk0214ec20 *const v1 = &gAccessState;
    u32 v3;
    s32 v4 = 0;
    s32 v5 = 0;
    s32 v6 = 0;
    u32 v2 = (u32) v1->mUnk_1c;
    enum { func_02065fb0_enum = 1 } v7 = 0;
    u32 v11;

    if ((v2 & 3) == 0 && v1->mUnk_24 <= ROM_CARD_LAST_DMA_CHANNEL) {
        v7 = func_02065fb0_enum;
    }
    if (v7 != 0) {
        v3 = ((struct Unk02066104 *) v1)->mUnk_20;
        if (func_02065fb0_inline(v2, v3) == 0) {
            v6 = 1;
        }
    }
    if (v6 != 0 && ((v1->mUnk_18 | v1->mUnk_20) & (ROM_READ_PAGE_SIZE - 1)) == 0) {
        v5 = 1;
    }
    if (v5 != 0 && v1->mUnk_20 != 0) {
        v4 = 1;
    }
    a0->mCtrl = (*(volatile s32 *) 0x27ffe60 & ~0x7000000) | 0xa1000000;
    if (v4 != 0) {
        v11 = OS_DisableInterrupts();
        DC_StoreRange(v1->mUnk_1c, v1->mUnk_20);
        DC_InvalidateRange(v1->mUnk_1c, v1->mUnk_20);
        IC_InvalidateRange(v1->mUnk_1c, v1->mUnk_20);
        OS_SetIrqFunction(CARD_IRQ_MASK, (void (*)(u32)) func_02066104);
        OS_ResetRequestIrqMask(CARD_IRQ_MASK);
        OS_EnableIrqMask(CARD_IRQ_MASK);
        DC_WaitWriteBufferEmpty();
        OS_RestoreInterrupts(v11);
        SetCardDma();
    }
    return v4;
}
