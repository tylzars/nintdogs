#include "code_02066724.h"
#include "code_0206670c.h"

void ComputeMtx22Product(const struct MtxFx22 *lhs, const struct MtxFx22 *rhs, struct MtxFx22 *product) {
    struct MtxFx22 tmp;
    struct MtxFx22 *out;
    s32 lhs0;
    s32 lhs1;

    if (product == rhs) {
        out = &tmp;
    } else {
        out = product;
    }
    lhs0 = lhs->mElements[0];
    lhs1 = lhs->mElements[1];
    out->mElements[0] = DOT2_FIXED12(lhs0, rhs->mElements[0], lhs1, rhs->mElements[2]);
    out->mElements[1] = DOT2_FIXED12(lhs0, rhs->mElements[1], lhs1, rhs->mElements[3]);
    lhs0 = lhs->mElements[2];
    lhs1 = lhs->mElements[3];
    out->mElements[2] = DOT2_FIXED12(lhs0, rhs->mElements[0], lhs1, rhs->mElements[2]);
    out->mElements[3] = DOT2_FIXED12(lhs0, rhs->mElements[1], lhs1, rhs->mElements[3]);
    if (out == &tmp) {
        *product = tmp;
    }
}
