#include "code_02077a28.h"
#include "code_02075030.h"
#include "code_0207782c.h"
#include "geometry_flush_and_node_opcodes.h"
#include "registers.h"

void NNS_G3dGeFlushBuffer(void) {
    s32 *v1;
    s32 v2;

    if (NNS_G3dFlagGXDmaAsync != 0) {
        NNS_G3dGeWaitSendDL();
    }
    v1 = NNS_G3dGeBuffer;
    if (!v1) {
        return;
    }
    v2 = *v1;
    if (v2 == 0) {
        return;
    }
    MIi_CpuSend32(v1 + 1, &reg_G3X_GXFIFO, v2 << 2);
    *NNS_G3dGeBuffer = 0;
}
