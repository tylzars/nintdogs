#include "code_02085e88.h"
#include "code_020861e0.h"

s32 func_020861a4(struct Unk020861a4Z a0, s32 a1) {
    s32 v1;

    v1 = a0.mUnk_00_14;
    if (v1 == 1) {
        return (a1 + 1) / 2;
    }
    if (v1 != 2) {
        a1 = 0;
    }
    return a1;
}

// non-matching: size: mov fp, sp and sp moved around each struct argument copy vs sub r2, sp, #4 with sp unchanged; 52
// bytes larger
void func_02086004(struct Unk02085e88 *a0, struct Unk02086374 *a1, struct Unk020861a4Z a2, struct Unk020861a4Z a3,
                   s32 a4, s32 a5, u16 *a6, s32 a7) {
    s32 b0;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u16 v7;
    u16 v8;

    v1 = func_02085ef8(a0, a6, a4);
    v2 = func_02085ecc(a0, a6, a5);
    v3 = func_020866b4(a2, v1);
    v4 = func_0208666c(a3, v2);
    v5 = v3 + func_020861a4(a2, v1);
    func_02085f54(a0, a6, &b0, a4);
    v6 = v5 - func_020861a4(a2, b0);
    for (v8 = *a6; v8 != 0; v8 = *++a6) {
        if (v8 == 0xa) {
            func_02085f54(a0, a6 + 1, &b0, a4);
            v6 = v5 - func_020861a4(a2, b0);
            v4 += a0->mUnk_17 + a5;
        } else if (v8 != 0xd) {
            v7 = func_02086410(a0, v8);
            func_020861e0(a0, a1, v6 - a0->mUnk_0c[v7].mUnk_00, v4, v7, a7);
            v6 += a4 + a0->mUnk_0c[v7].mUnk_01;
        }
    }
}

s32 func_02085fe4(struct Unk02085e88 *a0, s32 a1) {
    return a0->mUnk_0c[func_02086410(a0, a1)].mUnk_01;
}

// non-matching: size: 56 bytes larger (0xc8 vs 0x90); 25 words differ (first +0x20)
u16 *func_02085f54(struct Unk02085e88 *a0, u16 *a1, s32 *a2, s32 a3) {
    u16 *v1;
    s32 v2;
    s32 v3;

    v1 = a1;
    v2 = *v1;
    v3 = 0;
    if (v2 != 0) {
        while (v2 != 0xa) {
            if (v2 != 0xd) {
                v3 += a3 + func_02085fe4(a0, v2);
            }
            v1++;
            v2 = *v1;
            if (v2 != 0) {
                continue;
            }
            if (!a2) {
                return 0;
            }
            if (v3 <= a3) {
                *a2 = v3;
                return 0;
            }
            v3 -= a3;
            *a2 = v3;
            return 0;
        }
        if (a2) {
            if (v3 > a3) {
                v3 -= a3;
            }
            *a2 = v3;
        }
        return v1 + 1;
    }
    if (a2) {
        if (v3 > a3) {
            v3 -= a3;
        }
        *a2 = v3;
    }
    return 0;
}

// non-matching: frame, regs, order: 17 words differ (first +0x0)
s32 func_02085ef8(struct Unk02085e88 *a0, u16 *a1, s32 a2) {
    s32 v1;
    s32 *v2;
    s32 v3;
    s32 b0;

    v1 = 0;
    b0 = v1;
    if (a1) {
        v2 = &b0;
        do {
            v3 = b0;
            a1 = func_02085f54(a0, a1, v2, a2);
            if (v1 < v3) {
                v1 = v3;
            }
        } while (a1);
    }
    return v1;
}

// non-matching: sched: 2 words differ (first +0x14)
s32 func_02085ecc(struct Unk02085e88 *a0, u16 *a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = *a1;
    v2 = a0->mUnk_17;
    if (v1 == 0) {
        return v2;
    }
    v3 = a2 + v2;
    do {
        a1++;
        v1 = *a1;
        if (v1 == 0xa) {
            v2 += v3;
        }
    } while (v1 != 0);
    return v2;
}

s32 func_02085eb0(struct Unk02085e88 *a0, s32 a1) {
    return a0->mUnk_0c[func_02086410(a0, a1)].mUnk_00;
}

s32 func_02085e88(struct Unk02085e88 *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = func_02086410(a0, a1);
    if (v1 != a0->mUnk_12) {
        a0->mUnk_12 = v1;
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}
