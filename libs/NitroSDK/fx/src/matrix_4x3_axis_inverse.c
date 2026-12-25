#include "fixed_divide_and_square_root.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "matrix_3x3_scale_axis.h"

void MTX_ScaleApply33(const MtxFx33 *src, MtxFx33 *dst, s32 scaleX, s32 scaleY, s32 scaleZ);
void MTX_RotAxis33(MtxFx33 *dst, const Vec3 *vec, s32 sinVal, s32 cosVal);
void MI_Copy48B(const void *pSrc, void *pDest);

void MTX_ScaleApply43(const MtxFx43 *src, MtxFx43 *dst, s32 scaleX, s32 scaleY, s32 scaleZ) {
    MTX_ScaleApply33(&src->mAxes, &dst->mAxes, scaleX, scaleY, scaleZ);
    dst->mRows[3].x = src->mRows[3].x;
    dst->mRows[3].y = src->mRows[3].y;
    dst->mRows[3].z = src->mRows[3].z;
}

// Sets dst to the rotation by sinVal and cosVal about the axis vec, with a zero translation.
void MTX_RotAxis43(MtxFx43 *dst, const Vec3 *vec, s32 sinVal, s32 cosVal) {
    MTX_RotAxis33(&dst->mAxes, vec, sinVal, cosVal);
    dst->mRows[3].x = 0;
    dst->mRows[3].y = 0;
    dst->mRows[3].z = 0;
}

// Writes the inverse of the 4x3 matrix at src to dst and returns 0, or returns -1 without writing when the determinant
// is 0.
s32 MTX_Inverse43(const MtxFx43 *src, MtxFx43 *dst) {
    MtxFx43 resultBuffer;
    MtxFx43 *result;
    s64 cofactor00;
    s64 det10;
    s64 det20;
    s32 determinant;
    s32 invDet;
    s32 product01;
    s32 cofactor02;
    s32 cofactor11;
    s32 cofactor12;
    s32 product21;
    s32 cofactor22;
    s32 src12;
    s32 src21;
    s32 src11;

    src12 = src->mRows[1].z;
    src21 = src->mRows[2].y;
    if (src == dst) {
        result = &resultBuffer;
    } else {
        result = dst;
    }
    src11 = src->mRows[1].y;
    det10 = (s32) CROSS2_FIXED12_ROUNDED(src->mRows[1].x, src->mRows[2].z, src12, src->mRows[2].x);
    cofactor00 = (s32) CROSS2_FIXED12_ROUNDED(src11, src->mRows[2].z, src12, src21);
    det20 = CROSS2_FIXED12_ROUNDED_LAST_S64(src->mRows[1].x, src->mRows[2].y, src11, src->mRows[2].x);
    determinant =
        ((s64) src->mRows[0].x * cofactor00 - (s64) src->mRows[0].y * det10 + (s64) src->mRows[0].z * det20 + 0x800) >>
        12;
    if (determinant == 0) {
        return -1;
    }
    FX_InvAsync(determinant);
    product01 = CROSS2_FIXED12(src->mRows[0].y, src->mRows[2].z, src->mRows[2].y, src->mRows[0].z);
    cofactor02 = CROSS2_FIXED12(src->mRows[0].y, src->mRows[1].z, src->mRows[1].y, src->mRows[0].z);
    cofactor11 = CROSS2_FIXED12(src->mRows[0].x, src->mRows[2].z, src->mRows[2].x, src->mRows[0].z);
    cofactor12 = CROSS2_FIXED12(src->mRows[0].x, src->mRows[1].z, src->mRows[1].x, src->mRows[0].z);
    invDet = FX_GetDivResult();
    result->mRows[0].x = MUL_FIXED12_NO_ROUND(invDet, cofactor00);
    result->mRows[0].y = -MUL_FIXED12_NO_ROUND(invDet, product01);
    result->mRows[0].z = MUL_FIXED12_NO_ROUND(invDet, cofactor02);
    result->mRows[1].x = -MUL_FIXED12_NO_ROUND(invDet, det10);
    result->mRows[1].y = MUL_FIXED12_NO_ROUND(invDet, cofactor11);
    result->mRows[1].z = -MUL_FIXED12_NO_ROUND(invDet, cofactor12);
    result->mRows[2].x = MUL_FIXED12_NO_ROUND(invDet, det20);
    product21 = CROSS2_FIXED12(src->mRows[0].x, src->mRows[2].y, src->mRows[2].x, src->mRows[0].y);
    result->mRows[2].y = -MUL_FIXED12_NO_ROUND(invDet, product21);
    cofactor22 = CROSS2_FIXED12(src->mRows[0].x, src->mRows[1].y, src->mRows[1].x, src->mRows[0].y);
    result->mRows[2].z = MUL_FIXED12_NO_ROUND(invDet, cofactor22);
    result->mRows[3].x = -(s32) DOT3_FIXED12(result->mRows[0].x, src->mRows[3].x, result->mRows[1].x, src->mRows[3].y,
                                             result->mRows[2].x, src->mRows[3].z);
    result->mRows[3].y = -(s32) DOT3_FIXED12(result->mRows[0].y, src->mRows[3].x, result->mRows[1].y, src->mRows[3].y,
                                             result->mRows[2].y, src->mRows[3].z);
    result->mRows[3].z = -(s32) DOT3_FIXED12(result->mRows[0].z, src->mRows[3].x, result->mRows[1].z, src->mRows[3].y,
                                             result->mRows[2].z, src->mRows[3].z);
    if (result == &resultBuffer) {
        MI_Copy48B(&resultBuffer, dst);
    }
    return 0;
}
