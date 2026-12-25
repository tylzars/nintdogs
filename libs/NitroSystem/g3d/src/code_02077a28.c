#include "code_02077a28.h"
#include "code_02075030.h"
#include "code_0207782c.h"
#include "geometry_flush_and_node_opcodes.h"
#include "registers.h"

void NNS_G3dGeFlushBuffer(void) {
    s32 *commandBuffer;
    s32 wordCount;

    if (NNS_G3dFlagGXDmaAsync != 0) {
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
