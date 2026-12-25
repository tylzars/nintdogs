#include "code_020676f4.h"
#include "main/code_020208f4.h"

void ApplyTransToMtx43(MtxFx43 *src, MtxFx43 *dst, s32 x, s32 y, s32 z) {
    s32 m10;
    s32 m00;
    s32 m20;
    s32 m11;
    s32 m01;
    s32 m21;
    s32 m12;
    s32 m02;
    s32 m22;

    if (src != dst) {
        MI_Copy36B(src, dst);
    }
    m10 = src->mRows[1].x;
    m00 = src->mRows[0].x;
    m20 = src->mRows[2].x;
    dst->mRows[3].x = src->mRows[3].x + (s32) ((((s64) x * m00 + (s64) y * m10) + (s64) z * m20) >> 12);
    m11 = src->mRows[1].y;
    m01 = src->mRows[0].y;
    m21 = src->mRows[2].y;
    dst->mRows[3].y = src->mRows[3].y + (s32) ((((s64) x * m01 + (s64) y * m11) + (s64) z * m21) >> 12);
    m12 = src->mRows[1].z;
    m02 = src->mRows[0].z;
    m22 = src->mRows[2].z;
    dst->mRows[3].z = src->mRows[3].z + (s32) ((((s64) x * m02 + (s64) y * m12) + (s64) z * m22) >> 12);
}
