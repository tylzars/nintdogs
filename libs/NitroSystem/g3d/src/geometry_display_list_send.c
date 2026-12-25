#include "geometry_display_list_send.h"
#include "geometry_command_dma_fast.h"
#include "geometry_command_dma_send.h"
#include "geometry_buffer_flush.h"
#include "geometry_display_list_wait.h"
#include "registers.h"
#include "graphics_init_and_modes.h"
#include "cpu_halfword_copy_clear.h"

BOOL NNS_G3dFlagUseFastDma;
s32 *NNS_G3dGeBuffer;

volatile u32 NNS_G3dFlagGXDmaAsync;

void simpleUnlock_(s32 *target) {
    *target = FALSE;
}

BOOL NNS_G3dGeUseFastDma(BOOL enabled) {
    NNS_G3dFlagUseFastDma = enabled;
    return enabled;
}

void NNS_G3dGeSendDL(u8 *commands, u32 commandLength) {
    BOOL useFastDma;

    if (commandLength < 0x100 || GXi_DmaId == -1) {
        NNS_G3dGeBufferOP_N(*(u32 *) commands, commands + 4, (commandLength >> 2) - 1);
        return;
    }
    NNS_G3dGeFlushBuffer();
    useFastDma = NNS_G3dFlagUseFastDma;
    NNS_G3dFlagGXDmaAsync = TRUE;
    if (useFastDma) {
        MI_SendGXCommandAsyncFast(GXi_DmaId, commands, commandLength, (void (*)(u32)) simpleUnlock_,
                                  (u32) &NNS_G3dFlagGXDmaAsync);
        return;
    }
    MI_SendGXCommandAsync(GXi_DmaId, commands, commandLength, (void (*)()) simpleUnlock_, (u32) &NNS_G3dFlagGXDmaAsync);
}

// NNS_G3dGeBuffer holds the number of buffered words, then the words.
void NNS_G3dGeBufferOP_N(s32 command, void *parameters, s32 parameterCount) {
    s32 wordCount;

    if (NNS_G3dGeBuffer != NULL) {
        if (NNS_G3dFlagGXDmaAsync) {
            wordCount = NNS_G3dGeBuffer[0];
            if ((u32) (wordCount + 1 + parameterCount) <= GE_BUFFER_COMMAND_WORDS) {
                NNS_G3dGeBuffer[0] = wordCount + 1;
                (NNS_G3dGeBuffer + 1)[wordCount] = command;
                if (parameterCount == 0) {
                    return;
                }
                MIi_CpuCopyFast(parameters, NNS_G3dGeBuffer + 1 + NNS_G3dGeBuffer[0], parameterCount << 2);
                NNS_G3dGeBuffer[0] += parameterCount;
                return;
            }
        }
        if (NNS_G3dGeBuffer[0] != 0) {
            NNS_G3dGeFlushBuffer();
        } else if (NNS_G3dFlagGXDmaAsync) {
            NNS_G3dGeWaitSendDL();
        }
    } else if (NNS_G3dFlagGXDmaAsync) {
        NNS_G3dGeWaitSendDL();
    }
    reg_G3X_GXFIFO = command;
    MIi_CpuSend32(parameters, &reg_G3X_GXFIFO, parameterCount << 2);
}
