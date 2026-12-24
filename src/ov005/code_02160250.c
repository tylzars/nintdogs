#include "ov005/code_02160250.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02081aec.h"
#include "itcm/code_01ffd8f8.h"
#include "ov005/code_0215ee78.h"
#include "ov005/code_0215f638.h"
#include "ov005/code_02161ae0.h"

void func_ov005_02160e24(struct Unk02081b5c *a0) {
    void *v1;
    s32 v2;
    u8 b0[12];
    u8 b12[12];

    v1 = func_01ffdb08(data_ov005_02165fa0->mUnk_00);
    func_ov005_02161dec(v1, 0, b0);
    func_ov005_02161dec(v1, 1, b12);
    func_02081b5c(a0, (struct Unk02067cbc *) b0, (struct Unk02067cbcB *) b12);
    v2 = func_02028120(v1);
    a0->mUnk_44 = ((s64) v2 * 0xa66 + 0x800) >> 12;
    a0->mUnk_54 = data_ov005_02165fa0->mUnk_08;
}

// non-matching: regs, sched: 27 words differ (first +0x30)
void func_ov005_02160d18(struct Unkov005_02160d18 *a0) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s64 v6;
    s32 v7;
    struct Unkov005_02160d18Z b0;

    v1 = func_01ffdb08(data_ov005_02165fa0->mUnk_00);
    func_020271a8((s32) v1, &b0, 0x1b);
    v2 = b0.mUnk_28;
    v3 = b0.mUnk_24;
    v4 = b0.mUnk_2c;
    v5 = func_02028120(v1);
    a0->mUnk_20 = v3 + (*a0->mUnk_18)->mUnk_04;
    v6 = (s64) v5 * 0x333;
    a0->mUnk_24 = v2 + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = v4 + (s32) ((v6 + 0x800) >> 12) + (*a0->mUnk_18)->mUnk_0c;
    v7 = func_02028120(v1);
    a0->mUnk_44 = ((s64) v7 * 0x3ae + 0x800) >> 12;
    a0->mUnk_54 = data_ov005_02165fa0->mUnk_08;
}

static inline void func_ov005_02160be8_inline(struct Unkov005_02160d18 *a0, s32 a1, s32 a2, s32 a3) {
    a0->mUnk_20 = a1 + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = a2 + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = a3 + (*a0->mUnk_18)->mUnk_0c;
}

// non-matching: regs: a0: r8 vs r5; v1: r7 vs r4; the ldr from b0 at +0x54, +0x58, +0x5c: r6, r5, r4 vs r7, r8, r6
void func_ov005_02160be8(struct Unkov005_02160d18 *a0) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v7;
    struct Unkov005_02160d18Z b0;

    v1 = func_01ffdb08(data_ov005_02165fa0->mUnk_00);
    if (func_02027418((struct Unk02027418 *) v1) == 2) {
        func_020271a8((s32) v1, &b0, 0x1c);
    } else {
        func_020271a8((s32) v1, &b0, 0x1b);
    }
    v2 = b0.mUnk_28;
    v3 = b0.mUnk_24;
    v4 = b0.mUnk_2c;
    v5 = func_02028120(v1);
    func_ov005_02160be8_inline(a0, v3, v2, v4 + (s32) (((s64) v5 * 0x333 + 0x800) >> 12));
    v7 = func_02028120(v1);
    a0->mUnk_44 = (s32) (((s64) v7 * 0x3ae + 0x800) >> 12);
    a0->mUnk_54 = data_ov005_02165fa0->mUnk_08;
}

void func_ov005_02160b00(struct Unkov005_02160b00 *a0) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unkov005_02160b00Z b0;

    v1 = func_01ffdb08(data_ov005_02165fa0->mUnk_00);
    if (data_ov005_02165fa0->mUnk_04 != 0) {
        func_020271a8((s32) v1, &b0, 2);
    } else {
        func_020271a8((s32) v1, &b0, 6);
    }
    v2 = b0.mUnk_2c;
    v3 = b0.mUnk_28;
    a0->mUnk_20 = b0.mUnk_24 + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = v3 + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = v2 + (*a0->mUnk_18)->mUnk_0c;
    v4 = func_02028120(v1);
    a0->mUnk_44 = (((s64) v4 << 0xb) + 0x800) >> 12;
    a0->mUnk_54 = data_ov005_02165fa0->mUnk_08;
}

// non-matching: regs: a0: r8 vs r5; v1: r7 vs r4; the ldr from b0 at +0x54, +0x58, +0x5c: r6, r5, r4 vs r7, r8, r6
void func_ov005_021609d0(struct Unkov005_02160d18 *a0) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v7;
    struct Unkov005_02160d18Z b0;

    v1 = func_01ffdb08(data_ov005_02165fa0->mUnk_00);
    if (data_ov005_02165fa0->mUnk_04 != 0) {
        func_020271a8((s32) v1, &b0, 3);
    } else {
        func_020271a8((s32) v1, &b0, 7);
    }
    v2 = b0.mUnk_28;
    v3 = b0.mUnk_24;
    v4 = b0.mUnk_2c;
    v5 = func_02028120(v1);
    func_ov005_02160be8_inline(a0, v3, v2, v4 + (s32) (((s64) v5 * 0x4cd + 0x800) >> 12));
    v7 = func_02028120(v1);
    a0->mUnk_44 = (s32) (((s64) v7 * 0x5ec + 0x800) >> 12);
    a0->mUnk_54 = data_ov005_02165fa0->mUnk_08;
}

// non-matching: regs: a0: r8 vs r5; v1: r7 vs r4; the ldr from b0 at +0x54, +0x58, +0x5c: r6, r5, r4 vs r7, r8, r6
void func_ov005_021608a4(struct Unkov005_02160d18 *a0) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v7;
    struct Unkov005_02160d18Z b0;

    v1 = func_01ffdb08(data_ov005_02165fa0->mUnk_00);
    if (data_ov005_02165fa0->mUnk_04 != 0) {
        func_020271a8((s32) v1, &b0, 4);
    } else {
        func_020271a8((s32) v1, &b0, 8);
    }
    v2 = b0.mUnk_28;
    v3 = b0.mUnk_24;
    v4 = b0.mUnk_2c;
    v5 = func_02028120(v1);
    func_ov005_02160be8_inline(a0, v3, v2, v4 + (s32) (((s64) v5 * 0x4cd + 0x800) >> 12));
    v7 = func_02028120(v1);
    a0->mUnk_44 = (s32) (((s64) v7 * 0x4cd + 0x800) >> 12);
    a0->mUnk_54 = data_ov005_02165fa0->mUnk_08;
}

void func_ov005_0216076c(struct Unkov005_0216076c *a0) {
    void *v1;
    s32 v2;
    s32 v3;
    struct Unkov005_0216076cZ b0;

    v1 = func_01ffdb08(data_ov005_02165fa0->mUnk_00);
    if (data_ov005_02165fa0->mUnk_04 != 0) {
        func_ov005_02161dec(v1, 4, &b0);
    } else {
        func_ov005_02161dec(v1, 5, &b0);
    }
    v2 = func_02028120(v1);
    b0.mUnk_08 = b0.mUnk_08 + (s32) (((s64) v2 * 0x4cd + 0x800) >> 12);
    a0->mUnk_20 = b0.mUnk_00 + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = b0.mUnk_04 + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = b0.mUnk_08 + (*a0->mUnk_18)->mUnk_0c;
    v3 = func_02028120(v1);
    a0->mUnk_44 = ((s64) v3 * 0x59a + 0x800) >> 12;
    a0->mUnk_54 = data_ov005_02165fa0->mUnk_08;
}

void func_ov005_02160640(struct Unkov005_02160640 *a0) {
    void *v1;
    s32 v2;
    s32 v3;
    struct Unkov005_02160640Z b0;

    v1 = func_01ffdb08(data_ov005_02165fa0->mUnk_00);
    if (data_ov005_02165fa0->mUnk_04 != 0) {
        func_020275a4(v1, (struct Unk02027590B *) (&b0));
    } else {
        func_02027590(v1, (struct Unk02027590B *) (&b0));
    }
    v2 = func_02028120(v1);
    b0.mUnk_08 = b0.mUnk_08 + (s32) (((s64) v2 * 0x4cd + 0x800) >> 12);
    a0->mUnk_20 = b0.mUnk_00 + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = b0.mUnk_04 + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = b0.mUnk_08 + (*a0->mUnk_18)->mUnk_0c;
    v3 = func_02028120(v1);
    a0->mUnk_44 = ((s64) v3 * 0x4cd + 0x800) >> 12;
    a0->mUnk_54 = data_ov005_02165fa0->mUnk_08;
}

void func_ov005_021604fc(struct Unkov005_021604fc *a0) {
    void *v1;
    struct Unkov005_02165fa0B *v2;
    s32 v3;
    s32 v4;
    struct Unkov005_021604fcZ b0;

    v1 = func_01ffdb08(data_ov005_02165fa0->mUnk_00);
    v2 = data_ov005_02165fa0;
    func_020275e0(v1, (struct Unk020275e0B *) (&b0));
    a0->mUnk_20 = b0.mUnk_00 + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = b0.mUnk_04 + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = b0.mUnk_08 + (*a0->mUnk_18)->mUnk_0c;
    v3 = v2->mUnk_54;
    if (v3 == 0) {
        a0->mUnk_1c = a0->mUnk_1c | 2;
    } else {
        a0->mUnk_1c = a0->mUnk_1c & ~2;
        a0->mUnk_5c = ((s32) (((s64) v3 * -0x62000 + 0x800) >> 12) >> 0xc) + 0x64;
    }
    a0->mUnk_54 = (s16) func_02028120(v1);
    v4 = func_02028120(v1);
    a0->mUnk_44 = (s16) (s32) (((s64) v4 * 0xb85 + 0x800) >> 12);
}

void func_ov005_021603b8(struct Unkov005_021603b8 *a0) {
    void *v1;
    struct Unkov005_02165fa0B *v2;
    s32 v3;
    s32 v4;
    struct Unkov005_021603b8Z b0;

    v1 = func_01ffdb08(data_ov005_02165fa0->mUnk_00);
    v2 = data_ov005_02165fa0;
    func_0202761c(v1, (struct Unk0202761cX *) (&b0));
    a0->mUnk_20 = b0.mUnk_00 + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = b0.mUnk_04 + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = b0.mUnk_08 + (*a0->mUnk_18)->mUnk_0c;
    v3 = v2->mUnk_58;
    if (v3 == 0) {
        a0->mUnk_1c = a0->mUnk_1c | 2;
    } else {
        a0->mUnk_1c = a0->mUnk_1c & ~2;
        a0->mUnk_5c = ((s32) (((s64) v3 * -0x5f000 + 0x800) >> 12) >> 0xc) + 0x64;
    }
    a0->mUnk_54 = (s16) func_02028120(v1);
    v4 = func_02028120(v1);
    a0->mUnk_44 = (s16) (s32) (((s64) v4 * 0xa66 + 0x800) >> 12);
}

void func_ov005_02160250(struct Unkov005_02160250 *a0) {
    void *v1;
    struct Unkov005_02165fa0B *v2;
    s32 *v3;
    s32 v4;
    s32 v5;
    struct Unkov005_02160250Z b0;

    v1 = func_01ffdb08(data_ov005_02165fa0->mUnk_00);
    v2 = data_ov005_02165fa0;
    v3 = &v2->mUnk_5c;
    if (v2->mUnk_04 != 0) {
        func_ov005_02161dec(v1, 2, &b0);
    } else {
        func_ov005_02161dec(v1, 3, &b0);
    }
    a0->mUnk_20 = b0.mUnk_00 + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = b0.mUnk_04 + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = b0.mUnk_08 + (*a0->mUnk_18)->mUnk_0c;
    v4 = *v3;
    if (v4 == 0) {
        a0->mUnk_1c = a0->mUnk_1c | 2;
    } else {
        a0->mUnk_1c = a0->mUnk_1c & ~2;
        a0->mUnk_5c = ((s32) (((s64) v4 * -0x5f000 + 0x800) >> 12) >> 0xc) + 0x64;
    }
    a0->mUnk_54 = (s16) func_02028120(v1);
    v5 = func_02028120(v1);
    a0->mUnk_44 = (s16) (s32) (((s64) v5 * 0xa8f + 0x800) >> 12);
}
