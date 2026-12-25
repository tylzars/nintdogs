#include "Graphics/cell_layout_geometry.h"
#include "System/debug_monitor.h"
#include "matrix_2x2_basic.h"
#include "matrix_2x2_concat.h"
#include "sin_cos_table.h"
#include "Menu/console_scene_switching.h"
#include "cell_to_oam_conversion.h"

void SetCellTransform(s32 layer, s32 cell, s32 x, s32 y, s32 scaleX, s32 scaleY, u16 angle, s32 affineIndex,
                      s32 attrBits) {
    struct OamBuffer *oam;
    struct AffineOamGroup *affine;
    struct CellLayer *record;
    struct ObjRecord *attr;
    struct MtxFx22 rotation;
    struct MtxFx22 scale;
    struct MtxFx22 matrix;

    if (affineIndex < 0) {
        return;
    }
    if (affineIndex > 0x1f) {
        return;
    }
    oam = NULL;
    switch (layer) {
        case CELL_LAYER_MAIN:
        case CELL_LAYER_MAIN_KEEP:
            oam = gConsole->mMainOamBuffer;
            break;
        case CELL_LAYER_SUB:
        case CELL_LAYER_SUB_KEEP:
            oam = gConsole->mSubOamBuffer;
            break;
    }
    affine = &((struct AffineOamGroupTable *) oam->mEntries)->mGroups[affineIndex];
    MTX_Rot22_(&rotation, FX_SinCosTable_[angle >> 4 << 1], FX_SinCosTable_[(angle >> 4 << 1) + 1]);
    SetScaleMtx22(&scale, scaleX, scaleY);
    ComputeMtx22Product(&rotation, &scale, &matrix);
    record = &gConsole->mLayers[layer];
    attr = GetLayoutEntryFirstRecord(record->mImages, record->mCellLayout->mCells[cell].mImage);
    attr->mAttr01 = (attr->mAttr01 & 0xfe00ff00) | (y & 0xff) | (x & 0x1ff) << 0x10;
    affine->mMtx00 = matrix.mElements[0] >> 4;
    affine->mMtx01 = matrix.mElements[1] >> 4;
    affine->mMtx10 = matrix.mElements[2] >> 4;
    affine->mMtx11 = matrix.mElements[3] >> 4;
    attr->mAttr01 = (attr->mAttr01 & 0xc1fffcff) | 0x300 | (affineIndex << 0x19);
    attr->mAttr2Halfword = (attr->mAttr2Halfword & ~0xc00) | (attrBits << 0xa);
}

s32 GetCellLayoutX(s32 layer, s32 cell) {
    return gConsole->mLayers[layer].mCellLayout->mCells[cell].mX.mPosition;
}

s32 GetCellLayoutY(s32 layer, s32 cell) {
    return gConsole->mLayers[layer].mCellLayout->mCells[cell].mY.mPosition;
}

s32 GetCellWidth(s32 layer, s32 cell) {
    struct CellLayer *record;
    struct NceImage *size;

    record = &gConsole->mLayers[layer];
    size = GetLayoutEntry(record->mImages, record->mCellLayout->mCells[cell].mImage);
    return size->mWidth;
}

s32 GetCellHeight(s32 layer, s32 cell) {
    struct CellLayer *record;
    struct NceImage *size;

    record = &gConsole->mLayers[layer];
    size = GetLayoutEntry(record->mImages, record->mCellLayout->mCells[cell].mImage);
    return size->mHeight;
}

s32 CountCellImages(struct CellLayer *layerData) {
    struct CellLayout *cellLayout;
    s32 i;
    s32 j;
    s32 cellCount;
    struct LayoutCell *entry;
    s32 image;
    BOOL isNew;
    u16 imageCount;
    s32 images[128];

    cellLayout = layerData->mCellLayout;
    cellCount = cellLayout->mCount;
    imageCount = 0;
    entry = cellLayout->mCells;
    for (i = 0; i < cellCount; i++, entry++) {
        isNew = TRUE;
        image = entry->mImage;
        for (j = 0; j < imageCount; j++) {
            if (image == images[j]) {
                isNew = FALSE;
                break;
            }
        }
        if (isNew) {
            images[imageCount] = image;
            imageCount++;
        }
    }
    return imageCount;
}

s32 SetCellShift(s32 layer, s32 cell, s32 x, s32 y) {
    struct CellState *state;

    state = &gConsole->mCellStates[layer][cell];
    state->mShiftX = x;
    state->mShiftY = y;
    return (s32) state;
}

s32 GetCellShiftY(s32 layer, s32 cell) {
    return gConsole->mCellStates[layer][cell].mShiftY;
}

void SetCellLayoutPos(s32 layer, u16 cell, s32 x, s32 y) {
    struct LayoutCell *entries;

    entries = gConsole->mLayers[layer].mCellLayout->mCells;
    entries[cell].mX.mPosition = x;
    entries[cell].mY.mPosition = y;
}
