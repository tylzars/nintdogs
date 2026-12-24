#include "code_0207782c.h"
#include "code_020239a4.h"
#include "code_0206ae88.h"
#include "code_0206c874.h"
#include "code_0206cab0.h"
#include "code_02075eac.h"
#include "code_02077a28.h"
#include "geometry_flush_and_node_opcodes.h"
#include "registers.h"

void func_02077a04(s32 *a0) {
    *a0 = 0;
}

s32 func_020779f4(s32 a0) {
    data_02153dc8 = a0;
    return a0;
}

// non-matching: regs: 4 words differ (first +0x58)
void func_02077928(u8 *a0, u32 a1) {
    s32 v1;

    if (a1 < 0x100 || *(s32 *) ((u8 *) &GXi_DmaId) == -1) {
        func_0207782c(*(s32 *) (a0), (void *) ((s32) a0 + 4), (a1 >> 2) - 1);
        return;
    }
    func_02077a28();
    v1 = *(s32 *) ((u8 *) &data_02153dc8);
    *(s32 *) ((u8 *) &NNS_G3dFlagGXDmaAsync) = 1;
    if (v1 != 0) {
        MI_SendGXCommandAsyncFast(*(s32 *) ((u8 *) &GXi_DmaId), a0, a1, (void (*)())((s32) func_02077a04),
                                  (s32) &NNS_G3dFlagGXDmaAsync);
        return;
    }
    func_0206cab0(*(s32 *) ((u8 *) &GXi_DmaId), a0, a1, func_02077a04, (s32) &NNS_G3dFlagGXDmaAsync);
}

// non-matching: size: 28 bytes larger (0x118 vs 0xfc); 32 words differ (first +0x4)
s32 func_0207782c(s32 a0, void *a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = *(s32 *) ((u8 *) &data_02153dc0);
    if (v1 == 0) {
        if (*(s32 *) ((u8 *) &NNS_G3dFlagGXDmaAsync) != 0) {
            NNS_G3dGeWaitSendDL();
        }
        *(volatile s32 *) 0x4000400 = a0;
        return func_0206cc24(a1, &reg_G3X_GXFIFO, a2 << 2);
    }
    if (*(s32 *) ((u8 *) &NNS_G3dFlagGXDmaAsync) != 0) {
        v2 = *(s32 *) ((u8 *) v1);
        v3 = v2 + 1;
        if ((u32) (v3 + a2) <= 0xc0) {
            *(s32 *) ((u8 *) v1) = v3;
            *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02153dc0) + (v2 << 2) + 4) = a0;
            if (a2 == 0) {
                return *(s32 *) ((u8 *) &data_02153dc0) + (v2 << 2);
            }
            v4 = *(s32 *) ((u8 *) &data_02153dc0);
            v5 = *(s32 *) ((u8 *) v4);
            v6 = v4 + 4;
            func_0206cc88(a1, (u8 *) (v6 + (v5 << 2)), a2 << 2);
            v7 = *(s32 *) ((u8 *) &data_02153dc0);
            v8 = *(s32 *) ((u8 *) v7) + a2;
            *(s32 *) ((u8 *) v7) = v8;
            return v8;
        }
    }
    if (*(s32 *) ((u8 *) v1) != 0) {
        func_02077a28();
    } else if (*(s32 *) ((u8 *) &NNS_G3dFlagGXDmaAsync) != 0) {
        NNS_G3dGeWaitSendDL();
    }
    *(volatile s32 *) 0x4000400 = a0;
    return func_0206cc24(a1, &reg_G3X_GXFIFO, a2 << 2);
}
