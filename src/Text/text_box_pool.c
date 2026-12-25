#include "Text/text_box_pool.h"
#include "Text/dog_name_inserts.h"
#include "Text/message_tags_and_metrics.h"
#include "System/overlay_and_font_loading.h"
#include "Menu/info_screen_scene.h"
#include "Menu/keep_button_update.h"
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

// Looks in the code ranges first, then does a binary search of the code table.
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
                     s32 spaceX, s32 spaceY, u16 *text, s32 color, s32 charNumber, s32 pitch,
                     u16 *(*insertFunc)(s32, s32)) {
    struct TextCanvas *canvas;
    struct Font *font;
    struct TextBox *box;
    s32 found;
    s32 i;
    struct ObjTextBoxData *parts;
    s32 centerLength;
    s32 centerWidth;
    s32 rightLength;
    s32 rightWidth;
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
    found = -1;
    if (insertFunc == NULL) {
        insertFunc = GetScriptTagTextWrapper;
    }
    for (i = 0; i < 0x18; i++) {
        if (box->mLayer == layer && box->mUsed && box->mIsObj && key == box->mObjData.mKey) {
            found = i;
            break;
        }
        box++;
    }
    if (found < 0) {
        return;
    }
    parts = &box->mObjData;
    switch (alignX.mBlockAlign) {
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
    switch (alignY.mBlockAlign) {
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
            if (charNumber > 0) {
                DrawNthTextChar(font, canvas, posX, posY, spaceX, spaceY, text, color, charNumber);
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
    gTextBoxPool->mBoxes[found].mData.mUploadPending = TRUE;
}

void PrintTextBoxAtWithInsert(s32 layer, s32 key, s32 posX, s32 posY, s32 spaceX, s32 spaceY, u16 *text, s32 color,
                              u16 *(*insertFunc)(s32, s32)) {
    struct TextAnchor alignX;
    struct TextAnchor anchor;
    struct TextAnchor alignY;

    ClearHalfwords(&anchor, sizeof(anchor));
    anchor.mPosition = posX;
    alignX = anchor;
    ClearHalfwords(&alignY, sizeof(alignY));
    alignY.mPosition = posY;
    PrintObjTextBox(layer, gTextBoxPool->mBoxes, key, alignX, alignY, spaceX, spaceY, text, color, -1, -1, insertFunc);
}

// Draws only the given character of a text box
void PrintObjTextBoxNthChar(s32 layer, s32 key, s32 posX, s32 posY, s32 spaceX, s32 spaceY, u16 *text, s32 color,
                            s32 charNumber, s32 lineAlign) {
    struct TextAnchor alignX;
    struct TextAnchor anchor;
    struct TextAnchor alignY;

    ClearHalfwords(&anchor, sizeof(anchor));
    anchor.mPosition = posX;
    anchor.mLineAlign = lineAlign;
    alignX = anchor;
    ClearHalfwords(&alignY, sizeof(alignY));
    alignY.mPosition = posY;
    PrintObjTextBox(layer, gTextBoxPool->mBoxes, key, alignX, alignY, spaceX, spaceY, text, color, charNumber, -1,
                    NULL);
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
    box = gTextBoxPool->mBoxes;
    for (i = 0; i < 0x18; i++) {
        box->mUsed = FALSE;
        box->mIsObj = FALSE;
        box->mWidth = 0;
        box->mHeight = 0;
        box->mCharSize = 0;
        ClearMemory16(&box->mData, 0x1a0);
        box++;
    }
    pool = gTextBoxPool;
    pool->mNextChars = pool->mCharBuffer;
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
    box = &gTextBoxPool->mBoxes[boxIndex];
    if (box->mIsObj && box->mUsed && (chars = box->mChars) != NULL) {
        for (i = 0; i < 8; i++) {
            pattern |= nibble << i * 4;
        }
        fill = pattern;
        MIi_CpuClear16(fill, chars, box->mCharSize);
    }
    gTextBoxPool->mBoxes[boxIndex].mData.mUploadPending = TRUE;
}
