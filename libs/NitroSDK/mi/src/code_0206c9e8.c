#include "code_0206c9e8.h"
#include "code_01ffdbd0.h"
#include "code_0207ed20.h"
#include "code_0206c874.h"

void MIi_DMACallback(u32 arg);
extern MIiGXDmaParams MIi_GXDmaParams;

void MIi_FIFOCallback(u32 p) {
    u8 *b;
    u32 a;

    a = MIi_GXDmaParams.mLength;
    if (a == 0) {
        return;
    }
    if (a >= 0x1d8) {
        a = 0x1d8;
    }
    b = MIi_GXDmaParams.mSrc;
    MIi_GXDmaParams.mLength -= a;
    MIi_GXDmaParams.mSrc = b + a;
    if (MIi_GXDmaParams.mLength == 0) {
        OSi_EnterDmaCallback(MIi_GXDmaParams.mDmaNo, MIi_DMACallback, 0);
        StartDmaTransfer(MIi_GXDmaParams.mDmaNo, b, 0x04000400, 0xc4400000 | (a >> 2));
        OS_ResetRequestIrqMask(0x200000);
        return;
    }
    StartDmaTransfer(MIi_GXDmaParams.mDmaNo, b, 0x04000400, 0x84400000 | (a >> 2));
    OS_ResetRequestIrqMask(0x200000);
}
