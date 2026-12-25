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

void SetCellTransform(s32 layer, s32 cell, s32 x, s32 y, s32 scaleX, s32 scaleY, u16 angle, s32 affineIndex,
                      s32 attrBits) {
    struct OamBuffer *oam;
    struct AffineOamGroup *affine;
    struct CellLayer *record;
    struct ObjRecord *attr;
    struct Unk0206a3dc rotation;
    struct Unk0206a3dc scale;
    struct Unk0206a3dc matrix;

    if (affineIndex < 0) {
        return;
    }
    if (affineIndex > 0x1f) {
        return;
    }
    oam = 0;
    switch (layer) {
        case 0:
        case 1:
            oam = gConsole->mMainOamBuffer;
            break;
        case 2:
        case 3:
            oam = gConsole->mSubOamBuffer;
            break;
    }
    affine = &((struct AffineOamGroupTable *) oam->mEntries)->mGroups[affineIndex];
    MTX_Rot22_(&rotation, FX_SinCosTable_[angle >> 4 << 1], FX_SinCosTable_[(angle >> 4 << 1) + 1]);
    func_0206670c(&scale, scaleX, scaleY);
    ComputeMtx22Product(&rotation, &scale, &matrix);
    record = &gConsole->mLayers[layer];
    attr = GetLayoutEntryFirstRecord(record->mImages, record->mCellLayout->mCells[cell].mImage);
    attr->mAttr01 = (attr->mAttr01 & 0xfe00ff00) | (y & 0xff) | (x & 0x1ff) << 0x10;
    affine->mMtx00 = matrix.mUnk_00 >> 4;
    affine->mMtx01 = matrix.mUnk_04 >> 4;
    affine->mMtx10 = matrix.mUnk_08 >> 4;
    affine->mMtx11 = matrix.mUnk_0c >> 4;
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
    struct LayoutImageSize *size;

    record = &gConsole->mLayers[layer];
    size = GetLayoutEntry(record->mImages, record->mCellLayout->mCells[cell].mImage);
    return size->mWidth;
}

s32 GetCellHeight(s32 layer, s32 cell) {
    struct CellLayer *record;
    struct LayoutImageSize *size;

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
    s32 isNew;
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
