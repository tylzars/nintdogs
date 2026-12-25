#include "code_02085e88.h"
#include "code_020861e0.h"

s32 GetLineAlignOffset(struct TextAnchor anchor, s32 width) {
    s32 align;

    align = anchor.mLineAlign;
    if (align == 1) {
        return (width + 1) / 2;
    }
    if (align != 2) {
        width = 0;
    }
    return width;
}

void func_02086004(struct Font *a0, struct TextCanvas *a1, struct TextAnchor a2, struct TextAnchor a3, s32 a4, s32 a5,
                   u16 *a6, s32 a7) {
    s32 b0;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u16 v7;
    u16 v8;

    v1 = ComputeTextBlockWidth(a0, a6, a4);
    v2 = ComputeTextBlockHeight(a0, a6, a5);
    v3 = GetTextStartX(a2, v1);
    v6 = GetTextStartY(a3, v2);
    v4 = v3 + GetLineAlignOffset(a2, v1);
    v5 = v4;
    ComputeTextLineWidth(a0, a6, &b0, a4);
    v5 -= GetLineAlignOffset(a2, b0);
    for (v8 = *a6; v8 != 0; v8 = *++a6) {
        if (v8 == 0xa) {
            ComputeTextLineWidth(a0, a6 + 1, &b0, a4);
            v5 = v4 - GetLineAlignOffset(a2, b0);
            v6 += a0->mCellHeight + a5;
        } else if (v8 != 0xd) {
            v7 = FindFontGlyphIndex(a0, v8);
            DrawGlyph(a0, a1, v5 - a0->mCharWidths[v7].mLeftOffset, v6, v7, a7);
            v5 += a4 + a0->mCharWidths[v7].mWidth;
        }
    }
}

s32 GetCharWidth(struct Font *font, s32 code) {
    return font->mCharWidths[FindFontGlyphIndex(font, code)].mWidth;
}

static inline void StoreLineWidth(s32 *outWidth, s32 width, s32 spacing) {
    if (outWidth) {
        if (width > spacing) {
            width -= spacing;
        }
        *outWidth = width;
    }
}

u16 *ComputeTextLineWidth(struct Font *font, u16 *str, s32 *outWidth, s32 spacing) {
    s32 code;
    s32 width;

    width = 0;
    for (code = *str; code != 0; code = *++str) {
        if (code == 0xa) {
            StoreLineWidth(outWidth, width, spacing);
            return str + 1;
        }
        if (code != 0xd) {
            width += spacing + GetCharWidth(font, code);
        }
    }
    StoreLineWidth(outWidth, width, spacing);
    return NULL;
}

s32 ComputeTextBlockWidth(struct Font *font, u16 *str, s32 spacing) {
    s32 maxWidth;
    s32 *widthPtr;
    s32 width;

    maxWidth = 0;
    width = maxWidth;
    if (str) {
        widthPtr = &width;
        do {
            str = ComputeTextLineWidth(font, str, widthPtr, spacing);
            if (maxWidth < width) {
                maxWidth = width;
            }
        } while (str);
    }
    return maxWidth;
}

s32 ComputeTextBlockHeight(struct Font *font, u16 *str, s32 lineSpacing) {
    s32 code;
    s32 height;
    s32 lineStep;

    code = *str;
    height = font->mCellHeight;
    if (code == 0) {
        return height;
    }
    lineStep = lineSpacing + height;
    do {
        if (code == 0xa) {
            height += lineStep;
        }
        code = *++str;
    } while (code != 0);
    return height;
}

s32 GetCharLeftOffset(struct Font *font, s32 code) {
    return font->mCharWidths[FindFontGlyphIndex(font, code)].mLeftOffset;
}

BOOL SetFallbackChar(struct Font *font, s32 code) {
    s32 glyph;
    s32 changed;

    glyph = FindFontGlyphIndex(font, code);
    if (glyph != font->mFallbackIndex) {
        font->mFallbackIndex = glyph;
        changed = TRUE;
    } else {
        changed = FALSE;
    }
    return changed;
}
