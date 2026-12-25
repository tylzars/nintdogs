#pragma once

#include "types.h"
#include "code_02085e88.h"
#include "main/code_020d2d84.h"

struct TextCanvas;
struct TextStack;
struct MessageTag;
struct TagResult;
struct Unk020cb9f8;
struct FlowNode;

// starts a tag inside a message
#define MESSAGE_CHAR_TAG 0x1a
#define MESSAGE_CHAR_NEWLINE 0xa
struct TextStack {
    /* 0 */ u16 mDepth;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ u16 *mStrings[2];
};

struct MessageTag {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mGroupAndLength;
    /* 4 */ u16 mType;
    /* 6 */ u16 mFirstArg;
    /* 8 */ u16 mFirstArgLow;
    /* a */ u16 mSecondArgHigh;
    /* c */ u16 mSecondArgLow;
};

struct TagResult {
    /* 00 */ s16 mKind;
    /* 02 */ s16 mEndWaitFrameCount;
    /* 04 */ s16 mArgCount;
    /* 06 */ s16 mSoundIndex;
    /* 08 */ s32 mArgs[3];
};

u16 *DrawTaggedText(struct TagResult *result, struct Font *font, struct TextCanvas *canvas, struct TextAnchor alignX,
                    struct TextAnchor alignY, s32 charSpacing, s32 lineSpacing, u16 *text, s32 baseColor,
                    u16 *(*getTagText)(s32, s32), s32 fixedWidth);
s32 GetUpperCaseChar(u32 code);
s32 GetTaggedTextWidth(struct Font *font, u16 *text, s32 charSpacing, u16 *(*getTagText)(s32, s32));
u16 *FindNextLineAndWidth(struct Font *font, u16 *text, s32 *outWidth, s32 charSpacing, u16 *(*getTagText)(s32, s32),
                          s32 fixedWidth);
s32 GetTextHeight(struct Font *font, u16 *text, s32 lineSpacing);
s32 GetTaggedTextHeight(struct Font *font, u16 *text, s32 lineSpacing, u16 *(*getTagText)(s32, s32));
s32 GetTaggedTextHeightEx(struct Font *font, u16 *text, s32 lineSpacing, u16 *(*getTagText)(s32, s32),
                          s32 skipBlankLines);
u16 *ProcessMessageTag(struct TagResult *result, struct MessageTag *tag, s32 baseColor, s32 *color, s32 *capitalize,
                       u16 *(*getTagText)(s32, s32));
struct FlowNode *GetFlowNode(struct Unk020cb9f8 *file, s32 index);
