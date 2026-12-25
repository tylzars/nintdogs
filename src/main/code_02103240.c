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

void ClearLayer(s32 layer) {
    volatile u16 zero;

    zero = 0;
    MIi_CpuClear16(zero, &gConsole->mLayers[layer], sizeof(struct CellLayer));
}

void SetLayerCellLayout(s32 layer, void *cellLayout) {
    struct CellLayer *record;
    u16 i;

    record = &gConsole->mLayers[layer];
    if (cellLayout == NULL) {
        record->mCellLayout = NULL;
        record->mTransferPending = FALSE;
        record->mCellCount = 0;
        record->mImageCount = 0;
        return;
    }
    record->mCellLayout = cellLayout;
    record->mTransferPending = TRUE;
    record->mCellCount = record->mCellLayout->mCount;
    record->mImageCount = CountCellImages(record);
    for (i = 0; i < (u32) record->mCellCount; i++) {
        gConsole->mCellStates[layer][i].mVisible = TRUE;
    }
}

void SetLayerRects(s32 layer, void *rects) {
    struct CellLayer *record;

    record = &gConsole->mLayers[layer];
    if (rects == NULL) {
        record->mRects = NULL;
    } else {
        record->mRects = rects;
    }
}

void SetLayerLabelLayout(s32 layer, void *labelLayout) {
    struct CellLayer *record;

    record = &gConsole->mLayers[layer];
    if (labelLayout == NULL) {
        record->mLabelLayout = NULL;
    } else {
        record->mLabelLayout = labelLayout;
    }
}

void SetLayerNceData(s32 layer, void *nceData) {
    struct CellLayer *record;
    u16 i;
    struct CellLayer *current;
    struct CellLayer *source;
    s32 recordCount;
    s32 image;
    u32 palette;
    struct ObjRecord *attr;
    s32 j;
    s32 paletteBits;

    record = &gConsole->mLayers[layer];
    if (nceData == NULL) {
        record->mImages = NULL;
        record->mChars = NULL;
        record->mCharSize = 0;
        record->mTransferPending = FALSE;
        return;
    }
    record->mImages = nceData;
    record->mChars = GetLayoutObjData(nceData);
    record->mCharSize = GetLayoutObjDataSize(nceData);
    record->mTransferPending = TRUE;
    if (layer != 1 && layer != 3) {
        return;
    }
    for (i = 0; i < record->mCellCount; i++) {
        current = &gConsole->mLayers[layer];
        palette = (u32) (((struct ObjRecord *) GetLayoutEntryFirstRecord(current->mImages,
                                                                         current->mCellLayout->mCells[i].mImage))
                             ->mAttr2
                         << 0x10) >>
                  0x1c;
        if (palette <= 1) {
            source = &gConsole->mLayers[layer];
            image = source->mCellLayout->mCells[i].mImage;
            recordCount = GetLayoutEntryRecordCount(source->mImages, image);
            current = &gConsole->mLayers[layer];
            attr = GetLayoutEntryFirstRecord(current->mImages, image);
            j = 0;
            if (recordCount > 0) {
                paletteBits = (palette + 0xe) & 0xf;
                paletteBits <<= 0xc;
                do {
                    j++;
                    attr->mAttr2 = ComputeCellPaletteAttr(paletteBits, attr);
                    attr++;
                } while (j < recordCount);
            }
        }
    }
}

BOOL SetLayerPalette(s32 layer, NNSG2dBinaryFileHeader *paletteFile) {
    struct CellLayer *record;

    record = &gConsole->mLayers[layer];
    if (paletteFile != NULL) {
        record->mPalette = func_02006b68(paletteFile)->mRawData;
        record->mTransferPending = TRUE;
        return TRUE;
    }
    record->mPalette = NULL;
    record->mTransferPending = FALSE;
    return FALSE;
}

struct CellLayout *GetLayerCellLayout(s32 layer) {
    return gConsole->mLayers[layer].mCellLayout;
}

Unk02085d14 *GetLayerNceData(s32 layer) {
    return gConsole->mLayers[layer].mImages;
}

struct Unk02085ce8 *GetLayerLabelLayout(s32 layer) {
    return gConsole->mLayers[layer].mLabelLayout;
}

s32 GetCellImage(s32 layer, s32 cell) {
    return gConsole->mLayers[layer].mCellLayout->mCells[cell].mImage;
}

void SetCellImage(s32 layer, s32 cell, s32 image) {
    gConsole->mLayers[layer].mCellLayout->mCells[cell].mImage = image;
}
