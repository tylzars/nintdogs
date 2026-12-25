#include "matrix_4x3_concat_multiply.h"

void MTX_Concat43(const MtxFx43 *lhs, const MtxFx43 *rhs, MtxFx43 *result) {
    MtxFx43 resultBuffer;
    MtxFx43 *output;
    s32 rowElement0;
    s32 rowElement1;
    s32 rowElement2;
    s32 columnElement0;
    s32 columnElement1;
    s32 columnElement2;

    output = result;
    if (output == rhs) {
        output = &resultBuffer;
    }
    rowElement0 = lhs->mRows[0].x;
    rowElement1 = lhs->mRows[0].y;
    rowElement2 = lhs->mRows[0].z;
    output->mRows[0].x =
        DOT3_FIXED12(rowElement0, rhs->mRows[0].x, rowElement1, rhs->mRows[1].x, rowElement2, rhs->mRows[2].x);
    output->mRows[0].y =
        DOT3_FIXED12(rowElement0, rhs->mRows[0].y, rowElement1, rhs->mRows[1].y, rowElement2, rhs->mRows[2].y);
    columnElement0 = rhs->mRows[0].z;
    columnElement1 = rhs->mRows[1].z;
    columnElement2 = rhs->mRows[2].z;
    output->mRows[0].z =
        DOT3_FIXED12(rowElement0, columnElement0, rowElement1, columnElement1, rowElement2, columnElement2);
    rowElement0 = lhs->mRows[1].x;
    rowElement1 = lhs->mRows[1].y;
    rowElement2 = lhs->mRows[1].z;
    output->mRows[1].z =
        DOT3_FIXED12(rowElement0, columnElement0, rowElement1, columnElement1, rowElement2, columnElement2);
    output->mRows[1].y =
        DOT3_FIXED12(rowElement0, rhs->mRows[0].y, rowElement1, rhs->mRows[1].y, rowElement2, rhs->mRows[2].y);
    columnElement0 = rhs->mRows[0].x;
    columnElement1 = rhs->mRows[1].x;
    columnElement2 = rhs->mRows[2].x;
    output->mRows[1].x =
        DOT3_FIXED12(rowElement0, columnElement0, rowElement1, columnElement1, rowElement2, columnElement2);
    rowElement0 = lhs->mRows[2].x;
    rowElement1 = lhs->mRows[2].y;
    rowElement2 = lhs->mRows[2].z;
    output->mRows[2].x =
        DOT3_FIXED12(rowElement0, columnElement0, rowElement1, columnElement1, rowElement2, columnElement2);
    output->mRows[2].y =
        DOT3_FIXED12(rowElement0, rhs->mRows[0].y, rowElement1, rhs->mRows[1].y, rowElement2, rhs->mRows[2].y);
    columnElement0 = rhs->mRows[0].z;
    columnElement1 = rhs->mRows[1].z;
    columnElement2 = rhs->mRows[2].z;
    output->mRows[2].z =
        DOT3_FIXED12(rowElement0, columnElement0, rowElement1, columnElement1, rowElement2, columnElement2);
    rowElement0 = lhs->mRows[3].x;
    rowElement1 = lhs->mRows[3].y;
    rowElement2 = lhs->mRows[3].z;
    output->mRows[3].z =
        (DOT3_FIXED12(rowElement0, columnElement0, rowElement1, columnElement1, rowElement2, columnElement2) +
         rhs->mRows[3].z);
    output->mRows[3].y =
        (DOT3_FIXED12(rowElement0, rhs->mRows[0].y, rowElement1, rhs->mRows[1].y, rowElement2, rhs->mRows[2].y) +
         rhs->mRows[3].y);
    output->mRows[3].x =
        (DOT3_FIXED12(rowElement0, rhs->mRows[0].x, rowElement1, rhs->mRows[1].x, rowElement2, rhs->mRows[2].x) +
         rhs->mRows[3].x);
    if (output == &resultBuffer) {
        *result = resultBuffer;
    }
}

void MTX_MultVec43(Vec3 *vec, const MtxFx43 *mtx, Vec3 *dst) {
    s32 vecY;
    s32 vecX;
    s32 row1X;
    s32 vecZ;
    s32 row0X;
    s32 row2X;
    s32 row1Y;
    s32 row0Y;
    s32 row2Y;
    s32 row1Z;
    s32 row0Z;
    s32 row2Z;

    vecY = vec->y;
    vecX = vec->x;
    row1X = mtx->mRows[1].x;
    vecZ = vec->z;
    row0X = mtx->mRows[0].x;
    row2X = mtx->mRows[2].x;
    dst->x = DOT3_FIXED12(vecX, row0X, vecY, row1X, vecZ, row2X);
    dst->x += mtx->mRows[3].x;
    row1Y = mtx->mRows[1].y;
    row0Y = mtx->mRows[0].y;
    row2Y = mtx->mRows[2].y;
    dst->y = DOT3_FIXED12(vecX, row0Y, vecY, row1Y, vecZ, row2Y);
    dst->y += mtx->mRows[3].y;
    row1Z = mtx->mRows[1].z;
    row0Z = mtx->mRows[0].z;
    row2Z = mtx->mRows[2].z;
    dst->z = DOT3_FIXED12(vecX, row0Z, vecY, row1Z, vecZ, row2Z);
    dst->z += mtx->mRows[3].z;
}
