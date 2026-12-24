#include "code_02041914.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_02029144.h"
#include "code_0202f2dc.h"
#include "code_0203b0ac.h"

s32 func_02041be4(struct Unk02027b28 *a0) {
    return data_02139c48[a0->mUnk_8d];
}

// non-matching: size, frame: 16 bytes smaller (0x1a8 vs 0x1b8); 50 words differ (first +0x14)
void func_02041a2c(struct Unk02040ea8 *a0) {
    u8 *v1;
    struct Unk02041a2cB *v2;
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
    s32 v15;
    s32 v16;
    s32 v17;
    struct Unk02041a2cZ b0;

    if (a0->mUnk_8d >= 5) {
        v1 = &a0->mUnk_d2;
        *v1 = 1;
        a0->mUnk_9e8->mUnk_1c = 0;
        if (data_02159e7c->mUnk_00 == 0x11 && a0->mUnk_9e8->mUnk_72 == 4) {
            *v1 = 1;
            a0->mUnk_9e8->mUnk_22 = 0;
        }
    }
    v2 = a0->mUnk_9e8;
    v3 = data_02139acc[v2->mUnk_11 - 1];
    v4 = v2->mUnk_1c;
    if (v4 > v3) {
        a0->mUnk_8b = 5;
        return;
    }
    v5 = data_02139ac0[v2->mUnk_10 - 1];
    v6 = v2->mUnk_18;
    if (v6 < v5) {
        a0->mUnk_8b = 4;
        return;
    }
    v7 = a0->mUnk_8d << 1;
    v8 = *(u16 *) ((u8 *) data_02139bbc + v7);
    v9 = v2->mUnk_24;
    if (v9 > v8) {
        a0->mUnk_8b = 3;
        return;
    }
    v10 = *(u16 *) ((u8 *) data_02139c34 + v7);
    v11 = v2->mUnk_22;
    if (v11 > v10) {
        a0->mUnk_8b = 2;
        return;
    }
    v12 = data_02139a6c.mUnk_02;
    v13 = data_02139a6c.mUnk_04;
    v14 = data_02139a6c.mUnk_06;
    v15 = data_02139a6c.mUnk_08;
    b0.mUnk_00 = data_02139a6c.mUnk_00;
    b0.mUnk_02 = v12;
    b0.mUnk_04 = v13;
    b0.mUnk_06 = v14;
    b0.mUnk_08 = v15;
    if (v2->mUnk_88 >= *(s16 *) ((u8 *) &b0 + (a0->mUnk_8e << 1))) {
        a0->mUnk_8b = 2;
        return;
    }
    v16 = *(u16 *) ((u8 *) data_02139ba8 + v7);
    v17 = v2->mUnk_1a;
    a0->mUnk_8b = v17 > v16 ? 1 : 0;
}

// non-matching: size: 20 bytes larger (0x54 vs 0x40); 13 words differ (first +0x0)
s32 func_020419ec(struct Unk020419ec *a0) {
    s32 v5;
    s32 v4;
    s32 v3;
    s32 v2;
    s32 v1;

    v1 = 0;
    v2 = 0;
    for (v3 = 0; v3 < 5; v3 = v4 >> 0x18) {
        v5 = a0->mUnk_50[(s16) v3];
        if (v2 <= v5) {
            v2 = v5;
        }
        v4 = v3 + 1 << 0x18;
        if (v2 <= v5) {
            v1 = v3;
        }
    }
    return v1;
}

// non-matching: size, frame: 4 bytes smaller (0xd4 vs 0xd8); 39 words differ (first +0x0)
s32 func_02041914(struct Unk0200cf88 *a0) {
    struct Unk0214d750B *v1;
    struct Unk02041914B *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    struct Unk02041914Z b0;

    v1 = data_0214d750;
    v2 = (struct Unk02041914B *) a0->mUnk_9e8;
    v3 = data_02139a78.mUnk_02;
    v4 = data_02139a78.mUnk_04;
    v5 = data_02139a78.mUnk_06;
    v6 = data_02139a78.mUnk_08;
    v7 = v1->mUnk_2c.mUnk_00 - v2->mUnk_75 << 0x10;
    v8 = v1->mUnk_2c.mUnk_04 - v2->mUnk_74 << 0x10;
    b0.mUnk_00 = data_02139a78.mUnk_00;
    b0.mUnk_02 = v3;
    b0.mUnk_04 = v4;
    b0.mUnk_06 = v5;
    b0.mUnk_08 = v6;
    v9 = v7 >> 0x10;
    v10 = v8 >> 0x10;
    if (v10 < 0) {
        v10 = (s16) (v10 + 0x3c);
        v9 = (s16) (v9 - 1);
    }
    v11 = a0->mUnk_8e;
    if (v9 < 0) {
        v9 = (s16) (v9 + 0x18);
    }
    return (s16) (v10 + (s16) v9 * (s16) 0x3c) < *(s16 *) ((u8 *) &b0 + (v11 << 1));
}
