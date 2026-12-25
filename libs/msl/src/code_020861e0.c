#include "code_020861e0.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_02085e88.h"
#include "linked_list_add_remove_and_walk.h"

s32 NopFileCommand(struct FSFile *file) {
    return 0;
}

s32 GetTextStartX(struct TextAnchor anchor, s32 width) {
    s32 align;
    s32 pos;

    align = anchor.mBlockAlign;
    pos = anchor.mPosition;
    switch (align) {
        case 1:
            return pos - (width + 1) / 2;
        case 2:
            pos -= width;
            break;
    }
    return pos;
}

s32 GetTextStartY(struct TextAnchor anchor, s32 height) {
    s32 align;
    s32 pos;

    align = anchor.mBlockAlign;
    pos = anchor.mPosition;
    switch (align) {
        case 1:
            return pos - (height + 1) / 2;
        case 2:
            pos -= height;
            break;
    }
    return pos;
}

// Tag of the image block of a font file.
#define IMAGE_BLOCK_TAG 0x31474d49
// Tag of the width block of a font file.
#define WIDTH_BLOCK_TAG 0x31444957
// Tag of the code map block of a font file.
#define CODE_MAP_BLOCK_TAG 0x31504d43
void InitFont(struct Font *font, struct FontFileHeader *header) {
    s32 totalBlocks;
    s32 cellPixels;
    s32 cellHeight;
    s32 cellWidth;
    s32 tag;
    s32 i;
    s32 blockCount;
    struct FontFileBlock *block;
    s32 step;

    block = (struct FontFileBlock *) header;
    step = 0xc;
    blockCount = header->mBlockCount;
    i = 0;
    if (blockCount <= 0) {
        return;
    }
    do {
        block = OFFSET_PTR(struct FontFileBlock, block, step);
        tag = block->mTag;
        step = block->mSize;
        switch (tag) {
            case IMAGE_BLOCK_TAG:
                cellWidth = block->mCellWidth;
                cellHeight = block->mCellHeight;
                font->mCellWidth = cellWidth;
                font->mCellHeight = cellHeight;
                font->mFallbackIndex = block->mFallbackIndexOrCodeCount;
                cellPixels = (cellWidth * cellHeight + 0xf) & ~0xf;
                font->mUnk_1f = block->mUnk_0e;
                font->mUnk_1d = block->mUnk_10_u8;
                font->mUnk_1e = block->mUnk_11;
                font->mUnk_1c = block->mUnk_0f;
                font->mGlyphStride = cellPixels / 0x10;
                font->mGlyphData = OFFSET_PTR(void, block, block->mDataOffset);
                break;
            case WIDTH_BLOCK_TAG:
                font->mCharWidths = OFFSET_PTR(struct CharWidths, block, block->mDataOffset);
                font->mUnk_10 = block->mUnk_0c_u16;
                break;
            case CODE_MAP_BLOCK_TAG:
                font->mCodeTable = OFFSET_PTR(u16, block, block->mCodeTableOffset);
                font->mCodeRanges = OFFSET_PTR(struct CodeRange, block, block->mDataOffset);
                font->mCodeCount = block->mFallbackIndexOrCodeCount;
                font->mRangeCount = block->mRangeCount;
                break;
        }
        i++;
        totalBlocks = header->mBlockCount;
    } while (i < totalBlocks);
}

void InitTextCanvas(struct TextCanvas *canvas, u8 *charBase, s32 width, s32 height, s32 value08, struct Font *font) {
    canvas->mCharBase = charBase;
    canvas->mWidth = width;
    canvas->mHeight = height;
    canvas->mColorMode = value08;
    canvas->mFont = font;
}

s32 FindGlyphInTable(u32 code, s32 low, s32 high, u16 *codes, u16 firstIndex, u16 fallback) {
    s32 mid;
    u32 entry;

    while (low <= high) {
        mid = low + (high - low >> 1);
        entry = codes[mid];
        if (entry > code) {
            high = mid - 1;
        } else if (entry < code) {
            low = mid + 1;
        } else {
            return firstIndex + mid;
        }
    }
    return fallback;
}

s32 FindFontGlyphIndex(struct Font *font, u32 code) {
    s32 i;
    s32 index;

    index = 0;
    for (i = 0; i < font->mRangeCount; i++) {
        if (font->mCodeRanges[i].mFirst <= code && code <= font->mCodeRanges[i].mLast) {
            return index + code - font->mCodeRanges[i].mFirst;
        }
        index += font->mCodeRanges[i].mLast - font->mCodeRanges[i].mFirst + 1;
    }
    return FindGlyphInTable(code, 0, font->mCodeCount - 1, font->mCodeTable, index, font->mFallbackIndex);
}

void DrawChar(struct Font *font, struct TextCanvas *canvas, s32 x, s32 y, u16 code, s32 color) {
    DrawGlyph(font, canvas, x, y, (u16) FindFontGlyphIndex(font, code), color);
}

s32 GetCanvasRowAddress(struct TextCanvas *canvas, s32 x, s32 y) {
    s32 scaledWidth;
    s32 address;

    scaledWidth = canvas->mWidth << 4;
    address = (s32) canvas->mCharBase + (scaledWidth / 8 * (y >> 3) + (x >> 3 << 4) << 1);
    return address + ((y & 7) << 2);
}

// Draws a 1-bit glyph into the 4bpp canvas in one colour.
void DrawGlyph(struct Font *font, struct TextCanvas *canvas, s32 x, s32 y, u16 glyph, s32 color) {
    struct CharWidths cellSize;
    s32 width;
    s32 height;
    s32 tileRowStep;
    s32 rowWidth;
    s32 rowAddr;
    u16 bits;
    u16 bitCount;
    s32 drawX;
    s32 dst;
    s32 pixels;
    s32 endY;
    u16 *src;
    s32 colorNibble;
    s32 endX;
    s32 shift;
    s32 column;

    width = canvas->mWidth;
    height = canvas->mHeight;
    rowWidth = (width << 3) / 8;
// The cell size read as a width pair: mLeftOffset holds the cell width and mWidth the cell height.
    cellSize = *(struct CharWidths *) &font->mCellWidth;
    src = (u16 *) font->mGlyphData + font->mGlyphStride * glyph;
    bits = 0;
    bitCount = 0;
    rowAddr = GetCanvasRowAddress(canvas, x, y);
    pixels = *(s32 *) rowAddr;
    dst = rowAddr;
    endY = y + cellSize.mWidth;
    if (y >= endY) {
        return;
    }
    tileRowStep = rowWidth << 2;
    colorNibble = color & 0xf;
    endX = x + cellSize.mLeftOffset;
    do {
        if (y >= height) {
            return;
        }
        for (drawX = x; drawX < endX; drawX++) {
            if (bitCount == 0) {
                bits = *src;
            }
            if ((bits & 1) == 0 && drawX >= 0 && drawX < width && y >= 0) {
                shift = (drawX & 7) << 2;
                pixels = (pixels & ~(0xf << shift)) | (colorNibble << shift);
            }
            bits >>= 1;
            bitCount++;
            column = drawX & 7;
            if (bitCount > 0xf) {
                bitCount = 0;
                src++;
            }
            if (column == 7) {
                *(s32 *) dst = pixels;
                dst += 0x20;
                pixels = *(s32 *) dst;
            }
        }
        if ((y & 7) == 7) {
            rowAddr = rowAddr + tileRowStep - 0x1c;
        } else {
            rowAddr += 4;
        }
        *(s32 *) dst = pixels;
        dst = rowAddr;
        pixels = *(s32 *) dst;
    } while (++y < endY);
}
