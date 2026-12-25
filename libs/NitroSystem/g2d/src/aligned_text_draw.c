#include "aligned_text_draw.h"
#include "font_canvas_glyph_draw.h"

s32 GetLineAlignOffset(struct TextAnchor anchor, s32 width) {
    s32 align;

    align = anchor.mLineAlign;
    if (align == TEXT_LINE_ALIGN_CENTER) {
        return (width + 1) / 2;
    }
    if (align != TEXT_LINE_ALIGN_END) {
        width = 0;
    }
    return width;
}

void DrawAlignedText(struct Font *font, struct TextCanvas *canvas, struct TextAnchor anchorX, struct TextAnchor anchorY,
                     s32 charSpacing, s32 lineSpacing, u16 *text, s32 color) {
    s32 lineWidth;
    s32 textWidth;
    s32 textHeight;
    s32 startX;
    s32 originX;
    s32 drawX;
    s32 drawY;
    u16 glyph;
    u16 code;

    textWidth = ComputeTextBlockWidth(font, text, charSpacing);
    textHeight = ComputeTextBlockHeight(font, text, lineSpacing);
    startX = GetTextStartX(anchorX, textWidth);
    drawY = GetTextStartY(anchorY, textHeight);
    originX = startX + GetLineAlignOffset(anchorX, textWidth);
    drawX = originX;
    ComputeTextLineWidth(font, text, &lineWidth, charSpacing);
    drawX -= GetLineAlignOffset(anchorX, lineWidth);
    for (code = *text; code != 0; code = *++text) {
        if (code == '\n') {
            ComputeTextLineWidth(font, text + 1, &lineWidth, charSpacing);
            drawX = originX - GetLineAlignOffset(anchorX, lineWidth);
            drawY += font->mCellHeight + lineSpacing;
        } else if (code != '\r') {
            glyph = FindFontGlyphIndex(font, code);
            DrawGlyph(font, canvas, drawX - font->mCharWidths[glyph].mLeftOffset, drawY, glyph, color);
            drawX += charSpacing + font->mCharWidths[glyph].mWidth;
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
        if (code == '\n') {
            StoreLineWidth(outWidth, width, spacing);
            return str + 1;
        }
        if (code != '\r') {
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
        if (code == '\n') {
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
    BOOL changed;

    glyph = FindFontGlyphIndex(font, code);
    if (glyph != font->mFallbackIndex) {
        font->mFallbackIndex = glyph;
        changed = TRUE;
    } else {
        changed = FALSE;
    }
    return changed;
}
