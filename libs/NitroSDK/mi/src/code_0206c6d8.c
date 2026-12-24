#include "code_0206c6d8.h"
#include "code_02065194.h"
#include "dma_transfer_start_and_card_reboot.h"

static inline void func_0206c6d8_inline(s32 a0) {
    vu32 *v1 = (vu32 *) 0x40000b0 + (a0 * 3 + 2);

    while ((*v1 & 0x80000000) != 0) {
    }
}

void func_0206c6d8(s32 a0, void *a1, s32 a2, u32 a3) {
    s32 v1;

    if (a3 == 0) {
        return;
    }
    func_0206c6d8_inline(a0);
    v1 = OS_DisableInterrupts();
    ((vu32 *) 0x40000e0)[a0] = a2;
    StartDmaTransferAndChannel0DummyWithoutIrqDisable(a0, (u32) (&((vu32 *) 0x40000e0)[a0]), (u32) a1,
                                                      (a3 >> 1) | 0x81000000);
    OS_RestoreInterrupts(v1);
    func_0206c6d8_inline(a0);
}
