#include "ov003/code_02160000.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "ov003/code_0215b7e4.h"

static inline void func_ov003_02160ac4_inline(struct DogObject *a0) {
    s32 v1;
    struct Unkov003_0215bbe8Z *v2;
    struct Unkov003_0215bbe8Z b4;

    b4.mUnk_00 = a0->mUnk_2dc;
    v1 = func_02028120(a0);
    v2 = &b4;
    b4.mUnk_00.y = b4.mUnk_00.y + MUL_FIXED12_ROUNDED_S64(v1, 0x1ccd);
    a0->mUnk_490 = v2->mUnk_00;
    func_020093f8(a0, 0x4f, 0, v2, 1);
    func_020093f8(a0, 0x49, 0, &b4, 1);
    func_020093f8(a0, 0x4a, 0, &b4, 1);
    func_020093f8(a0, 0x4b, 0, &b4, 1);
    func_020093f8(a0, 0x4c, 0, &b4, 1);
    func_020093f8(a0, 0x4d, 0, &b4, 1);
    func_020093f8(a0, 0x4e, 0, &b4, 1);
    func_02023580(a0);
    func_0208ff8c(0x45);
}

void func_ov003_02160ac4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x4e;
    a0->mNextAnimIds[1] = 0x43;
    a0->mWinkKind = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_18);
    func_ov003_02160ac4_inline(a0);
}

void func_ov003_0216093c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x1ea;
    a0->mWinkKind = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_1c);
    func_ov003_02160ac4_inline(a0);
}

void func_ov003_021607b4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x1eb;
    a0->mWinkKind = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_20);
    func_ov003_02160ac4_inline(a0);
}

void func_ov003_02160628(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x6a;
    a0->mNextAnimIds[1] = 0x45;
    a0->mWinkKind = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_24);
    func_ov003_02160ac4_inline(a0);
}

void func_ov003_0216049c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x6b;
    a0->mNextAnimIds[1] = 0x46;
    a0->mWinkKind = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_28);
    func_ov003_02160ac4_inline(a0);
}

void func_ov003_02160310(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x6c;
    a0->mNextAnimIds[1] = 0x45;
    a0->mWinkKind = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_2c);
    func_ov003_02160ac4_inline(a0);
}

void func_ov003_02160184(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x6d;
    a0->mNextAnimIds[1] = 0x46;
    a0->mWinkKind = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_30);
    func_ov003_02160ac4_inline(a0);
}

void func_ov003_02160000(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x1ec;
    a0->mWinkKind = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_34);
    func_ov003_02160ac4_inline(a0);
}
