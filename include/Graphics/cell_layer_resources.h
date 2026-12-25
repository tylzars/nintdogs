#pragma once

#include "layout_entry_getters.h"
#include "screen_data_unpack.h"
#include "Graphics/console_bg_transfers.h"

struct IconSlot {
    /* 00 */ BOOL mTransferPending;
    /* 04 */ void *mChars;
    /* 08 */ NNSG2dBinaryFileHeader *mCellLayout;
    /* 0c */ NceData *mImages;
    /* 10 */ void *mPalette;
    /* 14 */ s32 mCharSize;
    /* 18 */ s32 mCharIndex;
    /* 1c */ s32 mPaletteIndex;
};

struct CellLayer {
    /* 00 */ BOOL mTransferPending;
    /* 04 */ struct RectTable *mRects;
    /* 08 */ struct CellLayout *mCellLayout;
    /* 0c */ NceData *mImages;
    /* 10 */ void *mPalette;
    /* 14 */ void *mChars;
    /* 18 */ struct LabelLayout *mLabelLayout;
    /* 1c */ s32 mCharSize;
    /* 20 */ u16 mCellCount;
    /* 22 */ u16 mImageCount;
    /* 24 */ struct BgImage mBgImage;
    /* 48 */ struct IconSlot mIcons[0x12];
    /* 288 */ struct MessageFile *mMessages[3];
};

void ClearLayer(s32 layer);
void SetLayerCellLayout(s32 layer, void *cellLayout);
void SetLayerRects(s32 layer, void *rects);
void SetLayerLabelLayout(s32 layer, void *labelLayout);
void SetLayerNceData(s32 layer, void *nceData);
BOOL SetLayerPalette(s32 layer, NNSG2dBinaryFileHeader *paletteFile);
struct CellLayout *GetLayerCellLayout(s32 layer);
NceData *GetLayerNceData(s32 layer);
struct LabelLayout *GetLayerLabelLayout(s32 layer);
s32 GetCellImage(s32 layer, s32 cell);
void SetCellImage(s32 layer, s32 cell, s32 image);
