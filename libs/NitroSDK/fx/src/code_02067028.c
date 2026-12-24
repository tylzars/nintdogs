#include "code_02067028.h"
#include "vector_by_matrix_multiply.h"

void MTX_Concat43(const MtxFx43 *lhs, const MtxFx43 *rhs, MtxFx43 *result) {
    MtxFx43 v1;
    MtxFx43 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v2 = result;
    if (v2 == rhs) {
        v2 = &v1;
    }
    v3 = lhs->mRows[0].x;
    v4 = lhs->mRows[0].y;
    v5 = lhs->mRows[0].z;
    v2->mRows[0].x = (s32) DOT3_Q12(v3, rhs->mRows[0].x, v4, rhs->mRows[1].x, v5, rhs->mRows[2].x);
    v2->mRows[0].y = (s32) DOT3_Q12(v3, rhs->mRows[0].y, v4, rhs->mRows[1].y, v5, rhs->mRows[2].y);
    v6 = rhs->mRows[0].z;
    v7 = rhs->mRows[1].z;
    v8 = rhs->mRows[2].z;
    v2->mRows[0].z = (s32) DOT3_Q12(v3, v6, v4, v7, v5, v8);
    v3 = lhs->mRows[1].x;
    v4 = lhs->mRows[1].y;
    v5 = lhs->mRows[1].z;
    v2->mRows[1].z = (s32) DOT3_Q12(v3, v6, v4, v7, v5, v8);
    v2->mRows[1].y = (s32) DOT3_Q12(v3, rhs->mRows[0].y, v4, rhs->mRows[1].y, v5, rhs->mRows[2].y);
    v6 = rhs->mRows[0].x;
    v7 = rhs->mRows[1].x;
    v8 = rhs->mRows[2].x;
    v2->mRows[1].x = (s32) DOT3_Q12(v3, v6, v4, v7, v5, v8);
    v3 = lhs->mRows[2].x;
    v4 = lhs->mRows[2].y;
    v5 = lhs->mRows[2].z;
    v2->mRows[2].x = (s32) DOT3_Q12(v3, v6, v4, v7, v5, v8);
    v2->mRows[2].y = (s32) DOT3_Q12(v3, rhs->mRows[0].y, v4, rhs->mRows[1].y, v5, rhs->mRows[2].y);
    v6 = rhs->mRows[0].z;
    v7 = rhs->mRows[1].z;
    v8 = rhs->mRows[2].z;
    v2->mRows[2].z = (s32) DOT3_Q12(v3, v6, v4, v7, v5, v8);
    v3 = lhs->mRows[3].x;
    v4 = lhs->mRows[3].y;
    v5 = lhs->mRows[3].z;
    v2->mRows[3].z = (s32) (DOT3_Q12(v3, v6, v4, v7, v5, v8) + rhs->mRows[3].z);
    v2->mRows[3].y = (s32) (DOT3_Q12(v3, rhs->mRows[0].y, v4, rhs->mRows[1].y, v5, rhs->mRows[2].y) + rhs->mRows[3].y);
    v2->mRows[3].x = (s32) (DOT3_Q12(v3, rhs->mRows[0].x, v4, rhs->mRows[1].x, v5, rhs->mRows[2].x) + rhs->mRows[3].x);
    if (v2 == &v1) {
        *result = v1;
    }
}

void MTX_MultVec43(Vec3 *vec, const MtxFx43 *mtx, Vec3 *dst) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;

    v1 = vec->y;
    v2 = vec->x;
    v3 = mtx->mRows[1].x;
    v4 = vec->z;
    v5 = mtx->mRows[0].x;
    v6 = mtx->mRows[2].x;
    dst->x = (s32) ((((s64) v2 * v5 + (s64) v1 * v3) + (s64) v4 * v6) >> 12);
    dst->x = dst->x + mtx->mRows[3].x;
    v7 = mtx->mRows[1].y;
    v8 = mtx->mRows[0].y;
    v9 = mtx->mRows[2].y;
    dst->y = (s32) ((((s64) v2 * v8 + (s64) v1 * v7) + (s64) v4 * v9) >> 12);
    dst->y = dst->y + mtx->mRows[3].y;
    v10 = mtx->mRows[1].z;
    v11 = mtx->mRows[0].z;
    v12 = mtx->mRows[2].z;
    dst->z = (s32) ((((s64) v2 * v11 + (s64) v1 * v10) + (s64) v4 * v12) >> 12);
    dst->z = dst->z + mtx->mRows[3].z;
}
