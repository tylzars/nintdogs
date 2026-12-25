#pragma once

#include "types.h"

struct Font;
struct CharWidths;
struct TextAnchor;
struct TextCanvas;
struct CodeRange;

struct Font {
    /* 00 */ void *mGlyphData;
    /* 04 */ u16 *mCodeTable;
    /* 08 */ struct CodeRange *mCodeRanges;
    /* 0c */ struct CharWidths *mCharWidths;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mFallbackIndex;
    /* 14 */ s16 mGlyphStride;
    /* 16 */ u8 mCellWidth;
    /* 17 */ u8 mCellHeight;
    /* 18 */ u16 mCodeCount;
    /* 1a */ u16 mRangeCount;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 mUnk_1d;
    /* 1e */ u8 mUnk_1e;
    /* 1f */ u8 mUnk_1f;
};

struct CharWidths {
    /* 0 */ u8 mLeftOffset;
    /* 1 */ u8 mWidth;
};

struct TextAnchor {
    union {
        /* 0 */ u16 mValue;
        struct {
            /* 0 */ s16 mPosition : 12;
            /* 0 */ u16 mBlockAlign : 2;
            /* 0 */ u16 mLineAlign : 2;
        };
    };
};

struct CodeRange {
    /* 0 */ u16 mFirst;
    /* 2 */ u16 mLast;
};

BOOL SetFallbackChar(struct Font *font, s32 code);
s32 GetCharLeftOffset(struct Font *font, s32 code);
s32 ComputeTextBlockHeight(struct Font *font, u16 *str, s32 lineSpacing);
s32 ComputeTextBlockWidth(struct Font *font, u16 *str, s32 spacing);
u16 *ComputeTextLineWidth(struct Font *font, u16 *str, s32 *outWidth, s32 spacing);
s32 GetCharWidth(struct Font *font, s32 code);
void DrawAlignedText(struct Font *font, struct TextCanvas *canvas, struct TextAnchor anchorX, struct TextAnchor anchorY,
                     s32 charSpacing, s32 lineSpacing, u16 *text, s32 color);
s32 GetLineAlignOffset();
