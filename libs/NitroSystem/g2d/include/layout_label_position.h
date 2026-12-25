#pragma once

#include "layout_rect_count.h"

struct LayoutLabel {
    /* 00 */ s16 mX : 12;
    /* 00 */ u16 mBlockAlignX : 2;
    /* 00 */ u16 mLineAlignX : 2;
    /* 02 */ s16 mY : 12;
    /* 02 */ u16 mBlockAlignY : 2;
    /* 02 */ u16 mLineAlignY : 2;
    /* 04 */ s8 mCharSpacing;
    /* 05 */ s8 mLineSpacing;
    /* 06 */ u16 mColor : 8;
    /* 06 */ u16 mPalette : 4;
    /* 06 */ u16 mUnk_06_c : 4;
    /* 08 */ u8 pad_08[0x4];
};

struct LabelLayout {
    /* 0 */ u8 pad_00[0x6];
    /* 6 */ u16 mLabelCount;
    /* 8 */ struct LayoutLabel mLabels;
};

struct LayoutLabel *GetLayoutLabel(struct LabelLayout *layout, s32 index);
s32 GetLayoutAxisStartX(LayoutAxis axis, s32 size);
s32 GetLayoutAxisStartY(LayoutAxis axis, s32 size);
