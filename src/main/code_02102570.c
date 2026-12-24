#include "main/code_02102570.h"
#include "code_020142a4.h"
#include "code_02085c58.h"
#include "code_02085d14.h"
#include "code_02085e80.h"
#include "code_0209d0ac.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"

struct CellState *func_02102df4(s32 a0, s32 a1, s16 a2, s32 a3) {
    struct CellState *v1;

    v1 = &data_02159eb4->mCellStates[a0][a1];
    v1->mOffsetX = a2;
    v1->mOffsetY = a3;
    return v1;
}

void func_02102dd4(s32 a0, s32 a1, s32 a2) {
    data_02159eb4->mCellStates[a0][a1].mPriority = a2;
}

static inline s32 func_02102d24_inline(s32 a0, struct Unk02102d24W *a1) {
    return (a1->mUnk_04 & ~0xf000) | a0;
}

struct Unk02102d24W *func_02102d24(s32 a0, s32 a1, s32 a2) {
    struct CellLayer *v1;
    s32 v2;
    s32 v3;
    struct Unk02102d24W *v4;
    s32 v5;
    s32 v6;

    v1 = &data_02159eb4->mLayers[a0];
    v2 = v1->mCellLayout->mUnk_08[a1].mUnk_04;
    v3 = GetLayoutEntryRecordCount(v1->mImages, v2);
    v4 = GetLayoutEntryFirstRecord(data_02159eb4->mLayers[a0].mImages, v2);
    v5 = 0;
    if (v3 <= 0) {
        return v4;
    }
    v6 = a2 & 0xf;
    v6 <<= 0xc;
    do {
        v5++;
        v4->mUnk_04 = func_02102d24_inline(v6, v4);
        v4++;
    } while (v5 < v3);
    return v4;
}

s32 func_02102cd0(s32 a0, s32 a1) {
    struct CellLayer *v1;
    struct Unk02102d24W *v2;

    v1 = &data_02159eb4->mLayers[a0];
    v2 = GetLayoutEntryFirstRecord(v1->mImages, v1->mCellLayout->mUnk_08[a1].mUnk_04);
    return (u32) (v2->mUnk_04 << 0x10) >> 0x1c;
}

void func_02102c34(s32 a0, s32 a1, s32 a2) {
    s32 v2;
    s32 v3;
    struct Unk02102d24W *v4;
    s32 v5;
    struct CellLayer *v1;

    v1 = &data_02159eb4->mLayers[a0];
    v2 = v1->mCellLayout->mUnk_08[a1].mUnk_04;
    v3 = GetLayoutEntryRecordCount(v1->mImages, v2);
    v4 = GetLayoutEntryFirstRecord(v1->mImages, v2);
    v5 = 0;
    if (v3 <= 0) {
        return;
    }
    do {
        v4->mUnk_00_10 = a2;
        v5++;
        v4++;
    } while (v5 < v3);
}

void func_02102c14(s32 a0, s32 a1, s32 a2) {
    data_02159eb4->mCellStates[a0][a1].mVisible = a2;
}

s32 func_02102bc0(s32 a0, u16 *a1, s32 a2) {
    s32 v1;
    u16 *v5;

    v5 = a1;
    if (*v5 == 0xffff) {
        return a0;
    }
    do {
        data_02159eb4->mCellStates[a0][*(v5++)].mVisible = a2;
        v1 = *v5;
    } while (v1 != 0xffff);
    return v1;
}

enum func_02102aec_enum { func_02102aec_enum0 };

static inline Unk02085d14 *func_02102aec_inline(Unk02085d14 *const *a0) {
    return *a0;
}

void func_02102aec(s32 a0, u16 *a1, s32 a2) {
    u16 *v1;
    s32 v2;
    struct CellLayer *v3;
    s32 v4;
    s32 v5;
    struct Unk02102d24W *v6;
    s32 v7;
    enum func_02102aec_enum v8;

    if (*a1 == 0xffff) {
        return;
    }
    v1 = a1;
    v2 = a2 & 0xf;
    v2 <<= 0xc;
    do {
        v3 = &data_02159eb4->mLayers[a0];
        v8 = *v1;
        v5 = v3->mCellLayout->mUnk_08[v8].mUnk_04;
        v4 = GetLayoutEntryRecordCount(v3->mImages, v5);
        v6 = GetLayoutEntryFirstRecord(func_02102aec_inline(&data_02159eb4->mLayers[a0].mImages), v5);
        v7 = 0;
        if (v4 > 0) {
            do {
                v7++;
                v6->mUnk_04 = func_02102d24_inline(v2, v6);
                v6++;
            } while (v7 < v4);
        }
    } while (*++v1 != 0xffff);
}

void func_02102a8c(s32 a0, u16 *a1, s16 a2, s16 a3) {
    struct CellState *v1;
    u16 *v2;

    if (*a1 == 0xffff) {
        return;
    }
    v2 = a1;
    do {
        v1 = &data_02159eb4->mCellStates[a0][*v2];
        v1->mOffsetX = a2;
        v1->mOffsetY = a3;
    } while (*++v2 != 0xffff);
}

void func_02102a1c(s32 a0, u16 *a1, s32 a2, s32 a3) {
    struct CellState *v1;
    u16 *v2;

    if (*a1 == 0xffff) {
        return;
    }
    v2 = a1;
    do {
        v1 = &data_02159eb4->mCellStates[a0][*v2];
        v1->mShiftX = a2;
        v1->mShiftY = a3;
    } while (*++v2 != 0xffff);
}

static inline s32 func_021028e4_inline(RectTable *a0, s32 a1, s32 a2, s32 a3) {
    RectTableEntry *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    for (v2 = &a0->mUnk_08[a1]; a1 < RectTableGetCount(a0); a1++, v2++) {
        v3 = GetLayoutAxisStartX(v2->mAxisX, v2->mWidth);
        v4 = GetLayoutAxisStartY(v2->mAxisY, v2->mHeight);
        v5 = v3 + v2->mWidth;
        v6 = v4 + v2->mHeight;
        if (v3 <= a2 && a2 <= v5 && v4 <= a3 && a3 <= v6) {
            return a1;
        }
    }
    return -1;
}

s32 func_021028e4(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;

    v1 = 0;
    switch (a0) {
        case 0:
        case 1:
            v1 = data_02159eb4->mMainTouchEnabled;
            break;
        case 2:
        case 3:
            v1 = data_02159eb4->mSubTouchEnabled;
            break;
    }
    if (v1 != 0) {
        v2 = func_021028e4_inline(data_02159eb4->mLayers[a0].mRects, a1, a2, a3);
        return v2;
    }
    return -1;
}

static inline s32 func_021027bc_inline(RectTable *a0, s32 a1, s32 a2) {
    s32 v1;
    RectTableEntry *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v2 = a0->mUnk_08;
    for (v1 = 0; v1 < RectTableGetCount(a0); v1++, v2++) {
        v3 = GetLayoutAxisStartX(v2->mAxisX, v2->mWidth);
        v4 = GetLayoutAxisStartY(v2->mAxisY, v2->mHeight);
        v5 = v3 + v2->mWidth;
        v6 = v4 + v2->mHeight;
        if (v3 <= a1 && a1 <= v5 && v4 <= a2 && a2 <= v6) {
            return v1;
        }
    }
    return -1;
}

s32 func_021027bc(s32 a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;

    v1 = 0;
    switch (a0) {
        case 0:
        case 1:
            v1 = data_02159eb4->mMainTouchEnabled;
            break;
        case 2:
        case 3:
            v1 = data_02159eb4->mSubTouchEnabled;
            break;
    }
    if (v1 != 0) {
        v2 = func_021027bc_inline(data_02159eb4->mLayers[a0].mRects, a1, a2);
    } else {
        v2 = -1;
    }
    return v2;
}

void func_02102770(s32 a0, s32 a1) {
    struct Console *v1;

    v1 = data_02159eb4;
    func_020fbde0(v1->mLayers[a0].mCellLayout, v1->mCellStates[a0], a1);
}

void func_02102704(void) {
    s32 v1;
    struct CellState *v2;
    s32 v3;

    for (v1 = 0; v1 < 4; v1++) {
        v2 = &data_02159eb4->mCellStates[0][0] + ((u32) v1 << 7);
        for (v3 = 0; v3 < 0x80; v3++, v2++) {
            v2->mVisible = 0;
            v2->mOffsetX = 0;
            v2->mOffsetY = 0;
            v2->mShiftX = 0;
            v2->mShiftY = 0;
            v2->mPriority = 0;
        }
    }
}

static inline void func_021026b4_inline(s32 a0) {
    s32 v1;
    struct CellState *v2;

    v2 = data_02159eb4->mCellStates[a0];
    for (v1 = 0; v1 < 0x80; v1++, v2++) {
        v2->mVisible = 0;
        v2->mOffsetX = 0;
        v2->mOffsetY = 0;
        v2->mShiftX = 0;
        v2->mShiftY = 0;
        v2->mPriority = 0;
    }
}

void func_021026b4(void) {
    func_021026b4_inline(2);
}

void func_02102640(void) {
    s32 v2;
    s32 v3;
    s32 v1;
    struct CellState *v4;

    v1 = 0;
    v2 = 0;
    do {
        v4 = data_02159eb4->mCellStates[v1];
        for (v3 = 0; v3 < 0x80; v3++, v4++) {
            v4->mOffsetX = v2;
            v4->mOffsetY = v2;
            v4->mShiftX = v2;
            v4->mShiftY = v2;
        }
        v1++;
    } while (v1 < 4);
}

struct CellState *func_02102608(s32 a0, s16 a1) {
    s32 v1;
    struct CellState *v2;

    v1 = 0;
    v2 = data_02159eb4->mCellStates[a0];
    do {
        v1++;
        v2->mPriority = a1;
        v2++;
    } while (v1 < 0x80);
    return v2;
}

void func_02102570(s32 a0, s32 a1, s16 *a2, s16 *a3) {
    enum { func_02102570_enum } v2;
    struct Unk020fbe04B *v3;
    struct CellState *v4;
    s16 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    v4 = &data_02159eb4->mCellStates[a0][a1];
    v2 = (s32) &data_02159eb4->mLayers[a0];
    v9 = a1 * (s32) sizeof(struct Unk020fbe04B);
    v3 = ((struct CellLayer *) v2)->mCellLayout->mUnk_08;
    v5 = *(s16 *) &((struct Unk020fbe04B *) ((u8 *) v3 + v9))->mUnk_00 << 0x14 >> 0x14;
    v6 = *(s16 *) &((struct Unk020fbe04B *) ((u8 *) v3 + v9))->mUnk_02 << 0x14 >> 0x14;
    v7 = v4->mOffsetX + v5;
    v8 = v4->mOffsetY;
    v8 += v6;
    v9 = v4->mShiftY;
    *a2 = v4->mShiftX + v7;
    *a3 = v9 + v8;
}
