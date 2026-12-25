#include "Graphics/oam_cell_loading.h"
#include "Graphics/cell_layout_geometry.h"
#include "Menu/console_scene_switching.h"
#include "Shop/item_shop_scene.h"
#include "layout_label_position.h"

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
    if (layer != CELL_LAYER_MAIN_KEEP && layer != CELL_LAYER_SUB_KEEP) {
        return;
    }
    for (i = 0; i < record->mCellCount; i++) {
        current = &gConsole->mLayers[layer];
        attr = GetLayoutEntryFirstRecord(current->mImages, current->mCellLayout->mCells[i].mImage);
        palette = (u32) (attr->mAttr2 << 0x10) >> 0x1c;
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
        record->mPalette = LoadNclrData(paletteFile)->mRawData;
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

NceData *GetLayerNceData(s32 layer) {
    return gConsole->mLayers[layer].mImages;
}

struct LabelLayout *GetLayerLabelLayout(s32 layer) {
    return gConsole->mLayers[layer].mLabelLayout;
}

s32 GetCellImage(s32 layer, s32 cell) {
    return gConsole->mLayers[layer].mCellLayout->mCells[cell].mImage;
}

void SetCellImage(s32 layer, s32 cell, s32 image) {
    gConsole->mLayers[layer].mCellLayout->mCells[cell].mImage = image;
}
