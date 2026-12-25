#include "Text/message_tags_and_metrics.h"
#include "font_canvas_glyph_draw.h"
#include "Text/message_file_lookup.h"

struct FlowNode *GetFlowNode(struct MessageFile *file, s32 index) {
    return &file->mFlowNodes[index];
}

u16 *ProcessMessageTag(struct TagResult *result, struct MessageTag *tag, s32 baseColor, s32 *color, BOOL *capitalize,
                       u16 *(*getTagText)(s32, s32)) {
    s32 firstArg;
    u16 *insert;
    u32 code;
    s32 firstByte;
    s32 firstValue;
    s32 secondValue;

    code = (u16) (tag->mGroupAndLength >> 8) << 0x10 | tag->mType;
    firstArg = tag->mFirstArg;
    firstByte = firstArg & 0xff;
    firstValue = firstArg << 0x10 | tag->mFirstArgLow;
    secondValue = tag->mSecondArgHigh << 0x10 | tag->mSecondArgLow;
    insert = NULL;
    switch (code) {
        case 0:
            result->mKind = TAG_RESULT_KIND_PAGE;
            break;
        case 0x70000:
            result->mKind = TAG_RESULT_KIND_CHOICE;
            result->mArgCount = 2;
            result->mArgs[0] = firstValue;
            result->mArgs[1] = secondValue;
            break;
        case 0x70002:
            result->mKind = TAG_RESULT_KIND_CHOICE;
            result->mArgCount = 1;
            result->mArgs[0] = firstValue;
            result->mArgs[1] = -1;
            break;
        case 0x70003:
            result->mKind = TAG_RESULT_KIND_WAIT_ANIM;
            break;
        case 4:
            result->mEndWaitFrameCount = firstArg;
            break;
        case 9:
            *capitalize = TRUE;
            break;
        case 0xff0000:
            *color = baseColor + firstByte;
            break;
        case 0x30000:
        case 0x30002:
        case 0x30003:
        case 0x30004:
        case 0x30005:
        case 0x30006:
        case 0x30008:
        case 0x30009:
        case 0x3000b:
        case 0x3000d:
        case 0x3000e:
        case 0x3000f:
        case 0x30010:
        case 0x30011:
        case 0x30012:
        case 0x30013:
        case 0x30014:
        case 0x30015:
            insert = getTagText(code, firstByte);
            break;
        case 0x60002:
            result->mSoundIndex = firstArg;
            break;
        case 1:
        case 2:
        case 3:
        case 5:
        case 6:
        case 7:
        case 0x10002:
        case 0x10003:
            break;
    }
    return insert;
}

static inline u16 GetTextUpperCaseChar(u16 code) {
    if (code >= 'a' && code <= 'z') {
        code -= 0x20;
    } else if (code >= 0xe0 && code <= 0xfd && code != 0xf7) {
        code -= 0x20;
    }
    return code;
}

// Height of the text with its tag strings put in.
s32 GetTaggedTextHeightEx(struct Font *font, u16 *text, s32 lineSpacing, u16 *(*getTagText)(s32, s32),
                          BOOL skipBlankLines) {
    s32 height;
    u16 code;
    s32 advance;
    u32 i;
    BOOL running;
    s32 depth;
    s32 prevCode;
    u16 *cursor;
    BOOL capitalize;
    u16 tagHead;
    u16 tagGroup;
    s32 tagArg;
    s32 tagCode;
    u16 *insert;
    struct TextStack stack;

    height = font->mCellHeight;
    code = 0;
    capitalize = FALSE;
    stack.mDepth = code;
    running = TRUE;
    for (i = 0; i < 2; i++) {
        stack.mStrings[i] = NULL;
    }
    stack.mStrings[stack.mDepth] = text;
    while (running) {
        depth = stack.mDepth;
        prevCode = code;
        cursor = stack.mStrings[depth];
        advance = 2;
        code = *cursor;
        switch (code) {
            case '\r':
                break;
            case MESSAGE_CHAR_NEWLINE:
                if (skipBlankLines) {
                    if (prevCode != MESSAGE_CHAR_NEWLINE) {
                        height += lineSpacing + font->mCellHeight;
                    }
                } else {
                    height += lineSpacing + font->mCellHeight;
                }
                break;
            case 0:
                if (depth == 0) {
                    running = FALSE;
                } else {
                    stack.mStrings[depth] = NULL;
                    stack.mDepth--;
                }
                advance = 0;
                break;
            case MESSAGE_CHAR_TAG:
                tagHead = cursor[1];
                tagGroup = tagHead >> 8;
                tagCode = tagGroup << 0x10 | cursor[2];
                tagArg = cursor[3] & 0xff;
                advance = tagHead & 0xff;
                switch (tagCode) {
                    case 0:
                        running = FALSE;
                        advance = 0;
                        break;
                    case 9:
                        capitalize = TRUE;
                        break;
                    default:
                        if (tagGroup == 3 && getTagText != NULL && (insert = getTagText(tagCode, tagArg)) != NULL) {
                            stack.mStrings[depth] = (u16 *) (advance + (u32) cursor);
                            advance = 0;
                            stack.mDepth++;
                            stack.mStrings[stack.mDepth] = insert;
                        }
                        break;
                }
                break;
            default:
                if (capitalize) {
                    code = GetTextUpperCaseChar(code);
                    capitalize = FALSE;
                }
                break;
        }
        stack.mStrings[stack.mDepth] = (u16 *) (advance + (u32) stack.mStrings[stack.mDepth]);
    }
    return height;
}

s32 GetTaggedTextHeight(struct Font *font, u16 *text, s32 lineSpacing, u16 *(*getTagText)(s32, s32)) {
    return GetTaggedTextHeightEx(font, text, lineSpacing, getTagText, TRUE);
}

s32 GetTextHeight(struct Font *font, u16 *text, s32 lineSpacing) {
    return GetTaggedTextHeightEx(font, text, lineSpacing, NULL, FALSE);
}

u16 *FindNextLineAndWidth(struct Font *font, u16 *text, s32 *outWidth, s32 charSpacing, u16 *(*getTagText)(s32, s32),
                          s32 fixedWidth) {
    s32 width;
    u32 i;
    BOOL running;
    BOOL capitalize;
    s32 fixedAdvance;
    s32 tagCode;
    s32 depth;
    s32 advance;
    u16 *cursor;
    u16 code;
    u16 tagHead;
    u16 tagGroup;
    s32 tagArg;
    u16 *nextText;
    struct TextStack stack;
    u16 tagType;

    width = 0;
    capitalize = FALSE;
    stack.mDepth = width;
    running = TRUE;
    for (i = 0; i < 2; i++) {
        stack.mStrings[i] = NULL;
    }
    stack.mStrings[stack.mDepth] = text;
    fixedAdvance = fixedWidth + charSpacing;
    while (running) {
        depth = stack.mDepth;
        advance = 2;
        cursor = stack.mStrings[depth];
        code = *cursor;
        switch (code) {
            case '\r':
                break;
            case MESSAGE_CHAR_NEWLINE:
                running = FALSE;
                break;
            case 0:
                if (depth == 0) {
                    running = FALSE;
                } else {
                    stack.mStrings[depth] = NULL;
                    stack.mDepth--;
                }
                advance = 0;
                break;
            case MESSAGE_CHAR_TAG:
                tagHead = cursor[1];
                tagGroup = tagHead >> 8;
                tagType = cursor[2];
                tagArg = cursor[3] & 0xff;
                advance = tagHead & 0xff;
                tagCode = (tagGroup << 0x10) | tagType;
                switch (tagCode) {
                    case 0:
                        if (depth == 0) {
                            running = FALSE;
                        } else {
                            stack.mStrings[depth] = NULL;
                            advance = 0;
                            stack.mDepth--;
                        }
                        break;
                    case 9:
                        capitalize = TRUE;
                        break;
                    default:
                        if (tagGroup == 3) {
                            tagCode = tagGroup << 0x10;
                            tagCode |= tagType;
                            nextText = getTagText(tagCode, tagArg);
                            if (nextText != NULL) {
                                stack.mStrings[depth] = (u16 *) (advance + (u32) cursor);
                                advance = 0;
                                stack.mDepth++;
                                stack.mStrings[stack.mDepth] = nextText;
                            }
                        }
                        break;
                }
                break;
            default:
                if (capitalize) {
                    code = GetTextUpperCaseChar(code);
                    capitalize = FALSE;
                }
                if (fixedWidth != 0) {
                    width += fixedAdvance;
                } else {
                    width += charSpacing + GetCharWidth(font, code);
                }
                break;
        }
        if (advance != 0) {
            stack.mStrings[stack.mDepth] = (u16 *) (advance + (u32) stack.mStrings[stack.mDepth]);
        }
    }
    if (outWidth) {
        if (width > charSpacing) {
            width -= charSpacing;
        }
        *outWidth = width;
    }
    nextText = stack.mStrings[stack.mDepth];
    if (*nextText == 0) {
        nextText = NULL;
    }
    return nextText;
}

s32 GetTaggedTextWidth(struct Font *font, u16 *text, s32 charSpacing, u16 *(*getTagText)(s32, s32)) {
    s32 maxWidth;
    s32 width;

    maxWidth = 0;
    width = maxWidth;
    while (text) {
        text = FindNextLineAndWidth(font, text, &width, charSpacing, getTagText, 0);
        if (maxWidth < width) {
            maxWidth = width;
        }
    }
    return maxWidth;
}

s32 GetUpperCaseChar(u32 code) {
    if (code >= 'a' && code <= 'z') {
        return (u16) (code - 0x20);
    }
    if (code < 0xe0) {
        return code;
    }
    if (code > 0xfd) {
        return code;
    }
    if (code != 0xf7) {
        code = (u16) (code - 0x20);
    }
    return code;
}

static inline s32 GetAlignOffset(struct TextAnchor align, s32 size) {
    if (align.mLineAlign == TEXT_LINE_ALIGN_CENTER) {
        size = (size + 1) / 2;
    } else if (align.mLineAlign != TEXT_LINE_ALIGN_END) {
        size = 0;
    }
    return size;
}

u16 *DrawTaggedText(struct TagResult *result, struct Font *font, struct TextCanvas *canvas, struct TextAnchor alignX,
                    struct TextAnchor alignY, s32 charSpacing, s32 lineSpacing, u16 *text, s32 baseColor,
                    u16 *(*getTagText)(s32, s32), s32 fixedWidth) {
    u16 *rest;
    s32 height;
    s16 argIndex;
    u32 i;
    s32 startX;
    s32 width;
    s32 drawY;
    BOOL running;
    s32 drawX;
    u16 code;
    s32 advance;
    BOOL moveCursor;
    s32 depth;
    u16 *cursor;
    s32 fixedAdvance;
    u16 *insert;
    u16 *measureText;
    s32 lineWidth;
    BOOL capitalize;
    s32 color;
    s32 textWidth;
    struct TextStack stack;

    rest = NULL;
    running = TRUE;
    capitalize = FALSE;
    color = baseColor;
    stack.mDepth = 0;
    for (i = 0; i < 2; i++) {
        stack.mStrings[i] = NULL;
    }
    result->mKind = TAG_RESULT_KIND_NONE;
    result->mEndWaitFrameCount = 0;
    result->mArgCount = 0;
    result->mSoundIndex = -1;
    for (argIndex = 0; argIndex < 3; argIndex++) {
        result->mArgs[argIndex] = -1;
    }
    measureText = text;
    width = 0;
    textWidth = width;
    height = 0;
    while (measureText != NULL) {
        measureText = FindNextLineAndWidth(font, measureText, &textWidth, charSpacing, getTagText, height);
        if (width < textWidth) {
            width = textWidth;
        }
    }
    height = GetTaggedTextHeightEx(font, text, lineSpacing, NULL, TRUE);
    drawX = GetTextStartX(alignX, width);
    drawY = GetTextStartY(alignY, height);
    width = GetAlignOffset(alignX, width);
    drawX += width;
    startX = drawX;
    FindNextLineAndWidth(font, text, &lineWidth, charSpacing, getTagText, fixedWidth);
    drawX -= GetAlignOffset(alignX, lineWidth);
    fixedAdvance = fixedWidth + charSpacing;
    stack.mStrings[stack.mDepth] = text;
    while (running) {
        advance = 2;
        moveCursor = TRUE;
        depth = stack.mDepth;
        cursor = stack.mStrings[depth];
        code = *cursor;
        switch (code) {
            case '\r':
                break;
            case MESSAGE_CHAR_TAG:
                advance = cursor[1] & 0xff;
                insert =
                    ProcessMessageTag(result, (struct MessageTag *) cursor, baseColor, &color, &capitalize, getTagText);
                if (insert != NULL) {
                    moveCursor = FALSE;
                    stack.mStrings[depth] = (u16 *) (advance + (u32) cursor);
                    stack.mDepth++;
                    stack.mStrings[stack.mDepth] = insert;
                }
                break;
            case MESSAGE_CHAR_NEWLINE:
                drawX = startX;
                FindNextLineAndWidth(font, cursor + 1, &lineWidth, charSpacing, getTagText, fixedWidth);
                drawX -= GetAlignOffset(alignX, lineWidth);
                drawY += font->mCellHeight + lineSpacing;
                break;
            case 0:
                if (depth == 0) {
                    running = FALSE;
                    rest = NULL;
                } else {
                    stack.mStrings[depth] = NULL;
                    moveCursor = FALSE;
                    stack.mDepth--;
                }
                break;
            default:
                if (capitalize) {
                    code = GetTextUpperCaseChar(code);
                    capitalize = FALSE;
                }
                DrawChar(font, canvas, drawX - GetCharLeftOffset(font, code), drawY, code, color);
                drawX = fixedWidth != 0 ? drawX + fixedAdvance : drawX + (charSpacing + GetCharWidth(font, code));
                break;
        }
        if (moveCursor) {
            stack.mStrings[stack.mDepth] = (u16 *) (advance + (u32) stack.mStrings[stack.mDepth]);
            if (result->mKind == TAG_RESULT_KIND_PAGE && stack.mDepth == 0) {
                rest = stack.mStrings[stack.mDepth];
                running = FALSE;
                while (*rest == MESSAGE_CHAR_NEWLINE) {
                    rest++;
                }
                if (*rest == 0) {
                    rest = NULL;
                }
            }
        }
    }
    return rest;
}
