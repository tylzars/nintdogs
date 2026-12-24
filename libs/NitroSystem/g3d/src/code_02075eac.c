#include "code_02075eac.h"
#include "code_02008d74.h"
#include "code_02067ef8.h"
#include "code_0207470c.h"
#include "code_02074794.h"
#include "code_020748c0.h"
#include "code_0207782c.h"
#include "code_02077a28.h"
#include "geometry_clear_fog_and_matrix_stack.h"
#include "matrix_concat_and_fixed_division.h"

// non-matching: size, frame: 52 bytes larger (0x3cc vs 0x398); 132 words differ (first +0x0)
void func_02075eac(s32 a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    void *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    void *v11;
    s32 v12;
    MtxFx44 *v13;
    MtxFx44 *v14;
    s32 v15;
    s32 v16;
    s32 v17;
    u8 b0[4];
    u8 b4[4];
    u8 b8[16];
    u8 b24[16];
    u8 b40[32];
    u8 b72[64];
    u8 b136[68];

    v1 = *(s32 *) ((u8 *) a0 + 8);
    v2 = 2;
    if ((v1 & 0x200) == 0) {
        if (a1 == 0x40 || a1 == 0x60) {
            v2++;
            if ((v1 & 0x100) == 0) {
                if (a1 == 0x40) {
                    v3 = *(s32 *) ((u8 *) a0);
                }
                v4 = (void *) ((s32) b0);
                if (a1 == 0x40) {
                    v5 = *(u8 *) ((u8 *) v3 + 2);
                    *(s32 *) ((u8 *) b0) = v5;
                } else {
                    *(s32 *) ((u8 *) b0) = *(u8 *) ((u8 *) *(s32 *) ((u8 *) a0) + 3);
                }
                func_0207782c(0x14, v4, 1);
            }
        }
        v6 = *(s32 *) ((u8 *) a0 + 0x2c) != 0 ? *(u8 *) ((u8 *) a0 + 0x94) : 0;
        if (v6 == 1) {
            *(s32 *) ((u8 *) a0 + 8) &= ~0x40;
            ((s32(*)()) * (s32 *) ((u8 *) a0 + 0x2c))(a0, v7);
            v8 = *(s32 *) ((u8 *) a0 + 0x2c);
            if (v8 != 0) {
                v6 = *(u8 *) ((u8 *) a0 + 0x94);
            }
            v9 = *(s32 *) ((u8 *) a0 + 8);
            if (v8 == 0) {
                v6 = 0;
            }
            v10 = v9 & 0x40;
        } else {
            v10 = 0;
        }
        if ((*(s32 *) ((u8 *) a0 + 8) & 0x100) == 0 && v10 == 0) {
            func_02077a28();
            *(volatile s32 *) 0x4000400 = 0x151110;
            *(volatile s32 *) 0x4000400 = 0;
            *(volatile s32 *) 0x4000400 = 0;
            v11 = (void *) ((s32) b8);
            while (G3X_GetClipMtx(v11) != 0) {
            }
            v12 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0xfc);
            if ((v12 & 1) != 0) {
                MTX_Copy43To44_(func_02074750(), (s32) b72);
                v14 = (MtxFx44 *) ((s32) b8);
                MTX_Concat44(v14, (MtxFx44 *) ((s32) b72), v14);
            } else if ((v12 & 2) != 0) {
                MTX_Copy43To44_((s32) &data_02150ea4, (s32) b136);
                v13 = (MtxFx44 *) ((s32) b8);
                MTX_Concat44(v13, (MtxFx44 *) ((s32) b136), v13);
            }
            *(s32 *) ((u8 *) data_0213cc78) = *(s32 *) ((u8 *) b40 + 0x10);
            *(s32 *) ((u8 *) data_0213cc78 + 4) = *(s32 *) ((u8 *) b40 + 0x14);
            *(s32 *) ((u8 *) data_0213cc78 + 8) = *(s32 *) ((u8 *) b40 + 0x18);
            *(s32 *) ((u8 *) data_0213cc84) = VEC_Mag((Vec3 *) ((s32) b8));
            *(s32 *) ((u8 *) data_0213cc84 + 4) = VEC_Mag((Vec3 *) ((s32) b24));
            *(s32 *) ((u8 *) data_0213cc84 + 8) = VEC_Mag((Vec3 *) ((s32) b40));
            if (*(s32 *) ((u8 *) b24 + 4) == 0 && *(s32 *) ((u8 *) b24 + 8) == 0) {
                VEC_Normalize((Vec3 *) ((s32) b40), (Vec3 *) ((s32) data_0213cc54 + 0x18));
                *(s32 *) ((u8 *) data_0213cc54 + 0x14) = -*(s32 *) ((u8 *) data_0213cc54 + 0x1c);
                *(s32 *) ((u8 *) data_0213cc54 + 0x10) = *(s32 *) ((u8 *) data_0213cc54 + 0x20);
            } else {
                VEC_Normalize((Vec3 *) ((s32) b24), (Vec3 *) ((s32) data_0213cc54 + 0xc));
                *(s32 *) ((u8 *) data_0213cc54 + 0x1c) = -*(s32 *) ((u8 *) data_0213cc54 + 0x14);
                *(s32 *) ((u8 *) data_0213cc54 + 0x20) = *(s32 *) ((u8 *) data_0213cc54 + 0x10);
            }
            v15 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0xfc);
            if ((v15 & 1) != 0) {
                *(volatile s32 *) 0x4000400 = 0x171012;
                func_0206cc24((void *) ((s32) data_0213cc4c), 0x4000400, 8);
                func_0206cc24(func_0207470c(), 0x4000400, 0x30);
                *(volatile s32 *) 0x4000400 = 0x1b19;
                func_0206cc24((void *) ((s32) data_0213cc54), 0x4000400, 0x3c);
            } else if ((v15 & 2) != 0) {
                *(volatile s32 *) 0x4000400 = 0x171012;
                func_0206cc24((void *) ((s32) data_0213cc4c), 0x4000400, 8);
                func_0206cc24(NNS_G3dGlbGetInvV(), 0x4000400, 0x30);
                *(volatile s32 *) 0x4000400 = 0x1b19;
                func_0206cc24((void *) ((s32) data_0213cc54), 0x4000400, 0x3c);
            } else {
                func_0206cc24((void *) ((s32) data_0213cc48), 0x4000400, 0x48);
            }
        }
        if (v6 != 3) {
            v16 = 0;
        } else {
            *(s32 *) ((u8 *) a0 + 8) &= ~0x40;
            ((s32(*)()) * (s32 *) ((u8 *) a0 + 0x2c))(a0, v17);
            v16 = *(s32 *) ((u8 *) a0 + 8) & 0x40;
        }
        if (a1 == 0x20 || a1 == 0x60) {
            v2++;
            if (v16 == 0 && (*(s32 *) ((u8 *) a0 + 8) & 0x100) == 0) {
                *(s32 *) ((u8 *) b4) = *(u8 *) ((u8 *) *(s32 *) ((u8 *) a0) + 2);
                func_0207782c(0x13, (void *) ((s32) b4), 1);
            }
        }
        *(s32 *) ((u8 *) a0) += v2;
        return;
    }
    if (a1 == 0x40 || a1 == 0x60) {
        v2++;
    }
    if (a1 == 0x20 || a1 == 0x60) {
        v2++;
    }
    *(s32 *) ((u8 *) a0) += v2;
}
