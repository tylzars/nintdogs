#include "code_0206c6d8.h"
#include "code_02065194.h"
#include "dma_transfer_start_and_card_reboot.h"

// non-matching: size: 16 bytes larger (0xa0 vs 0x90); 14 words differ (first +0x20)
void func_0206c6d8(s32 a0, void *a1, s32 a2, u32 a3) {
    s32 v1;

    if (a3 == 0) {
        return;
    }
    while ((*(s32 *) ((u8 *) (a0 * 3 + 2 << 2) + 0x40000b0) & 0x80000000) != 0) {
    }
    v1 = OS_DisableInterrupts();
    *(s32 *) ((u8 *) (a0 << 2) + 0x40000e0) = a2;
    StartDmaTransferAndChannel0DummyWithoutIrqDisable(a0, (a0 << 2) + 0x40000e0, (u32) a1, (a3 >> 1) | 0x81000000);
    OS_RestoreInterrupts(v1);
    while ((*(s32 *) ((u8 *) (a0 * 3 + 2 << 2) + 0x40000b0) & 0x80000000) != 0) {
    }
}
