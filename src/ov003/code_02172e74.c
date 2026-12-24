#include "ov003/code_02172e74.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_0200f0ac.h"
#include "code_02022438.h"
#include "code_02024d30.h"
#include "code_02027884.h"
#include "code_02029144.h"
#include "code_0202c55c.h"
#include "code_02034b38.h"
#include "code_0203de80.h"
#include "code_02043bbc.h"
#include "ov003/code_021734f8.h"

void func_ov003_021734bc(void *a0) {
    func_ov003_021734f8(a0, 0x3b0, 0, 0x300, 1, 1, 1, 1, 0);
}

void func_ov003_021733f4(void *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = 1;
    v2 = func_02028114(a0);
    v3 = func_0202507c(a0, 5, 0x11, (s32) (((s64) v2 * -0x276 + 0x800) >> 12));
    v4 = 1;
    v5 = 0;
    v6 = 1;
    if (v3 != 0) {
        v1 = 0;
    }
    if (func_ov003_021734f8(a0, 0x3b0, 0, 0x300, v4, v5, v6, v1, 0) != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x3b0);
}

void func_ov003_021733b8(void *a0) {
    func_ov003_021734f8(a0, 0x3b0, 1, 0x200, 0, 0, 0, 0, 1);
}

void func_ov003_021732b4(struct Unk02025bfc *a0) {
    s32 v1;
    s32 v2;

    if (func_0203547c((struct Unk02012dc8 *) a0, 3) != 0) {
        v1 = func_02028114(a0);
        a0->mUnk_25c = (s32) (((s64) v1 * -0x20 + 0x800) >> 12);
        a0->mUnk_264 = -(a0->mUnk_25c << 3);
    }
    v2 = func_02035450((struct Unk02012dc8 *) a0, 3) != 0 && func_02035424((struct Unk02012dc8 *) a0, 0x14) != 0;
    if (func_ov003_021734f8((struct Unk0200cf88 *) a0, 0x3b0, 1, 0x200, 0, 0, 0, v2, 0) != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x3b2);
}

void func_ov003_021731b0(struct Unk02025bfc *a0) {
    s32 v1;
    s32 v2;

    if (func_0203547c((struct Unk02012dc8 *) a0, 3) != 0) {
        v1 = func_02028114(a0);
        a0->mUnk_25c = (s32) (((s64) v1 * -0x20 + 0x800) >> 12);
        a0->mUnk_264 = -(a0->mUnk_25c << 3);
    }
    v2 = func_02035450((struct Unk02012dc8 *) a0, 3) != 0 && func_02035424((struct Unk02012dc8 *) a0, 0x14) != 0;
    if (func_ov003_021734f8((struct Unk0200cf88 *) a0, 0x3b0, 1, 0x200, 0, 0, 0, v2, 0) != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x3b2);
}

void func_ov003_02173170(void *a0) {
    func_ov003_021734f8(a0, 0x3b0, 2, 0x300, 1, 0, 0, 0, 0);
}

void func_ov003_021730b8(void *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02024f08(a0, 1, (s32) (((s64) v1 * 0x1eb + 0x800) >> 12));
    if (func_ov003_021734f8(a0, 0x3b0, 0, 0x300, 1, 0, 1, 0, 0) != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x3b0);
}

void func_ov003_02172ffc(void *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02024f08(a0, 1, -(s32) (((s64) v1 * 0x1eb + 0x800) >> 12));
    if (func_ov003_021734f8(a0, 0x3b0, 0, 0x300, 1, 0, 1, 0, 0) != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x3b0);
}

void func_ov003_02172e74(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0214da84 *v2;
    s32 v3;
    u16 v4;
    struct Unk0214da84 *v5;
    s32 v6;
    struct Unk0200c0d8 *v7;
    struct Unk0214da84 *v8;
    s32 v9;

    a0->mUnk_464 = a0->mUnk_464 + 1;
    if (a0->mUnk_464 > 0x12c) {
        v1 = a0->mUnk_93;
        switch (v1) {
            case 0:
                v2 = data_0214da84;
                v3 = v2->mUnk_00 * 0x10dcd + 1;
                v2->mUnk_00 = v3;
                v4 = (u32) ((u16) v3 * 0x3c) >> 0x10;
                if (v4 != 0) {
                    if (v4 == 1) {
                        a0->mUnk_93 = 5;
                    }
                } else {
                    a0->mUnk_93 = 3;
                }
                break;
            case 3:
                v5 = data_0214da84;
                v6 = v5->mUnk_00 * 0x10dcd + 1;
                v5->mUnk_00 = v6;
                if ((u16) ((u32) ((u16) v6 * 0x64) >> 0x10) == 0) {
                    a0->mUnk_93 = 0;
                }
                break;
            case 5:
                v7 = func_02044824();
                if (v7 != 0) {
                    func_0200c0d8(v7, &a0->mUnk_3b4);
                }
                v8 = data_0214da84;
                v9 = v8->mUnk_00 * 0x10dcd + 1;
                v8->mUnk_00 = v9;
                if ((u16) ((u32) ((u16) v9 * 0x64) >> 0x10) == 0) {
                    a0->mUnk_93 = 0;
                }
                break;
        }
    }
    if (func_02022e04(a0, 0x4b) != 0) {
        return;
    }
    if (func_0202c9f0(a0, 0) == 0) {
        return;
    }
    func_02029248((struct Unk0202d3cc *) a0);
}
