#include "code_02075eac.h"
#include "code_02067ef8.h"
#include "code_020742bc.h"
#include "code_0207470c.h"
#include "code_02074794.h"
#include "code_02074848.h"
#include "code_020748c0.h"
#include "code_0207782c.h"
#include "code_02077a28.h"
#include "geometry_clear_fog_and_matrix_stack.h"
#include "matrix_concat_and_fixed_division.h"
#include "registers.h"

extern NNSG3dGlb NNS_G3dGlb;

struct Unk0213cc00 data_0213cc48 = {
    0x1b171012, {1, 2}, {{{{0x1000, 0, 0}, {0, 0x1000, 0}, {0, 0, 0x1000}}}}, {0, 0, 0}, {0, 0, 0}};

void func_02075eac(NNSG3dRS *a0, u32 a1) {
    u32 b0;
    u32 b1;
    MtxFx44 b2;
    MtxFx44 b3;
    MtxFx44 b4;
    u32 v1 = 2;
    Vec3 *v2 = &data_0213cc48.mUnk_30;
    Vec3 *v3 = &data_0213cc48.mUnk_3c;
    MtxFx33 *v6 = &data_0213cc48.mUnk_0c;
    u32 v4;
    u32 v5;

    if (a0->mFlag & RENDER_STATE_SKIP_DRAW) {
        if (a1 == 0x40 || a1 == 0x60) {
            v1++;
        }
        if (a1 == 0x20 || a1 == 0x60) {
            v1++;
        }
        a0->mC += v1;
        return;
    }
    if (a1 == 0x40 || a1 == 0x60) {
        v1++;
        if (!(a0->mFlag & RENDER_STATE_NO_GE_COMMANDS)) {
            if (a1 == 0x40) {
                b0 = a0->mC[2];
            } else {
                b0 = a0->mC[3];
            }
            func_0207782c(0x14, &b0, 1);
        }
    }
    v4 = a0->mCbVecFunc[8] ? a0->mCbVecTiming[8] : 0;
    if (v4 == 1) {
        a0->mFlag &= ~RENDER_STATE_SKIP_COMMAND;
        a0->mCbVecFunc[8](a0);
        v4 = a0->mCbVecFunc[8] ? a0->mCbVecTiming[8] : 0;
        v5 = a0->mFlag & RENDER_STATE_SKIP_COMMAND;
    } else {
        v5 = 0;
    }
    if (!(a0->mFlag & RENDER_STATE_NO_GE_COMMANDS) && v5 == 0) {
        func_02077a28();
        reg_G3X_GXFIFO = 0x151110;
        reg_G3X_GXFIFO = 0;
        reg_G3X_GXFIFO = 0;
        while (G3X_GetClipMtx(&b2) != 0) {
        }
        if (NNS_G3dGlb.mFlag & RENDER_GLOBALS_APPLY_BASE_CAMERA) {
            MTX_Copy43To44_(func_02074750(), &b3);
            MTX_Concat44(&b2, &b3, &b2);
        } else if (NNS_G3dGlb.mFlag & RENDER_GLOBALS_APPLY_CAMERA) {
            MTX_Copy43To44_(&data_02150ea4, &b4);
            MTX_Concat44(&b2, &b4, &b2);
        }
        v2->x = b2.mRows[3].x;
        v2->y = b2.mRows[3].y;
        v2->z = b2.mRows[3].z;
        v3->x = VEC_Mag((const Vec3 *) &b2.mRows[0]);
        v3->y = VEC_Mag((const Vec3 *) &b2.mRows[1]);
        v3->z = VEC_Mag((const Vec3 *) &b2.mRows[2]);
        if (b2.mRows[1].y != 0 || b2.mRows[1].z != 0) {
            VEC_Normalize((const Vec3 *) &b2.mRows[1], &v6->mRows[1]);
            v6->mRows[2].y = -v6->mRows[1].z;
            v6->mRows[2].z = v6->mRows[1].y;
        } else {
            VEC_Normalize((const Vec3 *) &b2.mRows[2], &v6->mRows[2]);
            v6->mRows[1].z = -v6->mRows[2].y;
            v6->mRows[1].y = v6->mRows[2].z;
        }
        if (NNS_G3dGlb.mFlag & RENDER_GLOBALS_APPLY_BASE_CAMERA) {
            reg_G3X_GXFIFO = 0x171012;
            MIi_CpuSend32(data_0213cc48.mUnk_04, &reg_G3X_GXFIFO, 8);
            MIi_CpuSend32(func_0207470c(), &reg_G3X_GXFIFO, 0x30);
            reg_G3X_GXFIFO = 0x1b19;
            MIi_CpuSend32(&data_0213cc48.mUnk_0c, &reg_G3X_GXFIFO, 0x3c);
        } else if (NNS_G3dGlb.mFlag & RENDER_GLOBALS_APPLY_CAMERA) {
            reg_G3X_GXFIFO = 0x171012;
            MIi_CpuSend32(data_0213cc48.mUnk_04, &reg_G3X_GXFIFO, 8);
            MIi_CpuSend32(NNS_G3dGlbGetInvV(), &reg_G3X_GXFIFO, 0x30);
            reg_G3X_GXFIFO = 0x1b19;
            MIi_CpuSend32(&data_0213cc48.mUnk_0c, &reg_G3X_GXFIFO, 0x3c);
        } else {
            MIi_CpuSend32(&data_0213cc48, &reg_G3X_GXFIFO, 0x48);
        }
    }
    if (v4 != 3) {
        v5 = 0;
    } else {
        a0->mFlag &= ~RENDER_STATE_SKIP_COMMAND;
        a0->mCbVecFunc[8](a0);
        v5 = a0->mFlag & RENDER_STATE_SKIP_COMMAND;
    }
    if (a1 == 0x20 || a1 == 0x60) {
        v1++;
        if (v5 == 0 && !(a0->mFlag & RENDER_STATE_NO_GE_COMMANDS)) {
            b1 = a0->mC[2];
            func_0207782c(0x13, &b1, 1);
        }
    }
    a0->mC += v1;
}
