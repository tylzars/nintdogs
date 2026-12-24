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

// non-matching: size: 4 bytes larger (0x1c8 vs 0x1c4); 44 words differ (first +0x8)
void func_ov005_0215bac8(struct Unk02027b28 *a0, u8 *a1, s32 a2) {
    s32 v1;
    struct Unk021555f8B *v2;
    struct Unk021249c8 *v3;
    s32 v4;
    struct Unk021555f8B *v5;
    struct Unk021249c8 *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unk0203b934_108 *v10;
    s32 v11;
    s32 v12;
    s32 v13;
    u8 b0[12];
    u8 b12[12];

    if ((data_02159e94->mUnk_84 & 1) == 0) {
        a0->mUnk_11a = a0->mUnk_11a + 1;
    } else {
        a0->mUnk_11a = 0;
    }
    a0->mUnk_11c = a0->mUnk_11c + 1;
    v1 = data_02159e94->mUnk_7a;
    if (v1 >= 0) {
        v2 = data_021555f8;
        if (v2->mUnk_20 <= v1) {
            v3 = 0;
        } else {
            v3 = v2->mUnk_04[v1];
        }
    } else {
        v3 = 0;
    }
    if (v3 && v3->mUnk_8c.mUnk_0a == 0xa) {
        v4 = 1;
    } else {
        v4 = 0;
    }
    if (v4 != 0) {
        if (v1 >= 0) {
            v5 = data_021555f8;
            if (v5->mUnk_20 <= v1) {
                v6 = 0;
            } else {
                v6 = v5->mUnk_04[v1];
            }
        } else {
            v6 = 0;
        }
        if (v6 && func_ov005_02164960(v6, (struct Unkov005_02164960 *) b0, (struct Unkov005_02164960B *) b12) != 0) {
            v7 = func_02028120(a0);
            v8 = func_02028120(a0);
            v9 = (s32) (((s64) v8 * v7 + 0x800) >> 12);
            if (func_0200b890(a1, b0, b12) < (s32) (((s64) v9 * a2 + 0x800) >> 12)) {
                a0->mUnk_11c = 0;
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
    if (v12 + v11 <= 2) {
        v13 = a0->mUnk_11e;
        if (v13 != 0) {
            a0->mUnk_11e = v13 - 1;
        }
        return;
    }
    a0->mUnk_11e = a0->mUnk_11e + 1;
}

// non-matching: size: 12 bytes smaller (0x24c vs 0x258); 35 words differ (first +0x4)
s32 func_ov005_0215b870(struct Unk02027b28 *a0) {
    s32 v1;
    struct Unk021555f8B *v2;
    struct Unk021249c8 *v3;
    s32 v4;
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
    if ((data_02159e94->mUnk_84 & 1) == 0) {
        a0->mUnk_11a = a0->mUnk_11a + 1;
    } else {
        a0->mUnk_11a = 0;
    }
    a0->mUnk_11c = 1;
    a0->mUnk_11e = 0;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    v1 = data_02159e94->mUnk_7a;
    if (v1 >= 0) {
        v2 = data_021555f8;
        if (v2->mUnk_20 <= v1) {
            v3 = 0;
        } else {
            v3 = v2->mUnk_04[v1];
        }
    } else {
        v3 = 0;
    }
    if (v3 && v3->mUnk_8c.mUnk_0a == 0xa) {
        v4 = 1;
    } else {
        v4 = 0;
    }
    if (v4 != 0 && (a0->mUnk_464 = a0->mUnk_464 + 1) <= 0x12c) {
        a0->mUnk_93 = 5;
        func_01ff832c((struct Unkov003_0218927cY *) (func_02028120(a0) << 2), &a0->mUnk_1a4,
                      (struct Unk020285d8B *) a0->mUnk_2a0, (struct Unk020285d8B *) (&a0->mUnk_3b4));
    } else {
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
    }
    if (func_ov005_0215bc8c(a0, 1) != 0) {
        v14 = 1;
    } else {
        v14 = 0;
    }
    return v14;
}
