#include "code_0206ff0c.h"
#include "code_0207010c.h"

// non-matching: order: 11 words differ (first +0x30)
s32 func_0206ff0c(s32 a0, s32 a1, s32 *a2, s32 *a3) {
    struct Unk0206ff0cY *v1;
    struct Unk0206ff0cZ *v2;

    v1 = func_02070118();
    v2 = &v1->mUnk_1f8[a1];
    if (v1->mUnk_00 != 4 || v1->mUnk_14 != a0) {
        return 0;
    }
    *a3 = v2->mUnk_04;
    *a2 = v2->mUnk_10;
    return 1;
}
