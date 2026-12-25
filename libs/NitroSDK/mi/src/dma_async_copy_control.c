#include "dma_async_copy_control.h"
#include "registers.h"
#include "card_enable_and_result.h"
#include "interrupt_callbacks_and_enable_mask.h"
#include "terminate_by_endless_halt.h"
#include "dma_transfer_start.h"

void OSi_EnterDmaCallback(u32 dmaNo, void (*callback)(u32), u32 arg);
void StartDmaTransfer(u32 channelIndex, const void *source, u32 destination, u32 control);
u32 OS_DisableInterrupts(void);
u32 OS_RestoreInterrupts(u32 a);
void OS_Terminate(void);

void MI_DmaCopy32Async(u32 dmaNo, const void *src, void *dest, u32 size, void (*callback)(u32), u32 arg) {
    MIi_CheckDma0SourceAddress(dmaNo, src, size, 0);
    if (size == 0) {
        if (callback != NULL) {
            callback(arg);
        }
        return;
    }
    MI_WaitDma(dmaNo);
    if (callback != NULL) {
        OSi_EnterDmaCallback(dmaNo, callback, arg);
        StartDmaTransfer(dmaNo, src, (u32) dest, (size >> 2) | 0xc4000000);
    } else {
        StartDmaTransfer(dmaNo, src, (u32) dest, (size >> 2) | 0x84000000);
    }
}

void MI_WaitDma(u32 dmaNo) {
    u32 enabled;
    vu32 *dmaRegs;
    vu32 *dmaCnt;

    enabled = OS_DisableInterrupts();
    dmaCnt = &(&reg_MI_DMA0SAD)[dmaNo * 3 + 2];
    while (*dmaCnt & 0x80000000) {
    }
    if (dmaNo == 0) {
        *(vu32 *) (0x4000000 + dmaNo * 12 + 0xb0) = 0;
        dmaRegs = (vu32 *) (0x40000b0 + dmaNo * 12);
        dmaRegs[1] = 0;
        dmaRegs[2] = 0x81400001;
    }
    OS_RestoreInterrupts(enabled);
}

void MI_StopDma(u32 dmaNo) {
    u32 enabled;
    vu32 *dmaRegs;
    vu16 *dmaCnt;

    enabled = OS_DisableInterrupts();
    dmaCnt = &((vu16 *) &reg_MI_DMA0SAD)[dmaNo * 6 + 5];
    *dmaCnt &= ~0x3a00;
    *dmaCnt &= ~0x8000;
    *dmaCnt;
    *dmaCnt;
    if (dmaNo == 0) {
        *(vu32 *) (0x4000000 + dmaNo * 12 + 0xb0) = 0;
        dmaRegs = (vu32 *) (0x40000b0 + dmaNo * 12);
        dmaRegs[1] = 0;
        dmaRegs[2] = 0x81400001;
    }
    OS_RestoreInterrupts(enabled);
}

void MIi_CheckAnotherAutoDMA(u32 dmaNo, u32 dmaType) {
    s32 channel;
    vu32 *control;
    u32 timing;
    u32 value;

    control = &reg_MI_DMA0CNT;
    for (channel = 0; channel < 3; channel++, control += 3) {
        if (channel == dmaNo) {
            continue;
        }
        value = *control;
        if ((value & 0x80000000) == 0) {
            continue;
        }
        timing = value & 0x38000000;
        if (timing == dmaType) {
            continue;
        }
        if (timing == 0x8000000 && dmaType == 0x10000000) {
            continue;
        }
        if (timing == 0x10000000 && dmaType == 0x8000000) {
            continue;
        }
        if (timing == 0x18000000 || timing == 0x20000000 || timing == 0x28000000 || timing == 0x30000000 ||
            timing == 0x38000000 || timing == 0x8000000 || timing == 0x10000000) {
            OS_Terminate();
        }
    }
}

void MIi_CheckDma0SourceAddress(u32 dmaNo, const void *src, u32 size, u32 dir) {
    u32 end;
    u32 srcTop;

    if (dmaNo != 0) {
        return;
    }
    end = (u32) src;
    srcTop = end & 0xff000000;
    if (dir != 0) {
        if (dir == 0x800000) {
            end -= size;
        }
    } else {
        end += size;
    }
    if (srcTop == 0x4000000 || srcTop >= 0x8000000 || (end & 0xff000000) == 0x4000000 ||
        (end & 0xff000000) >= 0x8000000) {
        OS_Terminate();
    }
}

// Writes bank to the WRAM bank control byte at 0x4000247.
void MI_SetWramBank(u32 bank) {
    reg_GX_VRAMCNT_WRAM = bank;
}
