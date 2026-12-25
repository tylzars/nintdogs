#include "main/code_020f2664.h"
#include "main/code_020f240c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "code_0206cbc4.h"
#include "code_02085d14.h"
#include "code_02085e88.h"
#include "code_020861e0.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020cad58.h"
#include "main/code_020d21e4.h"
#include "main/code_020ef7b8.h"
#include "main/code_020f130c.h"
#include "main/code_020f11f4.h"
#include "main/code_020f0254.h"
#include "main/code_020f017c.h"
#include "main/code_020f18dc.h"
#include "main/code_020f30a4.h"
#include "wide_string_functions.h"

struct TextBoxPool *gTextBoxPool;

static inline void ClearHalfwords(void *dest, s32 size) {
    u16 *half;
    s32 i;

    half = dest;
    for (i = 0; i < size; i += 2) {
        *half++ = 0;
    }
}

static inline s32 FindGlyphIndex(struct Font *font, u16 code) {
    s32 i;
    s32 base;
    s32 low;
    s32 high;
    u16 *codes;
    s32 mid;
    u16 count;
    s32 glyph;

    base = 0;
    i = 0;
    for (; i < font->mRangeCount; i++) {
        if (font->mCodeRanges[i].mFirst <= code && code <= font->mCodeRanges[i].mLast) {
            return base + code - font->mCodeRanges[i].mFirst;
        }
        base += font->mCodeRanges[i].mLast - font->mCodeRanges[i].mFirst + 1;
    }
    count = base;
    high = font->mCodeCount - 1;
    glyph = font->mFallbackIndex;
    codes = font->mCodeTable;
    low = 0;
    while (low <= high) {
        mid = low + (high - low >> 1);
        if (codes[mid] > code) {
            high = mid - 1;
        } else if (codes[mid] < code) {
            low = mid + 1;
        } else {
            glyph = count + mid;
            break;
        }
    }
    return glyph;
}

static inline void ClearMemory16(void *dest, s32 size) {
    volatile u16 zero;

    zero = 0;
    MIi_CpuClear16(zero, dest, size);
}

void DrawTextFixedPitch(struct Font *font, struct TextCanvas *canvas, struct TextAnchor alignX,
                        struct TextAnchor alignY, s32 spaceX, s32 spaceY, u16 *text, s32 color, s32 charWidth) {
    s32 length;
    s32 textWidth;
    s32 textHeight;
    s32 startX;
    s32 penX;
    s32 penY;
    s32 halfGap;
    u16 glyph;
    s32 advance;

    if (charWidth > 0) {
        length = wcslen(text);
        textWidth = length * charWidth + (length - 1) * spaceY;
    } else {
        textWidth = GetTaggedTextWidth(font, text, spaceY, GetScriptTagTextWrapper);
    }
    textHeight = ComputeTextBlockHeight(font, text, spaceY);
    penX = GetTextStartX(alignX, textWidth);
    penY = GetTextStartY(alignY, textHeight);
    halfGap = (font->mCellWidth - charWidth + 1) / 2;
    startX = penX;
    if (*text == 0) {
        return;
    }
    advance = charWidth + spaceX;
    do {
        if (*text == 0xa) {
            penY += font->mCellHeight + spaceY;
            penX = startX;
        } else if (*text != 0xd) {
            glyph = FindGlyphIndex(font, *text);
            DrawGlyph(font, canvas, penX - halfGap, penY, glyph, color);
            penX += advance;
        }
    } while (*++text != 0);
}

void PrintObjTextBox(s32 layer, struct TextBox *boxes, s32 key, struct TextAnchor alignX, struct TextAnchor alignY,
                     s32 spaceX, s32 spaceY, u16 *text, s32 color, s32 style, s32 pitch, u16 *(*insertFunc)(s32, s32)) {
    struct TextCanvas *canvas;
    struct Font *font;
    struct TextBox *box;
    u16 *(*callback)(s32, s32);
    s32 found;
    s32 i;
    struct ObjTextBoxData *parts;
    s32 alignKindX;
    s32 centerLength;
    s32 centerWidth;
    s32 rightLength;
    s32 rightWidth;
    s32 alignKindY;
    s32 obj;
    s32 baseX;
    s32 baseY;
    u32 labelColor;
    struct TextAnchor posX;
    struct TextAnchor posY;
    u8 drawState[24];

    font = gFont;
    ClearHalfwords(&posX, sizeof(posX));
    ClearHalfwords(&posY, sizeof(posY));
    box = boxes;
    posX.mLineAlign = alignX.mLineAlign;
    callback = insertFunc;
    found = -1;
    if (callback == NULL) {
        insertFunc = GetScriptTagTextWrapper;
    }
    for (i = 0; i < 0x18; i++) {
        if (box->mLayer == layer && box->mUsed != 0 && box->mIsObj != 0 && key == box->mUnk_18B.mKey) {
            found = i;
            break;
        }
        box++;
    }
    if (found < 0) {
        return;
    }
    parts = &box->mUnk_18B;
    alignKindX = alignX.mBlockAlign;
    switch (alignKindX) {
        case 0:
            break;
        case 1:
            if (pitch > 0) {
                centerLength = wcslen(text);
                centerWidth = pitch * centerLength + (centerLength - 1) * spaceX;
            } else {
                centerWidth = GetTaggedTextWidth(font, text, spaceX, insertFunc);
            }
            alignX.mPosition += box->mWidth - centerWidth + 1 >> 1;
            break;
        case 2:
            if (pitch > 0) {
                rightLength = wcslen(text);
                rightWidth = pitch * rightLength + (rightLength - 1) * spaceX;
            } else {
                rightWidth = GetTaggedTextWidth(font, text, spaceX, insertFunc);
            }
            alignX.mPosition += box->mWidth - rightWidth;
            break;
    }
    alignKindY = alignY.mBlockAlign;
    switch (alignKindY) {
        case 1:
            alignY.mPosition += box->mHeight - ComputeTextBlockHeight(font, text, spaceY) + 1 >> 1;
            break;
        case 2:
            alignY.mPosition += box->mHeight - ComputeTextBlockHeight(font, text, spaceY);
            break;
    }
    obj = 0;
    if (parts->mObjCount > 0) {
        canvas = parts->mCanvases;
        labelColor = color;
        baseX = alignX.mPosition;
        baseY = alignY.mPosition;
        do {
            posX.mPosition = baseX - parts->mObjX[obj];
            posY.mPosition = baseY - parts->mObjY[obj];
            if (style > 0) {
                DrawNthTextChar(font, canvas, posX, posY, spaceX, spaceY, text, color, style);
            } else if (pitch > 0) {
                DrawTextFixedPitch(font, canvas, posX, posY, spaceX, spaceY, text, color, pitch);
            } else {
                DrawTaggedTextProportional(drawState, font, canvas, posX, posY, spaceX, spaceY, text, labelColor,
                                           insertFunc);
            }
            canvas++;
            obj++;
        } while (obj < parts->mObjCount);
    }
    (&gTextBoxPool->mBoxes)[found].mData.mUploadPending = 1;
}

void PrintTextBoxAtWithInsert(s32 layer, s32 key, s32 posX, s32 posY, s32 spaceX, s32 spaceY, u16 *text, s32 color,
                              u16 *(*insertFunc)(s32, s32)) {
    struct TextAnchor alignX;
    struct TextAnchor word;
    struct TextAnchor alignY;

    ClearHalfwords(&word, sizeof(word));
    word.mPosition = posX;
    alignX = word;
    ClearHalfwords(&alignY, sizeof(alignY));
    alignY.mPosition = posY;
    PrintObjTextBox(layer, &gTextBoxPool->mBoxes, key, alignX, alignY, spaceX, spaceY, text, color, -1, -1, insertFunc);
}

// Draws only the given character of a text box
void PrintObjTextBoxNthChar(s32 layer, s32 key, s32 posX, s32 posY, s32 spaceX, s32 spaceY, u16 *text, s32 color,
                            s32 style, s32 alignKind) {
    struct TextAnchor alignX;
    struct TextAnchor word;
    struct TextAnchor alignY;

    ClearHalfwords(&word, sizeof(word));
    word.mPosition = posX;
    word.mLineAlign = alignKind;
    alignX = word;
    ClearHalfwords(&alignY, sizeof(alignY));
    alignY.mPosition = posY;
    PrintObjTextBox(layer, &gTextBoxPool->mBoxes, key, alignX, alignY, spaceX, spaceY, text, color, style, -1, NULL);
}

void ClearTextBoxChars(void) {
    gTextBoxPool->mObjCount = 0;
    ClearMemory16(&gTextBoxPool->mCharBuffer, 0x4a00);
}

void ResetTextBoxes(void) {
    s32 i;
    struct TextBox *box;
    struct TextBoxPool *pool;

    gTextBoxPool->mObjCount = 0;
    gTextBoxPool->mObjCount = 0;
    box = &gTextBoxPool->mBoxes;
    for (i = 0; i < 0x18; i++) {
        box->mUsed = 0;
        box->mIsObj = 0;
        box->mWidth = 0;
        box->mHeight = 0;
        box->mCharSize = 0;
        ClearMemory16(&box->mData, 0x1a0);
        box++;
    }
    pool = gTextBoxPool;
    pool->mUnk_6b18.mUnk_830 = pool->mCharBuffer;
}

void InitTextBoxPool(struct TextBoxPool *pool) {
    gTextBoxPool = pool;
    ClearMemory16(pool, 0x734c);
    gTextBoxPool->mObjCount = 0;
    ClearMemory16(&gTextBoxPool->mCharBuffer, 0x4a00);
}

void FillObjTextBox(s32 boxIndex, s32 color) {
    struct TextBox *box;
    s32 nibble;
    u16 pattern;
    u8 *chars;
    s32 i;
    volatile u16 fill;

    nibble = color & 0xf;
    pattern = 0;
    box = &(&gTextBoxPool->mBoxes)[boxIndex];
    if (box->mIsObj != 0 && box->mUsed != 0 && (chars = box->mChars) != NULL) {
        for (i = 0; i < 8; i++) {
            pattern |= nibble << i * 4;
        }
        fill = pattern;
        MIi_CpuClear16(fill, chars, box->mCharSize);
    }
    (&gTextBoxPool->mBoxes)[boxIndex].mData.mUploadPending = 1;
}
