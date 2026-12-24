#include "ov005/code_0215b870_ov005.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200b890.h"
#include "code_0200c0d8.h"
#include "code_0201ca60.h"
#include "code_0201d674.h"
#include "code_02027884.h"
#include "code_02043bbc.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020dbb00.h"
#include "ov005/code_0215bc8c.h"
#include "ov005/code_02164100.h"
#include "ov005/code_02164b18.h"

static inline struct Unk021249c8 *func_ov005_0215bac8_inline(s32 a0) {
    if (a0 < 0 || data_021555f8->mUnk_20 <= a0) {
        return 0;
    }
    return data_021555f8->mUnk_04[a0];
}

static inline s32 func_ov005_0215bac8_inline2(s32 a0) {
    struct Unk021249c8 *v1;

    v1 = func_ov005_0215bac8_inline(a0);
    if (v1 && v1->mUnk_8c.mUnk_0a == 0xa) {
        return 1;
    }
    return 0;
}

static inline s32 func_ov005_0215bac8_inline3(s32 a0, s32 a1) {
    return (s32) (((s64) a0 * a1 + 0x800) >> 12);
}

void func_ov005_0215bac8(struct Unk0200cf88 *a0, Vec3 *a1, s32 a2) {
    struct Unk021249c8 *v6;
    s32 v7;
    s32 v8;
    struct Unk0203b934_108 *v10;
    s32 v11;
    s32 v12;
    s32 v13;
    Vec3 b0;
    Vec3 b12;

    if ((data_02159e94->mUnk_82.mUnk_02 & 1) == 0) {
        a0->mUnk_100.mUnk_1a = a0->mUnk_100.mUnk_1a + 1;
    } else {
        a0->mUnk_100.mUnk_1a = 0;
    }
    a0->mUnk_100.mUnk_1c = a0->mUnk_100.mUnk_1c + 1;
    if (func_ov005_0215bac8_inline2(data_02159e94->mUnk_7a) != 0) {
        v6 = func_ov005_0215bac8_inline(data_02159e94->mUnk_7a);
        if (v6 && func_ov005_02164960(v6, (struct Unkov005_02164960 *) &b0, (struct Unkov005_02164960B *) &b12) != 0) {
            v7 = func_02028120(a0);
            v8 = func_02028120(a0);
            if (func_0200b890(a1, &b0, &b12) < func_ov005_0215bac8_inline3(func_ov005_0215bac8_inline3(v8, v7), a2)) {
                a0->mUnk_100.mUnk_1c = 0;
            }
        }
    }
    v10 = data_02159e94;
    v11 = v10->mUnk_98;
    v12 = v10->mUnk_94;
    if (v11 <= 0) {
        v11 = -v11;
    }
    if (v12 <= 0) {
        v12 = -v12;
    }
    if (v12 + v11 > 2) {
        a0->mUnk_100.mUnk_1e = a0->mUnk_100.mUnk_1e + 1;
        return;
    }
    v13 = a0->mUnk_100.mUnk_1e;
    if (v13 != 0) {
        a0->mUnk_100.mUnk_1e = v13 - 1;
    }
}

s32 func_ov005_0215b870(struct Unk0200cf88 *a0) {
    s32 v5;
    struct Unk0214da84 *v6;
    s32 v7;
    u16 v8;
    struct Unk0214da84 *v9;
    s32 v10;
    struct Unk0200c0d8 *v11;
    struct Unk0214da84 *v12;
    s32 v13;
    s32 v14;

    func_020dc574((struct Unk020dc574X *) data_0214da80, (struct Unk020dc574W *) (&a0->mUnk_3b4));
    if ((data_02159e94->mUnk_82.mUnk_02 & 1) == 0) {
        a0->mUnk_100.mUnk_1a = a0->mUnk_100.mUnk_1a + 1;
    } else {
        a0->mUnk_100.mUnk_1a = 0;
    }
    a0->mUnk_100.mUnk_1c = 1;
    a0->mUnk_100.mUnk_1e = 0;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_ov005_0215bac8_inline2(data_02159e94->mUnk_7a) == 0 || (a0->mUnk_464 = a0->mUnk_464 + 1) > 0x12c) {
        v5 = a0->mUnk_93;
        switch (v5) {
            case 0:
                v6 = data_0214da84;
                v7 = v6->mUnk_00 * 0x10dcd + 1;
                v6->mUnk_00 = v7;
                v8 = (u32) ((u16) v7 * 0x3c) >> 0x10;
                if (v8 != 0) {
                    if (v8 == 1) {
                        a0->mUnk_93 = 5;
                    }
                } else {
                    a0->mUnk_93 = 3;
                }
                break;
            case 3:
                v9 = data_0214da84;
                v10 = v9->mUnk_00 * 0x10dcd + 1;
                v9->mUnk_00 = v10;
                if ((u16) ((u32) ((u16) v10 * 0x64) >> 0x10) == 0) {
                    a0->mUnk_93 = 0;
                }
                break;
            case 5:
                v11 = func_02044824();
                if (v11 != 0) {
                    func_0200c0d8(v11, &a0->mUnk_3b4);
                }
                v12 = data_0214da84;
                v13 = v12->mUnk_00 * 0x10dcd + 1;
                v12->mUnk_00 = v13;
                if ((u16) ((u32) ((u16) v13 * 0x64) >> 0x10) == 0) {
                    a0->mUnk_93 = 0;
                }
                break;
        }
    } else {
        a0->mUnk_93 = 5;
        func_01ff832c(func_02028120(a0) << 2, &a0->mUnk_1a4, &a0->mUnk_2a0, &a0->mUnk_3b4);
    }
    if (func_ov005_0215bc8c(a0, 1) != 0) {
        v14 = 1;
    } else {
        v14 = 0;
    }
    return v14;
}
