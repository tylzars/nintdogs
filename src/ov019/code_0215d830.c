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

// non-matching: size, frame: 40 bytes larger (0x130 vs 0x108); 39 words differ (first +0x0)
void func_ov019_0215da74(struct Unkov019_0215ad78 *a0) {
    void *v1;
    void *v2;
    s32 v3;
    s64 v4;
    s32 v5;
    void *v6;
    s64 v7;

    v1 = func_ov019_0215ad78(a0);
    if (v1 != 0) {
        *(s32 *) ((u8 *) v1 + 0x24) = 0x29;
        *(s32 *) ((u8 *) v1 + 0x28) = 0x29;
        *(s32 *) ((u8 *) v1 + 0x2c) = 0x29;
    }
    v2 = func_ov019_0215ad78(a0);
    if (v2 != 0) {
        *(u16 *) ((u8 *) v2 + 0x20) &= ~1;
        *(u8 *) ((u8 *) v2 + 1) &= ~1;
    }
    v3 = *(s16 *) ((u8 *) data_02124e64 + (*(s16 *) ((u8 *) a0 + 0x1c) - 3 << 0xc >> 4 << 2));
    v4 = (u64) v3 * 0x1405;
    *(s32 *) ((u8 *) a0 + 0x3c) =
        (u32) ((s32) v4 + 0x800) >> 0xc |
        (s32) ((((s64) ((v3 >> 0x1f) * 0x1405 + (v3 * 0 + (s32) (v4 >> 32))) << 32 | (u32) (s32) v4) + 0x800) >> 32)
            << 0x14;
    *(s32 *) ((u8 *) a0 + 0x40) = 0x6000;
    v5 = *(s16 *) ((u8 *) data_02124e64 + ((*(s16 *) ((u8 *) a0 + 0x1c) - 3 << 0xc >> 4 << 1) + 1 << 1));
    v6 = (void *) ((s32) a0 + 0x48);
    v7 = (u64) v5 * 0x1405;
    *(s32 *) ((u8 *) a0 + 0x44) =
        ((u32) ((s32) v7 + 0x800) >> 0xc |
         (s32) ((((s64) ((v5 >> 0x1f) * 0x1405 + (v5 * 0 + (s32) (v7 >> 32))) << 32 | (u32) (s32) v7) + 0x800) >> 32)
             << 0x14) +
        0xfffe159f;
    MTX_Identity43_(v6);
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

// non-matching: frame, regs, order: 108 words differ (first +0x0)
void func_ov019_0215d830(struct Unkov019_0215ad78 *a0, s32 *a1) {
    s16 v1;
    s16 v2;
    struct Unkov019_0215d830V *v3;
    struct Unkov019_0215d830V *v4;
    struct Unkov019_0215d830V *v5;
    struct Unkov019_0215d830V *v6;
    s32 v7;
    struct Unkov019_0215d830V *v8;
    struct Unkov019_0215d830Z *v9;
    struct Unkov019_0215d830X *v10;
    s32 v11;
    struct Unkov019_0215d830V *v12;
    struct Unkov019_0215d830W *v13;
    struct Unkov019_0215d830T *v14;
    struct Unkov019_0215d830T *v15;
    s16 v16;
    struct Unkov019_0215d830S *v17;
    s32 v18;

    a0->mUnk_ac = func_020038a8(a1, (struct Unk02140fe8 *) 0x150);
    if (a0->mUnk_ac) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = (struct Unkov019_0215d830V *) a0->mUnk_ac;
            v3[v1].mUnk_00 = v2;
            v4 = &v3[v1];
            v4->mUnk_04 = v2;
            v4->mUnk_08 = -0x8000;
            v5 = (struct Unkov019_0215d830V *) (a0->mUnk_ac + 2);
            v1++;
            v5[v1].mUnk_00 = v2;
            v6 = &v5[v1];
            v6->mUnk_04 = v2;
            v6->mUnk_08 = v2;
        } while (v1 < 2);
        v7 = 0;
        do {
            v8 = (struct Unkov019_0215d830V *) (a0->mUnk_ac + 4);
            *(s32 *) ((u8 *) v8 + v7) = 0;
            v9 = (struct Unkov019_0215d830Z *) ((u8 *) v8 + v7);
            v9->mUnk_04 = 0;
            v9->mUnk_08 = -(v2 << 0xc);
            v10 = (struct Unkov019_0215d830X *) ((u8 *) a0->mUnk_ac + v7);
            v11 = v2 + 1;
            v10->mUnk_90 = v10->mUnk_30;
            v12 = (struct Unkov019_0215d830V *) (a0->mUnk_ac + 20);
            v2 = v11;
            *(s32 *) ((u8 *) v12 + v7) = 0;
            v13 = (struct Unkov019_0215d830W *) ((u8 *) v12 + v7);
            v13->mUnk_04 = 0;
            v13->mUnk_08 = 0;
            v7 += 0xc;
        } while (v2 < 8);
    }
    v14 = func_ov019_0215ad78(a0);
    if (v14) {
        v14->mUnk_24 = 0x100;
        v14->mUnk_28 = 0x100;
        v14->mUnk_2c = 0xcd0;
    }
    v15 = func_ov019_0215ad78(a0);
    if (v15) {
        v15->mUnk_20 = v15->mUnk_20 & ~1;
        v15->mUnk_01 = v15->mUnk_01 & ~1;
    }
    v16 = a0->mUnk_1c + 1;
    if (v16 >= 7) {
        return;
    }
    do {
        v17 = (struct Unkov019_0215d830S *) (v16 < 0 || v16 >= 0x32 ? 0 : func_ov019_0215f240()->mUnk_04[v16]);
        if (v17 && (v18 = v17->mUnk_24) != 6) {
            v17->mUnk_28 = 6;
            v17->mUnk_1e = 1;
        }
        v16++;
    } while (v16 < 7);
}
