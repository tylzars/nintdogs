#include "ov003/code_0218e144.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_0202a0bc.h"
#include "code_02034b38.h"
#include "code_0203574c.h"
#include "code_0203de80.h"
#include "code_020ab418.h"
#include "ov003/code_0218e274.h"

static inline s32 func_ov003_0218e144_inline(struct Unk0203560cB *v1) {
    s32 v2;

    v2 = v1->mUnk_90;
    return v2 == 0 || v2 == 2 ? 1 : v1->mUnk_94 == 0x35 && func_020abb3c(v1) == 0;
}

static inline s32 func_ov003_0218e144_inline2(struct Unk0200cf88 *a0, struct Unk0203560cB *v1) {
    if (data_02159e7c->mUnk_00 == 0x8003) {
        return 0;
    }
    if (a0->mUnk_fa == 0x23) {
        return 0;
    }
    if (v1 == 0 || func_ov003_0218e144_inline(v1) != 0) {
        func_0203e5e8(a0, 0x5d);
        func_02035fd8(a0);
        return 1;
    }
    return 0;
}

void func_ov003_0218e25c(struct Unk0200cf88 *a0) {
    func_ov003_0218e274(a0, data_02124d4c, 1);
}

void func_ov003_0218e244(struct Unk0200cf88 *a0) {
    func_ov003_0218e274(a0, data_02124d3c, 0);
}

void func_ov003_0218e144(struct Unk0200cf88 *a0) {
    struct Unk0203560cB *v1;

    v1 = (struct Unk0203560cB *) func_020361ac((struct Unk02027f7c *) a0);
    if (v1 != 0) {
        a0->mUnk_3b4 = v1->mUnk_bc;
    }
    (a0->mUnk_488)++;
    if (func_ov003_0218e144_inline2(a0, v1) != 0) {
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0202a5dc((struct Unk0202a5dc *) a0);
}
