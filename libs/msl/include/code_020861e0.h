#pragma once

#include "types.h"

struct FSFile;
struct Font;

struct TextCanvas {
    /* 0 */ u8 *mCharBase;
    /* 4 */ u16 mWidth;
    /* 6 */ u16 mHeight;
    /* 8 */ u16 mColorMode;
    /* a */ u8 pad_0a[0x2];
    /* c */ struct Font *mFont;
};

struct FontFileHeader {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ u16 mBlockCount;
};

struct FontFileBlock {
    /* 00 */ s32 mTag;
    /* 04 */ s32 mSize;
    /* 08 */ s32 mDataOffset;
    union {
        /* 0c */ s32 mCodeTableOffset;
        /* 0c */ u16 mUnk_0c_u16;
        struct {
            /* 0c */ u8 mCellWidth;
            /* 0d */ u8 mCellHeight;
            /* 0e */ u8 mUnk_0e;
            /* 0f */ u8 mUnk_0f;
            /* 10 */ u8 mUnk_10_u8;
            /* 11 */ u8 mUnk_11;
        };
        struct {
            /* 0c */ u8 pad_0c[0x4];
            /* 10 */ u16 mRangeCount;
            /* 12 */ u16 mFallbackIndexOrCodeCount;
        };
    };
};

struct CodeRange {
    /* 0 */ u16 mFirst;
    /* 2 */ u16 mLast;
};

s32 NopFileCommand(struct FSFile *file);
s32 GetTextStartX();
s32 GetTextStartY();
void InitFont(struct Font *font, struct FontFileHeader *header);
void InitTextCanvas(struct TextCanvas *canvas, u8 *charBase, s32 width, s32 height, s32 colorMode, struct Font *font);
s32 FindGlyphInTable(u32 code, s32 low, s32 high, u16 *codes, u16 firstIndex, u16 fallback);
s32 FindFontGlyphIndex(struct Font *font, u32 code);
void DrawChar(struct Font *font, struct TextCanvas *canvas, s32 x, s32 y, u16 code, s32 color);
s32 GetCanvasRowAddress(struct TextCanvas *canvas, s32 x, s32 y);
void DrawGlyph(struct Font *font, struct TextCanvas *canvas, s32 x, s32 y, u16 glyph, s32 color);
