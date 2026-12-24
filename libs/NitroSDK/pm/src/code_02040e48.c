#include "code_02040e48.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0203b0ac.h"
#include "code_02041914.h"
#include "main/code_0203ec80.h"
#include "main/code_020412ec.h"
#include "main/code_020d4d94.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"

void func_02041288(struct Unk02041288 *a0) {
    u8 *v1;

    v1 = &a0->mUnk_d2;
    *v1 = 1;
    a0->mUnk_9e8->mUnk_18[0] = 0x2710;
    *v1 = 1;
    a0->mUnk_9e8->mUnk_18[2] = 0;
    *v1 = 1;
    a0->mUnk_9e8->mUnk_18[1] = 0x2710;
    *v1 = 1;
    a0->mUnk_9e8->mUnk_18[5] = 0;
    *v1 = 1;
    a0->mUnk_9e8->mUnk_18[6] = 0;
}

static inline void func_020410e8_inline(struct Unk0204103c *a0, s32 a1, s32 a2) {
    s32 v1;
    s16 v2;
    s16 v3;

    v1 = a0->mUnk_138[a1];
    v2 = v1 + 0x1388;
    v3 = v1 + 0xffffec78;
    if (a2 > v2) {
        a2 = v2;
    }
    if (a2 < v3) {
        a2 = v3;
    }
    if (a2 > 0x2710) {
        a2 = 0x2710;
    }
    if (a2 < 0) {
        a2 = 0;
    }
    a0->mUnk_132[a1] = a2;
}

static inline s32 func_020410e8_inline2(s32 a0) {
    return (&data_02159e7c->mUnk_20)[(s16) a0].mUnk_10;
}

s32 func_020410e8(struct Unk0204103c *a0) {
    s8 v2;
    s32 v1;

    v1 = 1;
    for (v2 = 0; v2 < 3; v2++) {
        switch (func_020410e8_inline2(v2)) {
            case 0:
                func_020410e8_inline(a0, v2, 0);
                v1 = 0;
                break;
            case 1:
                func_020410e8_inline(a0, v2, 0x1388);
                break;
            case 2:
                func_020410e8_inline(a0, v2, 0x2710);
                v1 = 2;
                break;
        }
    }
    return v1;
}

void func_0204103c(struct Unk0204103c *a0) {
    s32 v1;
    u8 *v2;

    a0->mUnk_488 = 0;
    v1 = func_020410e8(a0);
    switch (v1) {
        default:
            if (v1 == 2) {
                a0->mUnk_488 = a0->mUnk_488 + 1;
            }
            break;
        case 1:
            a0->mUnk_488 = a0->mUnk_488 + 2;
            break;
        case 0:
            a0->mUnk_488 = a0->mUnk_488 + 3;
            break;
    }
    v2 = &a0->mUnk_d2;
    *v2 = 1;
    a0->mUnk_9e8->mUnk_18[0] = 0x2710;
    *v2 = 1;
    a0->mUnk_9e8->mUnk_18[2] = 0;
    *v2 = 1;
    a0->mUnk_9e8->mUnk_18[6] = 0;
    *v2 = 1;
    a0->mUnk_9e8->mUnk_18[1] = 0;
    *v2 = 1;
    a0->mUnk_9e8->mUnk_18[5] = 0;
}

void func_02040ea8(struct Unk02040ea8 *a0) {
    s64 v1;
    struct Unk0214da84 *v2;
    s32 v3;
    s16 v4;
    struct Unk0214da84 *v5;
    s32 v6;
    s16 v7;
    s32 v8;
    struct Unk0214da84 *v9;
    s32 v10;

    v1 = func_020d5068();
    func_020412ec(a0, v1);
    v2 = data_0214da84;
    v3 = v2->mUnk_00 * 0x10dcd + 1;
    v4 = (u16) (v3 & 0xfff);
    v2->mUnk_00 = v3;
    a0->mUnk_2a0 = (s32) (((s64) v4 * 0x14000 + 0x800) >> 12) - 0xa000;
    a0->mUnk_2a4 = 0;
    v5 = data_0214da84;
    v6 = v5->mUnk_00 * 0x10dcd + 1;
    v5->mUnk_00 = v6;
    v7 = (u16) (v6 & 0xfff);
    a0->mUnk_2a8 = (s32) (((s64) v7 * 0x14000 + 0x800) >> 12) - 0xa000;
    func_02041a2c(a0);
    v8 = a0->mUnk_8b;
    switch (v8) {
        case 0:
        case 1:
        case 2:
        case 3:
            a0->mUnk_ea = 0x257;
            return;
        case 4:
            a0->mUnk_ea = a0->mUnk_88 + 4;
            return;
        case 5:
            v9 = data_0214da84;
            v10 = v9->mUnk_00 * 0x10dcd + 1;
            v9->mUnk_00 = v10;
            a0->mUnk_ea = (a0->mUnk_88 << 1) + 7 + (u16) ((u32) (v10 << 0x10) >> 0x1f);
            return;
        default:
            return;
    }
}

void func_02040e48(struct Unk02040e48 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    a0->mUnk_10c = (u16) ((u32) ((u16) v2 * 0x1e) >> 0x10) + 0x3c;
}
