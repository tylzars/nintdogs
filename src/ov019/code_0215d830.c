#include "ov019/code_0215d830.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_02026bfc.h"
#include "code_02038ce8.h"
#include "ov019/code_0215a0a0_ov019.h"
#include "ov019/code_0215aa54.h"
#include "ov019/code_0215ecf4.h"

void (*data_ov019_0215f290[6])() = {func_ov019_0215dbb8, func_ov019_0215dbb4, func_ov019_0215dbb0,
                                    func_ov019_0215dbac, func_ov019_0215dba8, func_ov019_0215dba4};
void (*data_ov019_0215f308[6])() = {func_ov019_0215dbf8, func_ov019_0215dbf4, func_ov019_0215dbf0,
                                    func_ov019_0215dbec, func_ov019_0215dbe8, func_ov019_0215dbe4};
void (*data_ov019_0215f320[6])() = {func_ov019_0215da70, func_ov019_0215da6c, func_ov019_0215da68,
                                    func_ov019_0215da64, func_ov019_0215da60, func_ov019_0215da5c};
void (*data_ov019_0215f338[6])() = {func_ov019_0215da30, func_ov019_0215da2c, func_ov019_0215da28,
                                    func_ov019_0215da24, func_ov019_0215da20, func_ov019_0215da1c};
void (*data_ov019_0215f350[6])() = {func_ov019_0215dcdc, func_ov019_0215dcd8, func_ov019_0215dcd4,
                                    func_ov019_0215dcd0, func_ov019_0215dccc, func_ov019_0215dcc8};
void (*data_ov019_0215f380[6])() = {func_ov019_0215dd1c, func_ov019_0215dd18, func_ov019_0215dd14,
                                    func_ov019_0215dd10, func_ov019_0215dd0c, func_ov019_0215dd08};

void func_ov019_0215dd20(struct Unkov019_0215ad78 *a0) {
    struct Unkov019_0215ad78B *v1;
    struct Unkov019_0215ad78B *v2;

    v1 = func_ov019_0215ad78(a0);
    if (v1) {
        v1->mUnk_24 = 0xe07;
        v1->mUnk_28 = 0x29;
        v1->mUnk_2c = 0xe07;
    }
    v2 = func_ov019_0215ad78(a0);
    if (v2) {
        v2->mUnk_20 = v2->mUnk_20 & ~1;
        v2->mUnk_01 = v2->mUnk_01 & ~1;
    }
    a0->mUnk_3c.x = 0;
    a0->mUnk_3c.y = 0x6e07;
    a0->mUnk_3c.z = -0x20000;
    a0->mUnk_48.mRows[0].x = 0x1000;
    a0->mUnk_48.mRows[0].y = 0;
    a0->mUnk_48.mRows[0].z = 0;
    a0->mUnk_48.mRows[1].x = 0;
    a0->mUnk_48.mRows[1].y = 0;
    a0->mUnk_48.mRows[1].z = 0x1000;
    a0->mUnk_48.mRows[2].x = 0;
    a0->mUnk_48.mRows[2].y = -0x1000;
    a0->mUnk_48.mRows[2].z = 0;
}

void func_ov019_0215dd1c(void) {}

void func_ov019_0215dd18(void) {}

void func_ov019_0215dd14(void) {}

void func_ov019_0215dd10(void) {}

void func_ov019_0215dd0c(void) {}

void func_ov019_0215dd08(void) {}

void func_ov019_0215dce0(struct Unkov019_0215dce0 *a0) {
    data_ov019_0215f380[a0->mUnk_1e](a0);
}

void func_ov019_0215dcdc(void) {}

void func_ov019_0215dcd8(void) {}

void func_ov019_0215dcd4(void) {}

void func_ov019_0215dcd0(void) {}

void func_ov019_0215dccc(void) {}

void func_ov019_0215dcc8(void) {}

void func_ov019_0215dca0(struct Unkov019_0215dca0 *a0) {
    data_ov019_0215f350[a0->mUnk_1e](a0);
}

void func_ov019_0215dbfc(struct Unkov019_0215ad78 *a0) {
    struct Unkov019_0215ad78B *v1;
    struct Unkov019_0215ad78B *v2;

    v1 = func_ov019_0215ad78(a0);
    if (v1) {
        v1->mUnk_24 = 0x503;
        v1->mUnk_28 = 0x400;
        v1->mUnk_2c = 0x503;
    }
    v2 = func_ov019_0215ad78(a0);
    if (v2) {
        v2->mUnk_20 = v2->mUnk_20 & ~1;
        v2->mUnk_01 = v2->mUnk_01 & ~1;
    }
    a0->mUnk_3c.x = 0;
    a0->mUnk_3c.y = 0x6000;
    a0->mUnk_3c.z = 0xfffe159f;
    a0->mUnk_48.mRows[0].x = 0x1000;
    a0->mUnk_48.mRows[0].y = 0;
    a0->mUnk_48.mRows[0].z = 0;
    a0->mUnk_48.mRows[1].x = 0;
    a0->mUnk_48.mRows[1].y = -0x1000;
    a0->mUnk_48.mRows[1].z = 0;
    a0->mUnk_48.mRows[2].x = 0;
    a0->mUnk_48.mRows[2].y = 0;
    a0->mUnk_48.mRows[2].z = -0x1000;
}

void func_ov019_0215dbf8(void) {}

void func_ov019_0215dbf4(void) {}

void func_ov019_0215dbf0(void) {}

void func_ov019_0215dbec(void) {}

void func_ov019_0215dbe8(void) {}

void func_ov019_0215dbe4(void) {}

void func_ov019_0215dbbc(struct Unkov019_0215dbbc *a0) {
    data_ov019_0215f308[a0->mUnk_1e](a0);
}

void func_ov019_0215dbb8(void) {}

void func_ov019_0215dbb4(void) {}

void func_ov019_0215dbb0(void) {}

void func_ov019_0215dbac(void) {}

void func_ov019_0215dba8(void) {}

void func_ov019_0215dba4(void) {}

void func_ov019_0215db7c(struct Unkov019_0215db7c *a0) {
    data_ov019_0215f290[a0->mUnk_1e](a0);
}

static inline s32 func_ov019_0215da74_inline(s64 a0, s64 a1) {
    return (s32) ((a0 * a1 + 0x800) >> 12);
}

void func_ov019_0215da74(struct Unkov019_0215ad78 *a0) {
    struct Unkov019_0215ad78B *v1;
    struct Unkov019_0215ad78B *v2;

    v1 = func_ov019_0215ad78(a0);
    if (v1 != 0) {
        v1->mUnk_24 = 0x29;
        v1->mUnk_28 = 0x29;
        v1->mUnk_2c = 0x29;
    }
    v2 = func_ov019_0215ad78(a0);
    if (v2 != 0) {
        v2->mUnk_20 &= ~1;
        v2->mUnk_01 &= ~1;
    }
    a0->mUnk_3c.x = func_ov019_0215da74_inline(data_02124e64[0].mUnk_00[(((a0->mUnk_1c - 3) << 12) >> 4) * 2], 0x1405);
    a0->mUnk_3c.y = 0x6000;
    a0->mUnk_3c.z =
        func_ov019_0215da74_inline(data_02124e64[0].mUnk_00[(((a0->mUnk_1c - 3) << 12) >> 4) * 2 + 1], 0x1405) +
        0xfffe159f;
    MTX_Identity43_(&a0->mUnk_48);
}

void func_ov019_0215da70(void) {}

void func_ov019_0215da6c(void) {}

void func_ov019_0215da68(void) {}

void func_ov019_0215da64(void) {}

void func_ov019_0215da60(void) {}

void func_ov019_0215da5c(void) {}

void func_ov019_0215da34(struct Unkov019_0215da34 *a0) {
    data_ov019_0215f320[a0->mUnk_1e](a0);
}

void func_ov019_0215da30(void) {}

void func_ov019_0215da2c(void) {}

void func_ov019_0215da28(void) {}

void func_ov019_0215da24(void) {}

void func_ov019_0215da20(void) {}

void func_ov019_0215da1c(void) {}

void func_ov019_0215d9f4(struct Unkov019_0215d9f4 *a0) {
    data_ov019_0215f338[a0->mUnk_1e](a0);
}

static inline void func_ov019_0215d830_inline3(Vec3 *a0, s32 a1, s32 a2, s32 a3) {
    a0->x = a1;
    a0->y = a2;
    a0->z = a3;
}

static inline struct Unkov019_0215b1dc *func_ov019_0215d830_inline(s32 a0) {
    if (a0 < 0 || a0 >= 0x32) {
        return 0;
    }
    return func_ov019_0215f240()->mUnk_04[a0];
}

static inline s32 func_ov019_0215d830_inline2(struct Unkov019_0215b1dc *a0) {
    return a0 ? a0->mUnk_24 : -1;
}

void func_ov019_0215d830(struct Unkov019_0215ad78 *a0, s32 *a1) {
    s16 v1;
    s16 v2;
    struct Unkov019_0215ad78B *v3;
    struct Unkov019_0215ad78B *v4;
    s16 v5;
    struct Unkov019_0215b1dc *v6;

    a0->mUnk_ac = func_020038a8(a1, 0x150);
    if (a0->mUnk_ac) {
        v1 = 0;
        do {
            func_ov019_0215d830_inline3(&((struct Unkov019_0215d830U *) a0->mUnk_ac)->mUnk_00[v1], 0, 0, -0x8000);
            func_ov019_0215d830_inline3(&((struct Unkov019_0215d830U *) a0->mUnk_ac)->mUnk_18[v1], 0, 0, 0);
            v1++;
        } while (v1 < 2);
        v2 = 0;
        do {
            func_ov019_0215d830_inline3(&((struct Unkov019_0215d830U *) a0->mUnk_ac)->mUnk_30[v2], 0, 0,
                                        -(s32) ((u32) v2 << 0xc));
            ((struct Unkov019_0215d830U *) a0->mUnk_ac)->mUnk_90[v2] =
                ((struct Unkov019_0215d830U *) a0->mUnk_ac)->mUnk_30[v2];
            func_ov019_0215d830_inline3(&((struct Unkov019_0215d830U *) a0->mUnk_ac)->mUnk_f0[v2], 0, 0, 0);
            v2++;
        } while (v2 < 8);
    }
    v3 = func_ov019_0215ad78(a0);
    if (v3) {
        v3->mUnk_24 = 0x100;
        v3->mUnk_28 = 0x100;
        v3->mUnk_2c = 0xcd0;
    }
    v4 = func_ov019_0215ad78(a0);
    if (v4) {
        v4->mUnk_20 = v4->mUnk_20 & ~1;
        v4->mUnk_01 = v4->mUnk_01 & ~1;
    }
    for (v5 = a0->mUnk_1c + 1; v5 < 7; v5++) {
        v6 = func_ov019_0215d830_inline(v5);
        if (v6 && func_ov019_0215d830_inline2(v6) != 6) {
            v6->mUnk_28 = 6;
            v6->mUnk_1e = 1;
        }
    }
}
