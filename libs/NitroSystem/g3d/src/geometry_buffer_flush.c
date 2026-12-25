#include "geometry_buffer_flush.h"
#include "geometry_display_list_send.h"
#include "geometry_display_list_wait.h"
#include "registers.h"
#include "cpu_halfword_copy_clear.h"

void NNS_G3dGeFlushBuffer(void) {
    s32 *commandBuffer;
    s32 wordCount;

    if (NNS_G3dFlagGXDmaAsync) {
        NNS_G3dGeWaitSendDL();
    }
    commandBuffer = NNS_G3dGeBuffer;
    if (!commandBuffer) {
        return;
    }
    wordCount = *commandBuffer;
    if (wordCount == 0) {
        return;
    }
    MIi_CpuSend32(commandBuffer + 1, &reg_G3X_GXFIFO, wordCount << 2);
    *NNS_G3dGeBuffer = 0;
}
