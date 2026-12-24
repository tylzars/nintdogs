#include "code_02093754.h"
#include "code_02067c84.h"
#include "main/code_02092f14.h"

s32 func_02093bc4(struct Unk02093bc4 *a0, s16 *a1, s32 a2) {
    s32 v18;
    s32 v2;
    s32 v21;
    s32 v6;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v5;
    s32 v12;
    s32 v14;
    s32 v13;
    s32 v17;
    u32 v11;
    s16 v23;
    s32 v25;
    s32 v28;

    v2 = 0;
    v6 = 1;
    v5 = 1;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    if ((u32) a2 < 0xfa0) {
        v5 = 3;
    } else if ((u32) a2 < 0x1f40) {
        v5 = 2;
    }
    v12 = func_02067ca0(a2, 0x30 / v5);
    v13 = a2 << 0xc;
    for (v14 = 0; v14 < v13 && v2 < 0x30; v14 += v12) {
        v18 = 0;
        v21 = 0;
        for (v17 = v14; v17 < v14 + v12; v17 += 0x1000) {
            v23 = a1[v17 >> 0xc];
            if (v23 < 0) {
                v23 = -v23;
                if (v23 > v21) {
                    v21 = v23;
                }
            } else if (v23 > v18) {
                v18 = v23;
            }
        }
        for (v25 = 0; v25 < v5 - 1; v25++) {
            v8 = (s16) (v8 + (s16) ((v18 - v8) / v5));
            v9 = (s16) (v9 + (s16) ((v21 - v9) / v5));
            a0->mUnk_04[v2] = v8;
            a0->mUnk_64[v2] = v9;
            v28 = v8 >= v9 ? v8 : v9;
            if (v28 >= 0x3fff) {
                v11++;
            }
            if (v28 >= 0x7f58) {
                v10++;
            }
            v2++;
        }
        a0->mUnk_04[v2] = v18;
        a0->mUnk_64[v2] = v21;
        v8 = v18;
        v9 = v21;
        if (v18 < v21) {
            v18 = v21;
        }
        if (v18 >= 0x3fff) {
            v11++;
        }
        if (v18 >= 0x7f58) {
            v10++;
        }
        v2++;
    }
    if (v11 > 0x18 && (u32) (v10 * 0x64) / v11 > 0x50) {
        v6 = 0;
    }
    a0->mUnk_00 = a2;
    return v6;
}

s32 func_02093b94(struct Unk02093b94 *a0, struct Unk02093b94B *a1) {
    s32 v1;
    s32 v2;

    v1 = 0;
    v2 = func_02093760(a0->mUnk_14, a1->mUnk_14, &a1->mUnk_08);
    if (v2 > 0) {
        v1 = v2;
    }
    return v1;
}

static inline s32 func_02093760_inline(u16 *a0, u16 *a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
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
    s16 v15;
    s32 v16;

    v1 = 0;
    if (a2 < 0) {
        v1 -= a2;
    }
    v2 = 0;
    v14 = 0;
    if (a2 > 0) {
        v2 += a2;
    }
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v9 = 0;
    v8 = 0;
    for (v10 = 0; v10 < 48 - (a2 >= 0 ? a2 : -a2); v10++) {
        if (a2 + v10 >= 48) {
            continue;
        }
        v11 = a0[v1++];
        v12 = a1[v2++];
        v8 = v11 - v8;
        v13 = v11 - v12;
        if (v13 < 0) {
            v13 = -v13;
        }
        v16 = (v11 > v12 ? v11 : v12) / 4 + 2000;
        if (v13 < v16 || (v13 < v16 + v8 && (v8 - (v12 - v9) >= 0 ? v8 - (v12 - v9) : -(v8 - (v12 - v9))) < 3200)) {
            v3++;
            if (v1 != 0 && v7 == v1 - 1) {
                v4 += 2;
                v5++;
            }
            if (v6 > 10) {
                v4 -= v6 * 2;
            }
            if (v14 < v6) {
                v14 = v6;
            }
            v7 = v1;
            v6 = 0;
        } else {
            if (v11 > v12) {
                v15 = v11 / v12;
            } else {
                v15 = v12 / v11;
            }
            if (v15 >= 5) {
                v6++;
                if (v15 > 10) {
                    v15 = v15 >= 30 ? 30 : v15;
                    v4 -= v15 - 10;
                }
            }
            if (v5 > 4) {
                v4 += v5;
            }
            v5 = 0;
        }
        v8 = v11;
        v9 = v12;
    }
    if (v5 > 4) {
        v4 += v5;
    }
    if (v6 > 10) {
        v4 -= v6 * 2;
    }
    return v3 + v4;
}

// non-matching: size, frame: 0x448 vs 0x434 bytes; sub sp #100 vs #92; str r0 at +0x18, +0x1c, +0x20: sp+0x40, sp+0x4c,
// sp+0x44 vs sp+0x48, sp+0x40, sp+0x4c; ldr r9 of a zero at +0x54 vs mov r9, r0 at +0x50; subs into r0 vs subs into r2
// at the first absolute value
s32 func_02093760(struct Unk02093bc4 *a0, struct Unk02093bc4 *a1, s32 *a2) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = 0;
    for (v2 = -12; v2 < 12; v2 += 2) {
        v3 = func_02093760_inline(a0->mUnk_04, a1->mUnk_04, v2);
        v3 += func_02093760_inline(a0->mUnk_64, a1->mUnk_64, v2);
        v3 = func_02067ca0(v3, (48 - (v2 >= 0 ? v2 : -v2)) * 2);
        if (v3 > v1) {
            v1 = v3;
            *a2 = v2;
        }
    }
    return v1;
}

void func_02093754(struct Unk02093bc4 *a0, s16 *a1, s32 a2) {
    func_02092f14(a0, a1, a2);
}
