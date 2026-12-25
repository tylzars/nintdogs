#include "matrix_2x2_concat.h"
#include "matrix_2x2_basic.h"

void ComputeMtx22Product(const struct MtxFx22 *lhs, const struct MtxFx22 *rhs, struct MtxFx22 *product) {
    struct MtxFx22 tmp;
    struct MtxFx22 *out;
    s32 rowElement0;
    s32 rowElement1;

    if (product == rhs) {
        out = &tmp;
    } else {
        out = product;
    }
    rowElement0 = lhs->mElements[0];
    rowElement1 = lhs->mElements[1];
    out->mElements[0] = DOT2_FIXED12(rowElement0, rhs->mElements[0], rowElement1, rhs->mElements[2]);
    out->mElements[1] = DOT2_FIXED12(rowElement0, rhs->mElements[1], rowElement1, rhs->mElements[3]);
    rowElement0 = lhs->mElements[2];
    rowElement1 = lhs->mElements[3];
    out->mElements[2] = DOT2_FIXED12(rowElement0, rhs->mElements[0], rowElement1, rhs->mElements[2]);
    out->mElements[3] = DOT2_FIXED12(rowElement0, rhs->mElements[1], rowElement1, rhs->mElements[3]);
    if (out == &tmp) {
        *product = tmp;
    }
}
