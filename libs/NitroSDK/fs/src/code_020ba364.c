#include "code_020ba364.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200cb28.h"
#include "code_020a54c0.h"
#include "code_020b6a24.h"
#include "code_020b81d8.h"
#include "code_020b970c.h"
#include "code_020b7674.h"
#include "code_020a7924.h"
#include "code_02067c84.h"

// non-matching: size: 4 bytes smaller (0xb8 vs 0xbc); 17 words differ (first +0x14)
s32 func_020baef0(struct Unk020bae4c *a0, s32 a1, struct Unk0213eee8 *a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = *(s32 *) ((u8 *) a0);
    v2 = (s32) a0 + 0x20;
    if (v1 - 1 >= a3) {
        return 0;
    }
    *(s32 *) ((u8 *) a0) = v1 + 1;
    v3 = a1 + 1;
    v4 = *(s32 *) ((u8 *) a0) - 2;
    for (v5 = v2 + v4 * 0x2c; v4 >= v3; v5 -= 0x2c) {
        *(struct Unk020baef0Z *) ((u8 *) v5 + 0x2c) = *(struct Unk020baef0Z *) ((u8 *) v5);
        v4--;
    }
    *(struct Unk020baef0Z *) ((u8 *) v2 + a1 * 0x2c + 0x2c) = *(struct Unk020baef0Z *) ((u8 *) a2);
    return 1;
}

s32 func_020bae4c(struct Unk020bae4c *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = *(s32 *) ((u8 *) a0);
    v2 = a1;
    v3 = (s32) a0 + 0x20;
    if (v1 <= 1) {
        return 0;
    }
    if (v2 < 0 && v1 - 1 < v2) {
        return 0;
    }
    if (v2 <= v1 - 2) {
        v4 = v3 + v2 * 0x2c;
        do {
            *(struct Unk020bae4cZ *) ((u8 *) v4) = *(struct Unk020bae4cZ *) ((u8 *) v4 + 0x2c);
            v2++;
            v4 += 0x2c;
        } while (v2 <= *(s32 *) ((u8 *) a0) - 2);
    }
    (*(s32 *) ((u8 *) a0))--;
    return 1;
}

struct Unk02155638 *func_020bae34(struct Unk02155638 *a0) {
    a0->mUnk_0c = 3;
    a0->mUnk_08 = 0;
    a0->mUnk_04 = 0;
    return a0;
}

void func_020bae2c(struct Unk02155638 *a0, struct Unk020bad7c *a1) {
    a0->mUnk_00 = a1;
}

void func_020bae1c(struct Unk02155638 *a0) {
    a0->mUnk_08 = 0;
    a0->mUnk_04 = 0;
}

void func_020badf4(struct Unk02155638 *a0) {
    struct Unk020bad7c *v1;

    v1 = a0->mUnk_00;
    if (v1) {
        a0->mUnk_08 = v1->mUnk_00 - 1;
    } else {
        a0->mUnk_08 = 0;
    }
    a0->mUnk_04 = 0;
}

void func_020badec(struct Unk02155638 *a0, s32 a1) {
    a0->mUnk_0c = a1;
}

s32 func_020bade4(struct Unk02155638 *a0) {
    return a0->mUnk_0c;
}

// non-matching: size: 4 bytes smaller (0x64 vs 0x68); 11 words differ (first +0x0)
s32 func_020bad7c(struct Unk02155638 *a0) {
    s32 v1;
    struct Unk020bad7c *v2;
    s32 v3;
    struct Unk020bad7cB *v4;
    s32 v5;
    s32 v6;

    v1 = a0->mUnk_08;
    v2 = a0->mUnk_00;
    v3 = v2->mUnk_00;
    v4 = &v2->mUnk_20;
    v5 = v3 - 1;
    if (v1 >= v5) {
        a0->mUnk_08 = v5;
        a0->mUnk_04 = 0;
        return 0;
    }
    v6 = a0->mUnk_04;
    if (v6 < v4[v1].mUnk_28 - 1) {
        a0->mUnk_04 = v6 + 1;
    } else {
        a0->mUnk_04 = 0;
        a0->mUnk_08 = a0->mUnk_08 + 1;
    }
    return 1;
}

// non-matching: size: 4 bytes larger (0x68 vs 0x64); 2 words differ (first +0x1c)
s32 func_020bad18(struct Unk02155638 *a0) {
    struct Unk020bad7c *v1;
    struct Unk020bad7cB *v2;
    s32 v3;

    v1 = a0->mUnk_00;
    a0->mUnk_04 = a0->mUnk_04 - 1;
    v2 = &v1->mUnk_20;
    if (a0->mUnk_04 >= 0) {
        return 1;
    }
    v3 = a0->mUnk_08;
    if (v3 != 0) {
        a0->mUnk_08 = v3 - 1;
        a0->mUnk_04 = v2[a0->mUnk_08].mUnk_28 - 1;
        return 1;
    }
    a0->mUnk_08 = 0;
    a0->mUnk_04 = 0;
    return 0;
}

s32 func_020bace4(struct Unk02155638 *a0) {
    s32 v1;

    v1 = a0->mUnk_08;
    if (v1 < a0->mUnk_00->mUnk_00 - 1) {
        a0->mUnk_08 = v1 + 1;
        a0->mUnk_04 = 0;
        return 1;
    }
    return 0;
}

s32 func_020bacbc(struct Unk02155638 *a0) {
    if (a0->mUnk_08 > 0) {
        a0->mUnk_08--;
        a0->mUnk_04 = 0;
        return 1;
    }
    return 0;
}

s32 func_020bac9c(struct Unk020bac9c *a0) {
    return a0->mUnk_08 >= *a0->mUnk_00 - 1;
}

static inline s32 func_020baa2c_inline(s32 a0, s32 a1, s32 a2) {
    return a0 + (s32) (((s64) a2 * (a1 - a0) + 0x800) >> 12);
}

// non-matching: regs: mul into r5 and add r4, r7, #32 vs mul into r4 and add r5, r7, #32; 8 words differ from +0x10
void func_020baa2c(struct Unk02155638 *a0) {
    struct Unk020bad7c *v1;
    struct Unk020bad7cB *v2;
    struct Unk020ba42cB *v3;
    struct Unk020ba42cB *v4;
    s32 v5;
    s32 v6;

    v5 = a0->mUnk_08;
    v1 = a0->mUnk_00;
    v2 = &v1->mUnk_20;
    v6 = (a0->mUnk_04 << 12) / v2[v5].mUnk_28;
    if (v5 >= v1->mUnk_00 - 1) {
        a0->mUnk_10 = v2[v5].mUnk_00;
        return;
    }
    v3 = &v2[v5].mUnk_00;
    v4 = &v2[v5 + 1].mUnk_00;
    a0->mUnk_10.mUnk_00.x = func_020baa2c_inline(v3->mUnk_00.x, v4->mUnk_00.x, v6);
    a0->mUnk_10.mUnk_00.y = func_020baa2c_inline(v3->mUnk_00.y, v4->mUnk_00.y, v6);
    a0->mUnk_10.mUnk_00.z = func_020baa2c_inline(v3->mUnk_00.z, v4->mUnk_00.z, v6);
    a0->mUnk_10.mUnk_0c.x = func_020baa2c_inline(v3->mUnk_0c.x, v4->mUnk_0c.x, v6);
    a0->mUnk_10.mUnk_0c.y = func_020baa2c_inline(v3->mUnk_0c.y, v4->mUnk_0c.y, v6);
    a0->mUnk_10.mUnk_0c.z = func_020baa2c_inline(v3->mUnk_0c.z, v4->mUnk_0c.z, v6);
    a0->mUnk_10.mUnk_18.x = func_020baa2c_inline(v3->mUnk_18.x, v4->mUnk_18.x, v6);
    a0->mUnk_10.mUnk_18.y = func_020baa2c_inline(v3->mUnk_18.y, v4->mUnk_18.y, v6);
    a0->mUnk_10.mUnk_18.z = func_020baa2c_inline(v3->mUnk_18.z, v4->mUnk_18.z, v6);
    if ((s64) a0->mUnk_10.mUnk_18.x * a0->mUnk_10.mUnk_18.x + (s64) a0->mUnk_10.mUnk_18.y * a0->mUnk_10.mUnk_18.y +
            (s64) a0->mUnk_10.mUnk_18.z * a0->mUnk_10.mUnk_18.z >=
        data_02124d24) {
        func_02006a20(&a0->mUnk_10.mUnk_18, &a0->mUnk_10.mUnk_18);
    }
    a0->mUnk_10.mUnk_24 = func_020baa2c_inline(v3->mUnk_24, v4->mUnk_24, v6);
}

// non-matching: size, frame: 0x264 bytes vs 0x27c; no str of the 44 product at +0x1c vs str r0, [sp, #40]; the param
// stays out of r5 vs mov r5, r0 at +0x8
void func_020ba7b0(struct Unk02155638 *a0) {
    struct Unk020bad7c *v1;
    struct Unk020bad7cB *v2;
    struct Unk020bad7cB *v3;
    struct Unk020bad7cB *v4;
    struct Unk020bad7cB *v5;
    struct Unk020bad7cB *v17;
    struct Unk020ba42cB *v14;
    Vec3 *v15;
    Vec3 *v16;
    Vec3 *v6;
    Vec3 *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;

    v8 = a0->mUnk_08;
    v1 = a0->mUnk_00;
    v2 = &v1->mUnk_20;
    v9 = v2[v8].mUnk_28;
    v10 = a0->mUnk_04;
    v14 = &a0->mUnk_10;
    v11 = (v10 << 12) / v9;
    if (v8 >= v1->mUnk_00 - 1) {
        *v14 = v2[v8].mUnk_00;
        return;
    }
    v3 = &v2[v8 + 1];
    v4 = &v2[v8];
    v15 = &v4->mUnk_00.mUnk_0c;
    v16 = &v3->mUnk_00.mUnk_0c;
    if (v8 == 0) {
        v5 = 0;
        v6 = 0;
        v12 = 0;
    } else {
        v5 = &v2[v8 - 1];
        v6 = &v5->mUnk_00.mUnk_0c;
        v12 = -v4[-1].mUnk_28;
    }
    if (v8 + 1 >= v1->mUnk_00 - 1) {
        v17 = 0;
        v13 = v9;
        v7 = 0;
    } else {
        v13 = v9 + v2[v8 + 1].mUnk_28;
        v17 = &v2[v8 + 2];
        v7 = &v17->mUnk_00.mUnk_0c;
    }
    func_020b7f2c(&v5->mUnk_00.mUnk_00, &v4->mUnk_00.mUnk_00, &v3->mUnk_00.mUnk_00, &v17->mUnk_00.mUnk_00, v12, 0, v9,
                  v13, v10, &v14->mUnk_00);
    func_020b7f2c(v6, v15, v16, v7, v12, 0, v9, v13, v10, &v14->mUnk_0c);
    v14->mUnk_18.x = func_020baa2c_inline(v4->mUnk_00.mUnk_18.x, v3->mUnk_00.mUnk_18.x, v11);
    v14->mUnk_18.y = func_020baa2c_inline(v4->mUnk_00.mUnk_18.y, v3->mUnk_00.mUnk_18.y, v11);
    v14->mUnk_18.z = func_020baa2c_inline(v4->mUnk_00.mUnk_18.z, v3->mUnk_00.mUnk_18.z, v11);
    if ((s64) v14->mUnk_18.x * v14->mUnk_18.x + (s64) v14->mUnk_18.y * v14->mUnk_18.y +
            (s64) v14->mUnk_18.z * v14->mUnk_18.z >=
        data_02124d24) {
        func_02006a20(&v14->mUnk_18, &v14->mUnk_18);
    }
    v14->mUnk_24 = func_020baa2c_inline(v4->mUnk_00.mUnk_24, v3->mUnk_00.mUnk_24, v11);
}

// non-matching: size: 0x150 bytes vs 0x154; subge, movge, mlage at +0x24 vs blt then sub, mov, mla; v1 in r4 vs r5; v2
// in r9 vs r4
void func_020ba65c(struct Unk02155638 *a0) {
    struct Unk020bad7c *v1;
    struct Unk020bad7cB *v2;
    struct Unk020ba42cB *v3;
    struct Unk020bad7cB *v4;
    struct Unk020bad7cB *v5;
    struct Unk020bad7cB *v6;
    struct Unk020bad7cB *v7;
    s32 v8;
    s32 v9;
    s32 v10;

    v1 = a0->mUnk_00;
    v8 = a0->mUnk_08;
    v2 = &v1->mUnk_20;
    v3 = &a0->mUnk_10;
    if (v8 < v1->mUnk_00 - 1) {
        v9 = a0->mUnk_04;
    } else {
        v8 = v1->mUnk_00 - 2;
        v9 = v2[v8].mUnk_28 - 1;
    }
    v4 = &v2[v8];
    v5 = &v2[v8 + 1];
    v10 = func_02067ca0(v9, v4->mUnk_28);
    if (v8 == v1->mUnk_00 - 2) {
        v6 = &v2[v1->mUnk_00 - 1];
    } else {
        v6 = &v2[v8 + 2];
    }
    v7 = v2;
    if (v8 != 0) {
        v7 = &v2[v8 - 1];
    }
    func_020b7bc8(&v7->mUnk_00.mUnk_00, &v4->mUnk_00.mUnk_00, &v5->mUnk_00.mUnk_00, &v6->mUnk_00.mUnk_00, v10,
                  &v3->mUnk_00);
    func_020b7bc8(&v7->mUnk_00.mUnk_0c, &v4->mUnk_00.mUnk_0c, &v5->mUnk_00.mUnk_0c, &v6->mUnk_00.mUnk_0c, v10,
                  &v3->mUnk_0c);
    func_020b7bc8(&v7->mUnk_00.mUnk_18, &v4->mUnk_00.mUnk_18, &v5->mUnk_00.mUnk_18, &v6->mUnk_00.mUnk_18, v10,
                  &v3->mUnk_18);
    if ((s64) v3->mUnk_18.x * v3->mUnk_18.x + (s64) v3->mUnk_18.y * v3->mUnk_18.y +
            (s64) v3->mUnk_18.z * v3->mUnk_18.z >=
        data_02124d24) {
        func_02006a20(&v3->mUnk_18, &v3->mUnk_18);
    }
    v3->mUnk_24 =
        func_020b7e28(v7->mUnk_00.mUnk_24, v4->mUnk_00.mUnk_24, v5->mUnk_00.mUnk_24, v6->mUnk_00.mUnk_24, v10);
}

// non-matching: size: 0x150 bytes vs 0x154; subge, movge, mlage at +0x24 vs blt then sub, mov, mla; v1 in r4 vs r5; v2
// in r9 vs r4
void func_020ba508(struct Unk02155638 *a0) {
    struct Unk020bad7c *v1;
    struct Unk020bad7cB *v2;
    struct Unk020ba42cB *v3;
    struct Unk020bad7cB *v4;
    struct Unk020bad7cB *v5;
    struct Unk020bad7cB *v6;
    struct Unk020bad7cB *v7;
    s32 v8;
    s32 v9;
    s32 v10;

    v1 = a0->mUnk_00;
    v8 = a0->mUnk_08;
    v2 = &v1->mUnk_20;
    v3 = &a0->mUnk_10;
    if (v8 < v1->mUnk_00 - 1) {
        v9 = a0->mUnk_04;
    } else {
        v8 = v1->mUnk_00 - 2;
        v9 = v2[v8].mUnk_28 - 1;
    }
    v4 = &v2[v8];
    v5 = &v2[v8 + 1];
    v10 = func_02067ca0(v9, v4->mUnk_28);
    if (v8 == v1->mUnk_00 - 2) {
        v6 = &v2[v1->mUnk_00 - 1];
    } else {
        v6 = &v2[v8 + 2];
    }
    v7 = v2;
    if (v8 != 0) {
        v7 = &v2[v8 - 1];
    }
    func_020b78d4(&v7->mUnk_00.mUnk_00, &v4->mUnk_00.mUnk_00, &v5->mUnk_00.mUnk_00, &v6->mUnk_00.mUnk_00, v10,
                  &v3->mUnk_00);
    func_020b78d4(&v7->mUnk_00.mUnk_0c, &v4->mUnk_00.mUnk_0c, &v5->mUnk_00.mUnk_0c, &v6->mUnk_00.mUnk_0c, v10,
                  &v3->mUnk_0c);
    func_020b78d4(&v7->mUnk_00.mUnk_18, &v4->mUnk_00.mUnk_18, &v5->mUnk_00.mUnk_18, &v6->mUnk_00.mUnk_18, v10,
                  &v3->mUnk_18);
    if ((s64) v3->mUnk_18.x * v3->mUnk_18.x + (s64) v3->mUnk_18.y * v3->mUnk_18.y +
            (s64) v3->mUnk_18.z * v3->mUnk_18.z >=
        data_02124d24) {
        func_02006a20(&v3->mUnk_18, &v3->mUnk_18);
    }
    v3->mUnk_24 =
        func_020b7ad4(v7->mUnk_00.mUnk_24, v4->mUnk_00.mUnk_24, v5->mUnk_00.mUnk_24, v6->mUnk_00.mUnk_24, v10);
}

void func_020ba460(void *a0) {
    s32 v1;

    v1 = *(s32 *) ((u8 *) a0 + 0xc);
    switch (v1) {
        case 0:
            *(struct Unk020ba460Z *) ((u8 *) a0 + 0x10) =
                *(struct Unk020ba460Z *) ((u8 *) *(s32 *) ((u8 *) a0) + *(s32 *) ((u8 *) a0 + 8) * 0x2c + 0x20);
            return;
        case 1:
            func_020baa2c(a0);
            return;
        case 2:
            func_020ba7b0(a0);
            return;
        case 3:
            func_020ba65c(a0);
            return;
        case 4:
            func_020ba508(a0);
            return;
        default:
            return;
    }
}

void func_020ba42c(struct Unk020ba42cY *a0, struct Unk020ba42cX *a1) {
    a1->mUnk_00 = a0->mUnk_10;
}

s32 func_020ba418(void *a0, s32 a1) {
    return ((a1 + 1) & 0xff) + 3 & 0xff;
}

void func_020ba364(struct Unk020ba364 *a0, struct Unk020a561c *a1) {
    struct Unk020b2d2c *v1;
    struct Unk02067cbc *v2;
    s32 v3;
    s64 v4;
    struct Unk02124e64 *v5;

    v1 = &a1->mUnk_30;
    v1->mUnk_00 = a0->mUnk_00;
    v2 = &a1->mUnk_30.mUnk_0c;
    v2->mUnk_00 = a0->mUnk_0c;
    func_020b758c((struct Unk020b758cZ *) a1->mUnk_60, (struct Unk020b758cY *) (&a1->mUnk_30.mUnk_24),
                  (struct Unk020b758cX *) (&a1->mUnk_30.mUnk_18), v1, v2, a0->mUnk_18);
    v3 = a0->mUnk_24;
    v4 = ((s64) v3 * 0xb60b60b60bLL + 0x80000000000);
    v5 = data_02124e64;
    a1->mUnk_6c = v5->mUnk_00[(u16) ((s32) (v4 >> 32) >> 0xc) >> 4 << 1];
    a1->mUnk_6e = v5->mUnk_00[((u16) ((s32) (v4 >> 32) >> 0xc) >> 4 << 1) + 1];
}
