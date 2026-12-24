#include "main/code_02102e30.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0206670c.h"
#include "code_02066724.h"
#include "code_02085d14.h"
#include "code_0209d0ac.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "sin_cos_table.h"

void func_0210309c(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, u16 a6, s32 a7, s32 a8) {
    struct Unk02006cb4 *v1;
    struct Unk0210309cZ *v2;
    struct CellLayer *v3;
    struct Unk02102d24W *v4;
    struct Unk0206a3dc b0;
    struct Unk0206a3dc b16;
    struct Unk0206a3dc b32;

    if (a7 < 0) {
        return;
    }
    if (a7 > 0x1f) {
        return;
    }
    v1 = 0;
    switch (a0) {
        case 0:
        case 1:
            v1 = data_02159eb4->mMainOamBuffer;
            break;
        case 2:
        case 3:
            v1 = data_02159eb4->mSubOamBuffer;
            break;
    }
    v2 = &((struct Unk0210309cY *) v1->mUnk_04)->mUnk_00[a7];
    MTX_Rot22_(&b0, data_02124e64[a6 >> 4 << 1], data_02124e64[(a6 >> 4 << 1) + 1]);
    func_0206670c(&b16, a4, a5);
    func_02066724(&b0, &b16, &b32);
    v3 = &data_02159eb4->mLayers[a0];
    v4 = GetLayoutEntryFirstRecord(v3->mImages, v3->mCellLayout->mUnk_08[a1].mUnk_04);
    v4->mUnk_00B = (v4->mUnk_00B & 0xfe00ff00) | (a3 & 0xff) | (a2 & 0x1ff) << 0x10;
    v2->mUnk_06 = b32.mUnk_00 >> 4;
    v2->mUnk_0e = b32.mUnk_04 >> 4;
    v2->mUnk_16 = b32.mUnk_08 >> 4;
    v2->mUnk_1e = b32.mUnk_0c >> 4;
    v4->mUnk_00B = (v4->mUnk_00B & 0xc1fffcff) | 0x300 | (a7 << 0x19);
    v4->mUnk_04B = (v4->mUnk_04B & ~0xc00) | (a8 << 0xa);
}

s32 func_0210306c(s32 a0, s32 a1) {
    return data_02159eb4->mLayers[a0].mCellLayout->mUnk_08[a1].mUnk_00.mPosition;
}

s32 func_0210303c(s32 a0, s32 a1) {
    return data_02159eb4->mLayers[a0].mCellLayout->mUnk_08[a1].mUnk_02.mPosition;
}

s32 func_02102ff0(s32 a0, s32 a1) {
    struct CellLayer *v1;

    v1 = &data_02159eb4->mLayers[a0];
    return ((struct Unk020fc0ecY *) GetLayoutEntry(v1->mImages, v1->mCellLayout->mUnk_08[a1].mUnk_04))->mUnk_00;
}

s32 func_02102fa4(s32 a0, s32 a1) {
    struct CellLayer *v1;

    v1 = &data_02159eb4->mLayers[a0];
    return ((struct Unk020fc0ecY *) GetLayoutEntry(v1->mImages, v1->mCellLayout->mUnk_08[a1].mUnk_04))->mUnk_01;
}

s32 func_02102f08(struct CellLayer *a0) {
    struct Unk020fbde0 *v1;
    s32 v2;
    s32 v3;
    s32 v7;
    struct Unk020fbe04B *v8;
    s32 v5;
    s32 v4;
    u16 v6;
    s32 b0[128];

    v1 = a0->mCellLayout;
    v7 = v1->mUnk_06;
    v6 = 0;
    v8 = v1->mUnk_08;
    for (v2 = 0; v2 < v7; v2++, v8++) {
        v4 = 1;
        v5 = v8->mUnk_04;
        for (v3 = 0; v3 < v6; v3++) {
            if (v5 == b0[v3]) {
                v4 = 0;
                break;
            }
        }
        if (v4) {
            b0[v6] = v5;
            v6++;
        }
    }
    return v6;
}

s32 func_02102ecc(s32 a0, s32 a1, s32 a2, s32 a3) {
    struct CellState *v1;

    v1 = &data_02159eb4->mCellStates[a0][a1];
    v1->mShiftX = a2;
    v1->mShiftY = a3;
    return (s32) v1;
}

s32 func_02102eac(s32 a0, s32 a1) {
    return data_02159eb4->mCellStates[a0][a1].mShiftY;
}

void func_02102e30(s32 a0, u16 a1, s32 a2, s32 a3) {
    struct Unk020fbe04B *v1;

    v1 = data_02159eb4->mLayers[a0].mCellLayout->mUnk_08;
    v1[a1].mUnk_00.mPosition = (s16) a2;
    v1[a1].mUnk_02.mPosition = (s16) a3;
}
