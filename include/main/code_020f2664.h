#pragma once

#include "aligned_text_draw.h"
#include "main/code_02100dd8.h"
#include "font_canvas_glyph_draw.h"

struct BgTextBoxData {
    /* 000 */ s32 mKey;
    /* 004 */ u16 *mScreenMap;
    /* 008 */ u16 mMapX;
    /* 00a */ u16 mMapY;
    /* 00c */ struct TextCanvas mCanvas;
    /* 01c */ u16 mTileStart;
    /* 01e */ u16 mPalette;
    /* 020 */ BOOL mBgUploadPending;
    /* 024 */ u16 mCharIndex;
    /* 026 */ u8 pad_26[0x16e];
    /* 194 */ BOOL mUploadPending;
    /* 198 */ u8 pad_198[0x4];
    /* 19c */ s32 mVramOffset;
};

struct ObjTextBoxData {
    /* 000 */ s32 mKey;
    /* 004 */ s32 mCellEntry;
    /* 008 */ s32 mObjCount;
    /* 00c */ s32 mTileCount;
    /* 010 */ struct ObjRecordArray *mObjs;
    /* 014 */ struct TextCanvas mCanvases[16];
    /* 114 */ s32 mObjX[16];
    /* 154 */ s32 mObjY[17];
    /* 198 */ s32 mVramBase;
    /* 19c */ s32 mVramOffset;
};

struct TextBox {
    /* 00 */ s32 mLayer;
    /* 04 */ BOOL mUsed;
    /* 08 */ BOOL mIsObj;
    /* 0c */ u16 mWidth;
    /* 0e */ u16 mHeight;
    /* 10 */ u8 *mChars;
    /* 14 */ s32 mCharSize;
    union {
        /* 18 */ struct BgTextBoxData mData;
        /* 18 */ struct ObjTextBoxData mObjData;
    };
};

struct TextBoxPool {
    /* 0000 */ s16 mObjCount;
    /* 0002 */ u8 pad_02[0x2];
    /* 0004 */ struct TextBox mBoxes[24];
    /* 2944 */ u8 pad_2944[0x4];
    /* 2948 */ u8 mCharBuffer[0x4a00];
    /* 7348 */ u8 *mNextChars;
    /* 734c */ u8 pad_734c[0x4];
    /* 7350 */ s32 mSubBgSetupKind;
    /* 7354 */ BOOL mWipeOnLeave;
    /* 7358 */ struct CircleWipe mCircleWipe;
};

extern struct TextBoxPool *gTextBoxPool;

void DrawTextFixedPitch(struct Font *font, struct TextCanvas *canvas, struct TextAnchor alignX,
                        struct TextAnchor alignY, s32 spaceX, s32 spaceY, u16 *text, s32 color, s32 charWidth);
void PrintObjTextBox(s32 layer, struct TextBox *boxes, s32 key, struct TextAnchor alignX, struct TextAnchor alignY,
                     s32 spaceX, s32 spaceY, u16 *text, s32 color, s32 charNumber, s32 pitch,
                     u16 *(*insertFunc)(s32, s32));
void PrintTextBoxAtWithInsert(s32 layer, s32 key, s32 posX, s32 posY, s32 spaceX, s32 spaceY, u16 *text, s32 color,
                              u16 *(*insertFunc)(s32, s32));
void PrintObjTextBoxNthChar(s32 layer, s32 key, s32 posX, s32 posY, s32 spaceX, s32 spaceY, u16 *text, s32 color,
                            s32 charNumber, s32 lineAlign);
void ClearTextBoxChars(void);
void ResetTextBoxes(void);
void InitTextBoxPool(struct TextBoxPool *pool);
void FillObjTextBox(s32 boxIndex, s32 color);
