#include "matrix_3x3_scale_axis.h"

void MTX_ScaleApply33(const MtxFx33 *src, MtxFx33 *dst, s32 scaleX, s32 scaleY, s32 scaleZ) {
    dst->mRows[0].x = MUL_FIXED12_NO_ROUND(scaleX, src->mRows[0].x);
    dst->mRows[0].y = MUL_FIXED12_NO_ROUND(scaleX, src->mRows[0].y);
    dst->mRows[0].z = MUL_FIXED12_NO_ROUND(scaleX, src->mRows[0].z);
    dst->mRows[1].x = MUL_FIXED12_NO_ROUND(scaleY, src->mRows[1].x);
    dst->mRows[1].y = MUL_FIXED12_NO_ROUND(scaleY, src->mRows[1].y);
    dst->mRows[1].z = MUL_FIXED12_NO_ROUND(scaleY, src->mRows[1].z);
    dst->mRows[2].x = MUL_FIXED12_NO_ROUND(scaleZ, src->mRows[2].x);
    dst->mRows[2].y = MUL_FIXED12_NO_ROUND(scaleZ, src->mRows[2].y);
    dst->mRows[2].z = MUL_FIXED12_NO_ROUND(scaleZ, src->mRows[2].z);
}

// Sets dst to the rotation by sinVal and cosVal about the axis vec.
void MTX_RotAxis33(MtxFx33 *dst, const Vec3 *vec, s32 sinVal, s32 cosVal) {
    s32 axisX;
    s32 axisY;
    s32 axisZ;
    s32 oneMinusCos;
    s64 xx;
    s64 yy;
    s64 zz;
    s32 xy;
    u32 xz;
    s32 yz;
    s32 sinX;
    s32 sinY;
    s32 sinZ;
    u32 vecX;
    s32 vecZ;
    s32 vecY;

    vecX = vec->x;
    oneMinusCos = (s64) (FIXED12_UNIT - cosVal);
    axisX = vecX;
    vecY = vec->y;
    vecZ = (s64) vec->z;
    axisY = vecY;
    axisZ = vecZ;
    xx = (s64) oneMinusCos * ((s64) axisX * axisX);
    dst->mRows[0].x = (s32) (xx >> 24) + cosVal;
    xy = ((s64) oneMinusCos * axisX * axisY) >> 24;
    sinX = MUL_FIXED12_NO_ROUND(sinVal, axisX);
    yy = oneMinusCos * ((s64) axisY * axisY);
    dst->mRows[1].y = (s32) (yy >> 24) + cosVal;
    zz = (s64) oneMinusCos * ((s64) axisZ * axisZ);
    dst->mRows[2].z = (s32) (zz >> 24) + cosVal;
    sinY = MUL_FIXED12_NO_ROUND(sinVal, axisY);
    sinZ = MUL_FIXED12_NO_ROUND(sinVal, axisZ);
    dst->mRows[0].y = xy + sinZ;
    dst->mRows[1].x = xy - sinZ;
    xz = (s32) (((s64) oneMinusCos * axisX * axisZ) >> 24);
    dst->mRows[0].z = xz - sinY;
    dst->mRows[2].x = xz + sinY;
    yz = ((s64) oneMinusCos * axisY * axisZ) >> 24;
    dst->mRows[1].z = yz + sinX;
    dst->mRows[2].y = yz - sinX;
}
