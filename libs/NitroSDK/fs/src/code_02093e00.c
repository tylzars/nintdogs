#include "code_02093e00.h"
#include "code_02067c84.h"
#include "code_02093754.h"

// non-matching: regs, order: 6 words differ (first +0xc)
s32 func_02094814(struct Unk02094814 *a0, s16 *a1, struct Unk020940a0 *a2, s32 a3, s32 a4) {
    s32 v1;

    v1 = func_020940a0(a1, a2, a3, a4);
    if (v1 >= 0) {
        if (func_02093bc4(a0->mUnk_14, a1, a2->mUnk_00) != 1) {
            v1 = -4;
        } else {
            func_02093754(a0->mUnk_14, a1, a2->mUnk_00, a4);
            a0->mUnk_14->mUnk_02 = 0x100;
        }
    }
    return v1;
}

s32 func_02094740(struct Unk02094740B **a0, u32 a1, s16 *a2, struct Unk020940a0 a3) {
    struct Unk02094740B *v1;
    s32 v2;
    struct Unk02094740C *v3;

    if (!a0 || !(v1 = *a0)) {
        return 0;
    }
    if (a1 >= v1->mUnk_00) {
        return 0;
    }
    v2 = func_020940a0(a2, &a3, 0, a3.mUnk_04);
    if (v2 >= 0) {
        v3 = &(*a0)->mUnk_94[a1];
        if (func_02093bc4(v3->mUnk_14, a2, a3.mUnk_00) != 1) {
            v2 = -4;
        } else {
            func_02093754(v3->mUnk_14, a2, a3.mUnk_00, a3.mUnk_04);
            v3->mUnk_04 = 1;
            v3->mUnk_00 = 1;
        }
    }
    return v2;
}

// non-matching: size: 8 bytes larger (0x78 vs 0x70); 12 words differ (first +0x34)
s32 func_020946d0(struct Unk020946d0Y **a0, u32 a1) {
    s32 v5;
    s32 v4;
    s32 v3;
    struct Unk020946d0Z *v2;
    struct Unk020946d0Y *v1;

    if (!a0 || !(v1 = *a0)) {
        return 0;
    }
    if (a1 >= v1->mUnk_00) {
        return 0;
    }
    v2 = &v1->mUnk_94[a1];
    v3 = 0;
    v4 = 0;
    do {
        *(u16 *) ((u8 *) v2->mUnk_14 + (v3 << 1) + 4) = v4;
        v5 = v2->mUnk_14 + (v3 << 1);
        v3++;
        *(u16 *) ((u8 *) v5 + 0x64) = v4;
    } while (v3 < 0x30);
    v2->mUnk_04 = v4;
    return 1;
}

// non-matching: size: 8 bytes smaller (0x4 vs 0xc); 2 words differ (first +0x0)
void func_020946c4(void) {}

void func_0209417c(struct Unk021545d8 *a0) {
    a0->mUnk_00 = 0;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0;
}

// non-matching: size: 8 bytes larger (0xe4 vs 0xdc); 15 words differ (first +0x28)
s32 func_020940a0(s16 *a0, struct Unk020940a0 *a1, s32 a2, s32 a3) {
    u32 v1;
    s32 v2;
    u32 v3;
    u32 v4;
    s32 v5;
    s32 v6;
    s32 b0;
    s32 b4;

    v1 = a1->mUnk_00;
    if (v1 < 0x3e8) {
        return -2;
    }
    if (a3 != 0x7fff) {
        v2 = func_02093e00(a0, v1, 0, a3);
        if (v2 >= 0x6000) {
            return -3;
        }
        if (v2 < 0x1000) {
            return -4;
        }
    }
    func_02093f10((s32) a0, a1->mUnk_00, &b0, &b4);
    v3 = b4;
    if (v3 <= 0x3e8) {
        return -2;
    }
    v4 = 0;
    if (v3 > 0) {
        do {
            v5 = v4 << 1;
            v6 = a0[b0 + v4];
            v4++;
            *(u16 *) ((u8 *) a0 + v5) = v6;
            v3 = b4;
        } while (v4 < v3);
    }
    a1->mUnk_00 = v3;
    return 0;
}

// non-matching: size, frame: 148 bytes smaller (0xfc vs 0x190); 75 words differ (first +0x0)
void func_02093f10(s32 a0, s32 a1, s32 *a2, s32 *a3) {
    s32 *v1;
    u32 v2;
    u32 v3;
    s32 v4;
    s32 v5;
    u32 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    v1 = a3;
    v2 = a1 - 0x80;
    v3 = 0;
    if (v2 != 0) {
        v4 = a0;
        do {
            func_02094204(v4);
            v5 = (*(struct Unk02093f10Z *) &data_027c005c).mUnk_0c;
            if ((v5 >= 0x1e || v5 + (data_027c005c.mUnk_04 + data_027c005c.mUnk_08) >= 0x32 ||
                 (*(struct Unk02093f10Z *) &data_027c005c).mUnk_74 +
                         ((*(struct Unk02093f10Z *) &data_027c005c).mUnk_7c +
                          (*(struct Unk02093f10Z *) &data_027c005c).mUnk_78) >=
                     0x1e) &&
                (data_027c005c.mUnk_08 >= 0x40 || v5 >= 0x40)) {
                *a2 = v3;
                break;
            }
            v3 += 0x80;
            v4 += 0x100;
        } while (v3 < v2);
    }
    v6 = a1 - 0x80;
    if (v3 >= v6) {
        *v1 = 0;
        return;
    }
    if (v6 > (u32) (*a2 + 0x80)) {
        v7 = a0 + (v6 << 1);
        while (TRUE) {
            v8 = 0;
            func_02094204(v7);
            v9 = 1;
            if (v6 > (u32) (*a2 + 0x80)) {
                continue;
            }
            *v1 = 0;
            break;
            do {
                if (data_027c005c.mUnk_00[v9] > 0x2a) {
                    v8++;
                    if (v8 > 1) {
                        break;
                    }
                }
                v9++;
            } while (v9 < 0x11);
            if (v8 <= 1) {
                v6 -= 0x80;
                v7 -= 0x100;
                if (v6 > (u32) (*a2 + 0x80)) {
                    continue;
                }
                *v1 = 0;
                break;
            }
            if (v6 != a1 - 0x81) {
                *v1 = v6 - *a2 + 0x80;
                if (v6 > (u32) (*a2 + 0x80)) {
                    break;
                }
                *v1 = 0;
                break;
            }
            *v1 = a1 - *a2;
            if (v6 > (u32) (*a2 + 0x80)) {
                break;
            }
            *v1 = 0;
            break;
        }
    } else {
        *v1 = 0;
    }
}

// non-matching: regs, order: 53 words differ (first +0x20)
s32 func_02093e00(s16 *a0, u32 a1, s32 a2, s32 a3) {
    u32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    u32 v8;
    s32 v9;
    s32 v10;

    v1 = 0;
    v2 = 0;
    v3 = 0x1000;
    if (a3 == 0x7fff && a3 != 0) {
        v2 = a3;
    } else if (a1 > 0) {
        v4 = -a2;
        do {
            v5 = a0[v1];
            if (v5 < a2 && v5 > v4) {
                a0[v1] = 0;
            }
            v6 = a0[v1];
            v1++;
            if (v6 < 0) {
                v6 = -v6;
            }
            v7 = v6;
            if (v2 < v7) {
                v2 = v7;
            }
        } while (v1 < a1);
    }
    if (v2 < 0x7ff0 && (v3 = func_02067ca0(0x7ff0, v2)) > 0x1000) {
        v8 = 0;
        if (a1 > 0) {
            do {
                v9 = v8 << 1;
                v8++;
                v10 = *(s16 *) ((u8 *) a0 + v9) << 0xc;
                *(u16 *) ((u8 *) a0 + v9) = (s32) (((s64) v10 * v3 + 0x800) >> 12) >> 0xc;
            } while (v8 < a1);
        }
    }
    return v3;
}
