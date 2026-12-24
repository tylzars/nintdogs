#include "code_02050aa4.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_0202dabc.h"
#include "code_0203574c.h"
#include "code_0203de80.h"
#include "code_02050fb8.h"

// non-matching: size, frame: 16 bytes larger (0x30c vs 0x2fc); 62 words differ (first +0x1c)
s32 func_02050cbc(struct Unk02050cbc *a0, struct Unk0200cf88 *a1) {
    s32 v1;
    struct Unk0214da84 *v2;
    s32 v3;
    u16 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    struct Unk02050cbcZ b0;
    struct Unk02050cbcY b12;
    struct Unk02050cbcX b24;

    v1 = func_0202daec((struct Unk0200cf88 *) a0);
    switch (v1) {
        case 1:
        case 2:
        case 3:
            break;
        case 4:
        case 5:
        case 6:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x2b9);
            return 1;
        case 7:
        case 9:
        case 0xb:
        case 0xd:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x2c3);
            return 1;
        case 8:
        case 0xa:
        case 0xc:
        case 0xe:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x2c8);
            return 1;
        case 0:
            v2 = data_0214da84;
            v3 = v2->mUnk_00 * 0x10dcd + 1;
            v2->mUnk_00 = v3;
            v4 = (u32) (v3 << 0x10) >> 0x1f;
            switch (v4) {
                case 0:
                    func_02027658(a1, (struct Unk02027658 *) (&b12));
                    v5 = b12.mUnk_00 - a0->mUnk_2a0;
                    v6 = a0->mUnk_18c;
                    v7 = b12.mUnk_08 - a0->mUnk_2a8;
                    v8 = a0->mUnk_194;
                    v9 = 0;
                    if ((s32) (((s64) v5 * v6 + 0x800) >> 12) + (s32) (((s64) v7 * v8 + 0x800) >> 12) <= 0) {
                        v9 = 1;
                    }
                    if ((s16) v9 == 0) {
                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x2a8);
                    } else {
                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x2a7);
                    }
                    return 1;
                case 1:
                    func_02027658(a1, (struct Unk02027658 *) (&b24));
                    v10 = b24.mUnk_00 - a0->mUnk_2a0;
                    v11 = a0->mUnk_18c;
                    v12 = b24.mUnk_08 - a0->mUnk_2a8;
                    v13 = a0->mUnk_194;
                    v14 = 0;
                    if ((s32) (((s64) v10 * v11 + 0x800) >> 12) + (s32) (((s64) v12 * v13 + 0x800) >> 12) <= 0) {
                        v14 = 1;
                    }
                    if ((s16) v14 == 0) {
                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x2a6);
                    } else {
                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x2a5);
                    }
                    return 1;
                default:
                    return 0;
            }
            break;
        default:
            return 0;
    }
    func_02027658(a1, (struct Unk02027658 *) (&b0));
    v15 = b0.mUnk_00 - a0->mUnk_2a0;
    v16 = a0->mUnk_18c;
    v17 = b0.mUnk_08 - a0->mUnk_2a8;
    v18 = a0->mUnk_194;
    v19 = 0;
    if ((s32) (((s64) v15 * v16 + 0x800) >> 12) + (s32) (((s64) v17 * v18 + 0x800) >> 12) <= 0) {
        v19 = 1;
    }
    if ((s16) v19 == 0) {
        func_0203e5e8((struct Unk0200cf88 *) a0, 0x2b0);
    } else {
        func_0203e5e8((struct Unk0200cf88 *) a0, 0x2af);
    }
    return 1;
}

// non-matching: size: 24 bytes larger (0xd8 vs 0xc0); 14 words differ (first +0x64)
s32 func_02050bfc(struct Unk0200cf88 *a0) {
    struct Unk02027f7c *v1;
    s32 v2;

    v1 = func_02036258(a0);
    if (!v1) {
        return 0;
    }
    if (func_0202dfe4(a0) != 0) {
        a0->mUnk_484 = 1;
        return func_02050cbc((struct Unk02050cbc *) a0, (struct Unk0200cf88 *) v1);
    }
    v2 = func_02027884((struct Unk02027884 *) a0, v1);
    switch (v2) {
        default:
            if (v2 == 2) {
                a0->mUnk_484 = v2;
                return func_02050fb8((struct Unk02050fb8 *) a0, (struct Unk0200cf88 *) v1);
            }
            return 0;
        case 1:
            a0->mUnk_484 = v2;
            return func_02050fb8((struct Unk02050fb8 *) a0, (struct Unk0200cf88 *) v1);
        case 0:
            a0->mUnk_484 = v2;
            return func_02050cbc((struct Unk02050cbc *) a0, (struct Unk0200cf88 *) v1);
    }
}

// non-matching: size: 4 bytes larger (0x15c vs 0x158); 27 words differ (first +0x40)
s32 func_02050aa4(void *a0, void *a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;

    if (func_02027884(a1, a0) >= 1 && func_0202dfe4(a1) == 0) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    if (v1 != 0) {
        v2 = func_02027700(a0, a1);
        switch (v2) {
            default:
                if (v2 == 1) {
                    return 0;
                }
                return 0;
            case -1:
                return 0;
            case 0:
                func_0203e5e8(a0, a2);
                return 1;
        }
    } else {
        v3 = func_02027700(a0, a1);
        if (v3 == -1 || v3 == 0) {
            func_0203e5e8(a0, a2);
            return 1;
        }
        if (v3 != 1) {
            return 0;
        }
        switch (a2) {
            case 0x29a:
                func_0203e5e8(a0, 0x29e);
                return 1;
            case 0x29b:
                func_0203e5e8(a0, 0x29f);
                return 1;
            case 0x29c:
                func_0203e5e8(a0, 0x2a0);
                return 1;
            default:
                return 0;
        }
    }
}
