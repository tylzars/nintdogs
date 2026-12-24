#include "code_0207782c.h"
#include "main/code_020208f4.h"
#include "code_0206ae88.h"
#include "code_0206c874.h"
#include "code_0206cab0.h"
#include "code_02075030.h"
#include "code_02077a28.h"
#include "geometry_flush_and_node_opcodes.h"
#include "registers.h"

s32 data_02153dc8;
s32 *data_02153dc0;

volatile u32 NNS_G3dFlagGXDmaAsync;

void simpleUnlock_(s32 *target) {
    *target = 0;
}

s32 NNS_G3dGeUseFastDma(s32 enabled) {
    data_02153dc8 = enabled;
    return enabled;
}

void NNS_G3dGeSendDL(u8 *commands, u32 commandLength) {
    s32 v0;

    if (commandLength < 0x100 || GXi_DmaId == -1) {
        NNS_G3dGeBufferOP_N(*(u32 *) commands, commands + 4, (commandLength >> 2) - 1);
        return;
    }
    NNS_G3dGeFlushBuffer();
    v0 = data_02153dc8;
    NNS_G3dFlagGXDmaAsync = 1;
    if (v0 != 0) {
        MI_SendGXCommandAsyncFast(GXi_DmaId, commands, commandLength, (void (*)(u32)) simpleUnlock_,
                                  (u32) &NNS_G3dFlagGXDmaAsync);
        return;
    }
    MI_SendGXCommandAsync(GXi_DmaId, commands, commandLength, (void (*)()) simpleUnlock_, (u32) &NNS_G3dFlagGXDmaAsync);
}

void NNS_G3dGeBufferOP_N(s32 command, void *parameters, s32 parameterCount) {
    s32 v0;

    if (data_02153dc0 != 0) {
        if (NNS_G3dFlagGXDmaAsync != 0) {
            v0 = data_02153dc0[0];
            if ((u32) (v0 + 1 + parameterCount) <= 0xc0) {
                data_02153dc0[0] = v0 + 1;
                (data_02153dc0 + 1)[v0] = command;
                if (parameterCount == 0) {
                    return;
                }
                MIi_CpuCopyFast(parameters, (u8 *) (data_02153dc0 + 1 + data_02153dc0[0]), parameterCount << 2);
                data_02153dc0[0] += parameterCount;
                return;
            }
        }
        if (data_02153dc0[0] != 0) {
            NNS_G3dGeFlushBuffer();
        } else if (NNS_G3dFlagGXDmaAsync != 0) {
            NNS_G3dGeWaitSendDL();
        }
    } else if (NNS_G3dFlagGXDmaAsync != 0) {
        NNS_G3dGeWaitSendDL();
    }
    reg_G3X_GXFIFO = command;
    MIi_CpuSend32(parameters, &reg_G3X_GXFIFO, parameterCount << 2);
}
