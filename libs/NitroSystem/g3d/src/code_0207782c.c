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

void func_02077a04(s32 *a0) {
    *a0 = 0;
}

s32 func_020779f4(s32 a0) {
    data_02153dc8 = a0;
    return a0;
}

void func_02077928(u8 *a0, u32 a1) {
    s32 v0;

    if (a1 < 0x100 || GXi_DmaId == -1) {
        func_0207782c(*(u32 *) a0, a0 + 4, (a1 >> 2) - 1);
        return;
    }
    func_02077a28();
    v0 = data_02153dc8;
    NNS_G3dFlagGXDmaAsync = 1;
    if (v0 != 0) {
        MI_SendGXCommandAsyncFast(GXi_DmaId, a0, a1, (void (*)(u32)) func_02077a04, (u32) &NNS_G3dFlagGXDmaAsync);
        return;
    }
    MI_SendGXCommandAsync(GXi_DmaId, a0, a1, (void (*)()) func_02077a04, (u32) &NNS_G3dFlagGXDmaAsync);
}

void func_0207782c(s32 a0, void *a1, s32 a2) {
    s32 v0;

    if (data_02153dc0 != 0) {
        if (NNS_G3dFlagGXDmaAsync != 0) {
            v0 = data_02153dc0[0];
            if ((u32) (v0 + 1 + a2) <= 0xc0) {
                data_02153dc0[0] = v0 + 1;
                (data_02153dc0 + 1)[v0] = a0;
                if (a2 == 0) {
                    return;
                }
                MIi_CpuCopyFast(a1, (u8 *) (data_02153dc0 + 1 + data_02153dc0[0]), a2 << 2);
                data_02153dc0[0] += a2;
                return;
            }
        }
        if (data_02153dc0[0] != 0) {
            func_02077a28();
        } else if (NNS_G3dFlagGXDmaAsync != 0) {
            NNS_G3dGeWaitSendDL();
        }
    } else if (NNS_G3dFlagGXDmaAsync != 0) {
        NNS_G3dGeWaitSendDL();
    }
    reg_G3X_GXFIFO = a0;
    MIi_CpuSend32(a1, &reg_G3X_GXFIFO, a2 << 2);
}
