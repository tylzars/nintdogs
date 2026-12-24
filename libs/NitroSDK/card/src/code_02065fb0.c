#include "code_02065fb0.h"
#include "card_rom_read_and_dma.h"
#include "code_02063fc0.h"
#include "code_02065194.h"
#include "code_02065508.h"
#include "code_02066270.h"
#include "code_0207ed20.h"
#include "code_0207ef2c.h"
#include "dma_and_halfword_copy_and_fill.h"

// non-matching: regs, order: 15 words differ (first +0x18)
void func_02066104(void) {
    s32 v1;
    s32 v2;

    MI_StopDma((*(struct Unk02066104Z *) &gAccessState).mUnk_24);
    v1 = (*(struct Unk02066104Z *) &gAccessState).mUnk_20 - 0x200;
    v2 = (*(struct Unk02066104Z *) &gAccessState).mUnk_1c + 0x200;
    (*(struct Unk02066104Z *) &gAccessState).mUnk_18 = (*(struct Unk02066104Z *) &gAccessState).mUnk_18 + 0x200;
    (*(struct Unk02066104Z *) &gAccessState).mUnk_1c = v2;
    (*(struct Unk02066104Z *) &gAccessState).mUnk_20 = v1;
    if (v1 != 0) {
        SetCardDma();
        return;
    }
    OS_DisableIrqMask(0x80000);
    OS_ResetRequestIrqMask(0x80000);
    func_02066270();
}

// non-matching: size, frame: 20 bytes larger (0x168 vs 0x154); 57 words differ (first +0x0)
s32 func_02065fb0(s32 a0) {
    s32 v1;
    u32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u32 v7;
    u32 v8;
    s32 v9;
    s32 v10;
    s32 v11;

    v1 = 0;
    v2 = *(s32 *) ((u8 *) &gAccessState + 0x1c);
    v3 = 0;
    v4 = 0;
    v5 = 0;
    if ((v2 & 3) == 0 && (u32) * (s32 *) ((u8 *) &gAccessState + 0x24) <= 3) {
        v5 = 1;
    }
    if (v5 != 0) {
        v6 = *(s32 *) ((u8 *) &gAccessState + 0x20);
        v7 = OS_GetDTCMAddress();
        v8 = v2 + v6;
        v9 = 1;
        v10 = 0;
        if (v8 > 0x1ff8000 && v2 < 0x2000000) {
            v10 = 1;
        }
        if (v10 == 0 && (v7 >= v8 || (u32) (v7 + 0x4000) <= v2)) {
            v9 = 0;
        }
        if (v9 == 0) {
            v4 = 1;
        }
    }
    if (v4 != 0 && ((*(s32 *) ((u8 *) &gAccessState + 0x18) | *(s32 *) ((u8 *) &gAccessState + 0x20)) & 0x1ff) == 0) {
        v3 = 1;
    }
    if (v3 != 0 && *(s32 *) ((u8 *) &gAccessState + 0x20) != 0) {
        v1 = 1;
    }
    *(s32 *) ((u8 *) a0 + 4) = (*(volatile s32 *) 0x27ffe60 & ~0x7000000) | 0xa1000000;
    if (v1 != 0) {
        v11 = OS_DisableInterrupts();
        DC_StoreRange((const void *) ((struct Unk02063fc0U *) (*(s32 *) ((u8 *) &gAccessState + 0x1c))),
                      (u32) (*(s32 *) ((u8 *) &gAccessState + 0x20)));
        DC_InvalidateRange((void *) (*(s32 *) ((u8 *) &gAccessState + 0x1c)),
                           (u32) (*(s32 *) ((u8 *) &gAccessState + 0x20)));
        IC_InvalidateRange((void *) (*(s32 *) ((u8 *) &gAccessState + 0x1c)),
                           (u32) (*(s32 *) ((u8 *) &gAccessState + 0x20)));
        OS_SetIrqFunction(0x80000, (void (*)())((s32) func_02066104));
        OS_ResetRequestIrqMask(0x80000);
        OS_EnableIrqMask(0x80000);
        DC_WaitWriteBufferEmpty();
        OS_RestoreInterrupts((u32) v11);
        SetCardDma();
    }
    return v1;
}
