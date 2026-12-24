#include "code_02066388.h"
#include "arm_fifo_messaging.h"
#include "code_0200347c.h"
#include "code_02065194.h"
#include "code_020652a4.h"
#include "code_02065508.h"
#include "code_0207f59c.h"

// non-matching: size: 4 bytes smaller (0x138 vs 0x13c); 14 words differ (first +0x14)
s32 func_02066388(struct Unk0214ec20 *a0, s32 a1, s32 a2) {
    s32 v1;
    struct Unk0214ea80 *v2;
    s32 v3;
    s32 v4;

    v1 = a2;
    if ((a0->mUnk_34 & 2) == 0) {
        a0->mUnk_34 = a0->mUnk_34 | 2;
        while (PXI_IsCallbackReady(0xb, 1) == 0) {
            OS_SpinWait((u32) 0x64);
        }
        func_02066388(a0, 0, 1);
    }
    func_0208022c((const void *) a0->mUnk_00, (u32) ((struct Unk02140fe8 *) 0x40));
    DC_WaitWriteBufferEmpty();
    do {
        a0->mUnk_04 = a1;
        a0->mUnk_34 = a0->mUnk_34 | 0x20;
        while (PXI_SendWordByFifo(0xb, a1, 1) < 0) {
        }
        if (a1 == 0) {
            v2 = a0->mUnk_00;
            while (PXI_SendWordByFifo(0xb, (u32) v2, 1) < 0) {
            }
        }
        v3 = OS_DisableInterrupts();
        while ((a0->mUnk_34 & 0x20) != 0) {
            SleepThread(0);
        }
        OS_RestoreInterrupts((u32) v3);
        v4 = a0->mUnk_00->mUnk_00;
        if (v4 != 4) {
            break;
        }
        v1--;
    } while (v1 > 0);
    return v4 == 0;
}
