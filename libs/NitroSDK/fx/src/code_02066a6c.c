#include "code_02066a6c.h"
#include "code_020676f4.h"
#include "code_0206810c.h"
#include "fixed_divide_and_square_root.h"
#include "code_02066d64.h"

// Inverts a 3x3 matrix; returns -1 when the determinant is 0.
s32 ComputeInverseMtx33(const MtxFx33 *src, MtxFx33 *dst) {
    MtxFx33 tmp;
    MtxFx33 *out;
    s64 minor00;
    s64 minor01;
    s64 minor02;
    s32 det;
    s32 invDet;
    s32 minor10;
    s32 minor20;
    s32 minor11;
    s32 minor21;
    s32 minor12;
    s32 minor22;
    s32 m12;
    s32 m21;
    s32 m11;

    m12 = src->mRows[1].z;
    m21 = src->mRows[2].y;
    if (src == dst) {
        out = &tmp;
    } else {
        out = dst;
    }
    m11 = src->mRows[1].y;
    minor01 = (s32) CROSS2_FIXED12_ROUNDED(src->mRows[1].x, src->mRows[2].z, m12, src->mRows[2].x);
    minor00 = (s32) CROSS2_FIXED12_ROUNDED(m11, src->mRows[2].z, m12, m21);
    minor02 = CROSS2_FIXED12_ROUNDED_LAST_S64(src->mRows[1].x, src->mRows[2].y, m11, src->mRows[2].x);
    det =
        ((s64) src->mRows[0].x * minor00 - (s64) src->mRows[0].y * minor01 + (s64) src->mRows[0].z * minor02 + 0x800) >>
        12;
    if (det == 0) {
        return -1;
    }
    FX_InvAsync(det);
    minor10 = CROSS2_FIXED12(src->mRows[0].y, src->mRows[2].z, src->mRows[2].y, src->mRows[0].z);
    minor20 = CROSS2_FIXED12(src->mRows[0].y, src->mRows[1].z, src->mRows[1].y, src->mRows[0].z);
    minor11 = CROSS2_FIXED12(src->mRows[0].x, src->mRows[2].z, src->mRows[2].x, src->mRows[0].z);
    minor21 = CROSS2_FIXED12(src->mRows[0].x, src->mRows[1].z, src->mRows[1].x, src->mRows[0].z);
    invDet = FX_GetDivResult();
    out->mRows[0].x = MUL_FIXED12_NO_ROUND(invDet, minor00);
    out->mRows[0].y = -MUL_FIXED12_NO_ROUND(invDet, minor10);
    out->mRows[0].z = MUL_FIXED12_NO_ROUND(invDet, minor20);
    out->mRows[1].x = -MUL_FIXED12_NO_ROUND(invDet, minor01);
    out->mRows[1].y = MUL_FIXED12_NO_ROUND(invDet, minor11);
    out->mRows[1].z = -MUL_FIXED12_NO_ROUND(invDet, minor21);
    out->mRows[2].x = MUL_FIXED12_NO_ROUND(invDet, minor02);
    minor12 = CROSS2_FIXED12(src->mRows[0].x, src->mRows[2].y, src->mRows[2].x, src->mRows[0].y);
    out->mRows[2].y = -MUL_FIXED12_NO_ROUND(invDet, minor12);
    minor22 = CROSS2_FIXED12(src->mRows[0].x, src->mRows[1].y, src->mRows[1].x, src->mRows[0].y);
    out->mRows[2].z = MUL_FIXED12_NO_ROUND(invDet, minor22);
    if (out == &tmp) {
        MI_Copy36B(&tmp, dst);
    }
    return 0;
}
