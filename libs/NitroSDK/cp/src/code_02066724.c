#include "code_02066724.h"

void func_02066724(const struct Unk0206a3dc *a0, const struct Unk0206a3dc *a1, struct Unk0206a3dc *a2) {
    struct Unk0206a3dc v1;
    struct Unk0206a3dc *v2;
    s32 v3;
    s32 v4;

    if (a2 == a1) {
        v2 = &v1;
    } else {
        v2 = a2;
    }
    v3 = a0->mUnk_00;
    v4 = a0->mUnk_04;
    v2->mUnk_00 = (s32) (((s64) v3 * a1->mUnk_00 + (s64) v4 * a1->mUnk_08) >> 12);
    v2->mUnk_04 = (s32) (((s64) v3 * a1->mUnk_04 + (s64) v4 * a1->mUnk_0c) >> 12);
    v3 = a0->mUnk_08;
    v4 = a0->mUnk_0c;
    v2->mUnk_08 = (s32) (((s64) v3 * a1->mUnk_00 + (s64) v4 * a1->mUnk_08) >> 12);
    v2->mUnk_0c = (s32) (((s64) v3 * a1->mUnk_04 + (s64) v4 * a1->mUnk_0c) >> 12);
    if (v2 == &v1) {
        *a2 = v1;
    }
}
