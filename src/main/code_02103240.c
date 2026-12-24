#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_02068744.h"
#include "code_0206cbc4.h"
#include "code_02085d14.h"
#include "code_0209be34.h"
#include "code_0209ea14.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103da8.h"
#include "main/code_02104380.h"
#include "main/code_020fbab8.h"
#include "screen_data_unpack.h"
#include "vram_transfer_queue.h"
#include "registers.h"
#include "main/data_02145a40.h"

void func_02103614(s32 a0) {
    volatile u16 b0;

    b0 = 0;
    MIi_CpuClear16(b0, &data_02159eb4->mLayers[a0], sizeof(struct CellLayer));
}

void func_02103540(s32 a0, void *a1) {
    struct CellLayer *v1;
    u16 v2;

    v1 = &data_02159eb4->mLayers[a0];
    if (a1 == 0) {
        v1->mCellLayout = 0;
        v1->mTransferPending = 0;
        v1->mCellCount = 0;
        v1->mImageCount = 0;
        return;
    }
    v1->mCellLayout = a1;
    v1->mTransferPending = 1;
    v1->mCellCount = v1->mCellLayout->mUnk_06;
    v1->mImageCount = func_02102f08(v1);
    for (v2 = 0; v2 < (u32) v1->mCellCount; v2++) {
        data_02159eb4->mCellStates[a0][v2].mVisible = 1;
    }
}

void func_0210350c(s32 a0, void *a1) {
    struct CellLayer *v1;

    v1 = &data_02159eb4->mLayers[a0];
    if (a1 == 0) {
        v1->mRects = 0;
    } else {
        v1->mRects = a1;
    }
}

void func_021034d8(s32 a0, void *a1) {
    struct CellLayer *v1;

    v1 = &data_02159eb4->mLayers[a0];
    if (a1 == 0) {
        v1->mLabelLayout = 0;
    } else {
        v1->mLabelLayout = a1;
    }
}

static inline s32 func_0210334c_inline(s32 a0, struct Unk02102d24W *a1) {
    return (a1->mUnk_04 & ~0xf000) | a0;
}

void func_0210334c(s32 a0, void *a1) {
    struct CellLayer *v1;
    u16 v2;
    struct CellLayer *v3;
    struct CellLayer *v5;
    s32 v7;
    s32 v6;
    u32 v4;
    struct Unk02102d24W *v8;
    s32 v9;
    s32 v10;

    v1 = &data_02159eb4->mLayers[a0];
    if (a1 == 0) {
        v1->mImages = 0;
        v1->mChars = 0;
        v1->mCharSize = 0;
        v1->mTransferPending = 0;
        return;
    }
    v1->mImages = a1;
    v1->mChars = GetLayoutObjData(a1);
    v1->mCharSize = GetLayoutObjDataSize(a1);
    v1->mTransferPending = 1;
    if (a0 != 1 && a0 != 3) {
        return;
    }
    for (v2 = 0; v2 < v1->mCellCount; v2++) {
        v3 = &data_02159eb4->mLayers[a0];
        v4 = (u32) (((struct Unk02102d24W *) GetLayoutEntryFirstRecord(v3->mImages,
                                                                       v3->mCellLayout->mUnk_08[v2].mUnk_04))
                        ->mUnk_04
                    << 0x10) >>
             0x1c;
        if (v4 <= 1) {
            v5 = &data_02159eb4->mLayers[a0];
            v6 = v5->mCellLayout->mUnk_08[v2].mUnk_04;
            v7 = GetLayoutEntryRecordCount(v5->mImages, v6);
            v3 = &data_02159eb4->mLayers[a0];
            v8 = GetLayoutEntryFirstRecord(v3->mImages, v6);
            v9 = 0;
            if (v7 > 0) {
                v10 = (v4 + 0xe) & 0xf;
                v10 <<= 0xc;
                do {
                    v9++;
                    v8->mUnk_04 = func_0210334c_inline(v10, v8);
                    v8++;
                } while (v9 < v7);
            }
        }
    }
}

s32 func_021032f0(s32 a0, NNSG2dBinaryFileHeader *a1) {
    struct CellLayer *v1;

    v1 = &data_02159eb4->mLayers[a0];
    if (a1 != 0) {
        v1->mPalette = func_02006b68(a1)->mRawData;
        v1->mTransferPending = 1;
        return 1;
    }
    v1->mPalette = 0;
    v1->mTransferPending = 0;
    return 0;
}

struct Unk020fbde0 *func_021032d0(s32 a0) {
    return data_02159eb4->mLayers[a0].mCellLayout;
}

Unk02085d14 *func_021032b0(s32 a0) {
    return data_02159eb4->mLayers[a0].mImages;
}

struct Unk02085ce8 *func_02103290(s32 a0) {
    return data_02159eb4->mLayers[a0].mLabelLayout;
}

s32 func_02103268(s32 a0, s32 a1) {
    return data_02159eb4->mLayers[a0].mCellLayout->mUnk_08[a1].mUnk_04;
}

void func_02103240(s32 a0, s32 a1, s32 a2) {
    data_02159eb4->mLayers[a0].mCellLayout->mUnk_08[a1].mUnk_04 = a2;
}
