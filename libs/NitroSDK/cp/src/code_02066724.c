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
    lhs0 = lhs->mUnk_00;
    lhs1 = lhs->mUnk_04;
    out->mUnk_00 = DOT2_FIXED12(lhs0, rhs->mUnk_00, lhs1, rhs->mUnk_08);
    out->mUnk_04 = DOT2_FIXED12(lhs0, rhs->mUnk_04, lhs1, rhs->mUnk_0c);
    lhs0 = lhs->mUnk_08;
    lhs1 = lhs->mUnk_0c;
    out->mUnk_08 = DOT2_FIXED12(lhs0, rhs->mUnk_00, lhs1, rhs->mUnk_08);
    out->mUnk_0c = DOT2_FIXED12(lhs0, rhs->mUnk_04, lhs1, rhs->mUnk_0c);
    if (out == &tmp) {
        *product = tmp;
    }
}
