#include "code_02066724.h"

void ComputeMtx22Product(const struct Unk0206a3dc *lhs, const struct Unk0206a3dc *rhs, struct Unk0206a3dc *product) {
    struct Unk0206a3dc tmp;
    struct Unk0206a3dc *out;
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
