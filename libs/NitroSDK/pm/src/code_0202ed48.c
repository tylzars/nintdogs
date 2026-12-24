#include "code_0202ed48.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"

u16 data_02139a9c[6] = {0x258, 0x384, 0x1e0, 0x12c, 0x384, 0};

static inline BOOL func_0202ed48_inline(struct Unk0202ed48 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_f0;
    if (v1 >= 4 && v1 <= 8) {
        return 1;
    }
    if (v1 == 0x57) {
        return 1;
    }
    v2 = a0->mUnk_ea;
    return (v2 >= 0xf && v2 <= 0x4b) ? 1 : v2 >= 0x119 && v2 <= 0x13c;
}

static inline BOOL func_0202ed48_inline2(struct Unk0202ed48 *a0) {
    s32 v1;

    if (func_0202ed48_inline(a0)) {
        return 0;
    }
    v1 = a0->mUnk_ea;
    if (v1 >= 0x478 && v1 <= 0x47e) {
        return 0;
    }
    if (v1 >= 0x4c7 && v1 <= 0x4ca) {
        return 0;
    }
    if (a0->mUnk_f0 == 0x53) {
        return 0;
    }
    if (a0->mUnk_f0 == 0x54) {
        return 0;
    }
    return 1;
}

static inline u16 func_0202ed48_inline3(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

s32 func_0202f024(struct Unk0202ed48 *a0, s32 a1) {
    if (data_02159e7c->mUnk_00 == 0x11 && a0->mUnk_9e8->mUnk_72 == 4) {
        return 0;
    }
    switch (a1) {
        case 0:
            switch (func_0202ed48_inline3(4)) {
                case 0:
                    a0->mUnk_ea = 0x225;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x226;
                    return 1;
                case 2:
                case 3:
                    a0->mUnk_ea = 0x224;
                    if (func_0202ed48_inline2(a0)) {
                        a0->mUnk_a8 = 0;
                        a0->mUnk_112 = 0;
                        a0->mUnk_f0 = 0xb;
                        a0->mUnk_a5 = 3;
                    }
                    return 1;
            }
            break;
        case 1:
            a0->mUnk_ea = 0x22f;
            return 1;
        case 2:
            a0->mUnk_ea = 0x233;
            return 1;
        case 3:
            a0->mUnk_ea = 0x236;
            return 1;
        case 4:
            switch (func_0202ed48_inline3(2)) {
                case 0:
                    a0->mUnk_ea = 0x23b;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x23c;
                    return 1;
            }
            break;
        case 5:
            a0->mUnk_ea = 0x243;
            return 1;
        case 6:
            a0->mUnk_ea = 0x244;
            return 1;
        case 7:
            return 0;
        case 8:
            return 0;
    }
    return 0;
}

s32 func_0202eddc(struct Unk0202ed48 *a0, s32 a1) {
    if (data_02159e7c->mUnk_00 == 0x11 && a0->mUnk_9e8->mUnk_72 == 4) {
        return 0;
    }
    switch (a1) {
        case 0:
            a0->mUnk_ea = 0x224;
            if (func_0202ed48_inline2(a0)) {
                a0->mUnk_a8 = 0;
                a0->mUnk_112 = 0;
                a0->mUnk_f0 = 0xb;
                a0->mUnk_a5 = 4;
            }
            return 1;
        case 1:
            a0->mUnk_ea = 0x22f;
            return 1;
        case 2:
            a0->mUnk_ea = 0x233;
            return 1;
        case 3:
            a0->mUnk_ea = 0x236;
            return 1;
        case 4:
            switch (func_0202ed48_inline3(2)) {
                case 0:
                    a0->mUnk_ea = 0x23b;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x23c;
                    return 1;
            }
            break;
        case 5:
            return 0;
        case 6:
            return 0;
        case 7:
            a0->mUnk_ea = 0x247;
            return 1;
        case 8:
            a0->mUnk_ea = 0x248;
            return 1;
    }
    return 0;
}

s32 func_0202ed48(struct Unk0202ed48 *a0, s32 a1, u32 a2) {
    s32 v1;

    v1 = a0->mUnk_8b;
    switch (v1) {
        case 0:
            if (a2 > data_02139a9c[a0->mUnk_8e]) {
                return func_0202f024(a0, a1);
            }
            break;
        case 4:
        case 5:
            if (a2 > 0x64) {
                return func_0202eddc(a0, a1);
            }
            break;
        case 1:
        case 2:
        case 3:
            return 0;
    }
    return 0;
}
