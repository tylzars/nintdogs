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

static inline s32 FindGlyphIndex(struct Unk02085e88 *font, u16 code) {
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
    for (; i < font->mUnk_1a; i++) {
        if (font->mUnk_08[i].mUnk_00 <= code && code <= font->mUnk_08[i].mUnk_02) {
            return base + code - font->mUnk_08[i].mUnk_00;
        }
        base += font->mUnk_08[i].mUnk_02 - font->mUnk_08[i].mUnk_00 + 1;
    }
    count = base;
    high = font->mUnk_18 - 1;
    glyph = font->mUnk_12;
    codes = font->mUnk_04;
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

void DrawTextFixedPitch(struct Unk02085e88 *font, struct Unk02086528 *canvas, struct Unk020861a4Z alignX,
                        struct Unk020861a4Z alignY, s32 spaceX, s32 spaceY, u16 *text, s32 color, s32 charWidth) {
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
        textWidth = func_020cb244(font, text, spaceY, GetScriptTagTextWrapper);
    }
    textHeight = func_02085ecc(font, text, spaceY);
    penX = func_020866b4(alignX, textWidth);
    penY = func_0208666c(alignY, textHeight);
    halfGap = (font->mUnk_16 - charWidth + 1) / 2;
    startX = penX;
    if (*text == 0) {
        return;
    }
    advance = charWidth + spaceX;
    do {
        if (*text == 0xa) {
            penY += font->mUnk_17 + spaceY;
            penX = startX;
        } else if (*text != 0xd) {
            glyph = FindGlyphIndex(font, *text);
            func_020861e0(font, canvas, penX - halfGap, penY, glyph, color);
            penX += advance;
        }
    } while (*++text != 0);
}

void PrintObjTextBox(s32 layer, struct TextBox *boxes, s32 key, struct Unk020861a4Z alignX, struct Unk020861a4Z alignY,
                     s32 spaceX, s32 spaceY, u16 *text, s32 color, s32 style, s32 pitch, u16 *(*insertFunc)(s32, s32)) {
    struct Unk02086528 *canvas;
    struct Unk02085e88 *font;
    struct TextBox *box;
    s32 gapX;
    u16 *(*callback)(s32, s32);
    s32 found;
    s32 gapY;
    u16 *string;
    s32 fixedWidth;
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
    s32 styleValue;
    struct Unk020861a4Z posX;
    struct Unk020861a4Z posY;
    u8 drawState[24];

    font = data_02159e5c;
    ClearHalfwords(&posX, sizeof(posX));
    ClearHalfwords(&posY, sizeof(posY));
    box = boxes;
    posX.mUnk_00_14 = alignX.mUnk_00_14;
    gapX = spaceX;
    callback = insertFunc;
    found = -1;
    gapY = spaceY;
    string = text;
    fixedWidth = pitch;
    if (callback == 0) {
        insertFunc = GetScriptTagTextWrapper;
    }
    i = 0;
    do {
        if (box->mLayer == layer && box->mUsed != 0 && box->mIsObj != 0 && key == box->mUnk_18B.mKey) {
            found = i;
            break;
        }
        i++;
        box++;
    } while (i < 0x18);
    if (found < 0) {
        return;
    }
    parts = &box->mUnk_18B;
    alignKindX = alignX.mUnk_00_12;
    switch (alignKindX) {
        case 0:
            break;
        case 1:
            if (fixedWidth > 0) {
                centerLength = wcslen(string);
                centerWidth = fixedWidth * centerLength + (centerLength - 1) * gapX;
            } else {
                centerWidth = func_020cb244(font, string, gapX, insertFunc);
            }
            alignX.mUnk_00_0 += box->mWidth - centerWidth + 1 >> 1;
            break;
        case 2:
            if (fixedWidth > 0) {
                rightLength = wcslen(string);
                rightWidth = fixedWidth * rightLength + (rightLength - 1) * gapX;
            } else {
                rightWidth = func_020cb244(font, string, gapX, insertFunc);
            }
            alignX.mUnk_00_0 += box->mWidth - rightWidth;
            break;
    }
    alignKindY = alignY.mUnk_00_12;
    switch (alignKindY) {
        case 1:
            alignY.mUnk_00_0 += box->mHeight - func_02085ecc(font, string, gapY) + 1 >> 1;
            break;
        case 2:
            alignY.mUnk_00_0 += box->mHeight - func_02085ecc(font, string, gapY);
            break;
    }
    obj = 0;
    if (parts->mObjCount > 0) {
        canvas = parts->mCanvases;
        labelColor = color;
        baseX = alignX.mUnk_00_0;
        baseY = alignY.mUnk_00_0;
        do {
            posX.mUnk_00_0 = baseX - parts->mObjX[obj];
            styleValue = style;
            posY.mUnk_00_0 = baseY - parts->mObjY[obj];
            if (styleValue > 0) {
                DrawNthTextChar(font, canvas, posX, posY, gapX, gapY, string, color, styleValue);
            } else if (fixedWidth > 0) {
                DrawTextFixedPitch(font, canvas, posX, posY, gapX, gapY, string, color, fixedWidth);
            } else {
                func_020cacf0((s32) drawState, font, canvas, posX, posY, gapX, gapY, string, labelColor, insertFunc);
            }
            canvas++;
            obj++;
        } while (obj < parts->mObjCount);
    }
    (&gTextBoxPool->mBoxes)[found].mData.mUploadPending = 1;
}

void PrintTextBoxAtWithInsert(s32 layer, s32 key, s32 posX, s32 posY, s32 spaceX, s32 spaceY, u16 *text, s32 color,
                              u16 *(*insertFunc)(s32, s32)) {
    struct Unk020861a4Z alignX;
    struct Unk020861a4Z word;
    struct Unk020861a4Z alignY;

    ClearHalfwords(&word, sizeof(word));
    word.mUnk_00_0 = posX;
    alignX = word;
    ClearHalfwords(&alignY, sizeof(alignY));
    alignY.mUnk_00_0 = posY;
    PrintObjTextBox(layer, &gTextBoxPool->mBoxes, key, alignX, alignY, spaceX, spaceY, text, color, -1, -1, insertFunc);
}

void func_020f2850(s32 layer, s32 key, s32 posX, s32 posY, s32 spaceX, s32 spaceY, u16 *text, s32 color, s32 style,
                   s32 alignKind) {
    struct Unk020861a4Z alignX;
    struct Unk020861a4Z word;
    struct Unk020861a4Z alignY;

    ClearHalfwords(&word, sizeof(word));
    word.mUnk_00_0 = posX;
    word.mUnk_00_14 = alignKind;
    alignX = word;
    ClearHalfwords(&alignY, sizeof(alignY));
    alignY.mUnk_00_0 = posY;
    PrintObjTextBox(layer, &gTextBoxPool->mBoxes, key, alignX, alignY, spaceX, spaceY, text, color, style, -1, 0);
}

void ClearTextBoxChars(void) {
    gTextBoxPool->mObjCount = 0;
    ClearMemory16(&gTextBoxPool->mCharBuffer, 0x4a00);
}

void ResetTextBoxes(void) {
    s32 i;
    struct TextBox *box;
    s32 zero;
    struct TextBoxPool *pool;

    i = 0;
    gTextBoxPool->mObjCount = i;
    gTextBoxPool->mObjCount = i;
    box = &gTextBoxPool->mBoxes;
    zero = 0;
    do {
        box->mUsed = zero;
        box->mIsObj = zero;
        box->mWidth = zero;
        box->mHeight = zero;
        box->mCharSize = zero;
        ClearMemory16(&box->mData, 0x1a0);
        i++;
        box++;
    } while (i < 0x18);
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
    if (box->mIsObj != 0 && box->mUsed != 0 && (chars = box->mChars) != 0) {
        for (i = 0; i < 8; i++) {
            pattern |= nibble << i * 4;
        }
        fill = pattern;
        MIi_CpuClear16(fill, chars, box->mCharSize);
    }
    (&gTextBoxPool->mBoxes)[boxIndex].mData.mUploadPending = 1;
}
