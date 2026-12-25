#include "main/code_020f130c.h"
#include "main/code_020ef7b8.h"
#include "main/code_020f11f4.h"
#include "main/code_020f0254.h"
#include "main/code_020f017c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_02085c58.h"
#include "code_02085e88.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209a5a0.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "code_0209f9c0.h"
#include "code_0209fc40.h"
#include "code_0209d0ac.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020cad58.h"
#include "main/code_020d21e4.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f6cd8.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209ea14.h"
#include "main/code_020eeffc.h"
#include "main/code_020f48ec.h"
#include "main/code_02100dd8.h"
#include "main/code_021024a8.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"
#include "registers.h"

void PrintTextBoxAt(s32 layer, struct LabelLayout *labelLayout, s32 boxKey, s32 labelIndex, s32 posX, s32 posY,
                    u16 *text) {
    struct LayoutLabel *label;
    struct TextAnchor alignX;
    struct TextAnchor alignY;
    struct TextBox *box;

    label = GetLayoutLabel(labelLayout, labelIndex);
    box = &gTextBoxPool->mBoxes;
    alignX.mPosition = posX;
    alignX.mBlockAlign = label->mBlockAlignX;
    alignX.mLineAlign = label->mLineAlignX;
    alignY.mPosition = posY;
    alignY.mBlockAlign = label->mBlockAlignY;
    alignY.mLineAlign = label->mLineAlignY;
    SetObjTextBoxPalette(layer, FindObjTextBox(layer, boxKey), label->mPalette);
    PrintObjTextBox(layer, box, boxKey, alignX, alignY, label->mCharSpacing, label->mLineSpacing, text, label->mColor,
                    -1, -1, 0);
}

void PrintTextBoxFixedPitchAt(s32 layer, struct LabelLayout *labelLayout, s32 boxKey, s32 labelIndex, s32 pitch,
                              s32 posX, s32 posY, u16 *text) {
    struct LayoutLabel *label;
    struct TextAnchor alignX;
    struct TextAnchor alignY;
    struct TextBox *box;

    label = GetLayoutLabel(labelLayout, labelIndex);
    box = &gTextBoxPool->mBoxes;
    alignX.mPosition = posX;
    alignX.mBlockAlign = label->mBlockAlignX;
    alignX.mLineAlign = label->mLineAlignX;
    alignY.mPosition = posY;
    alignY.mBlockAlign = label->mBlockAlignY;
    alignY.mLineAlign = label->mLineAlignY;
    SetObjTextBoxPalette(layer, FindObjTextBox(layer, boxKey), label->mPalette);
    PrintObjTextBox(layer, box, boxKey, alignX, alignY, label->mCharSpacing, label->mLineSpacing, text, label->mColor,
                    -1, pitch, 0);
}

void PrintBgTextBox(s32 layer, struct LabelLayout *labelLayout, s32 boxIndex, s32 labelIndex, void *text) {
    struct TextBox *box;
    s32 labelFlags;
    void *canvas;
    struct LayoutLabel *label;
    s32 spaceX;
    s32 spaceY;
    struct BgTextBoxData *parts;
    struct Font *font;
    struct TextAnchor alignX;
    struct TextAnchor alignY;
    s32 drawState[5];

    box = &(&gTextBoxPool->mBoxes)[boxIndex];
    parts = &box->mData;
    canvas = &parts->mUnk_0c;
    label = GetLayoutLabel(labelLayout, labelIndex);
    spaceX = label->mCharSpacing;
    spaceY = label->mLineSpacing;
    labelFlags = label->mColor;
    font = gFont;
    alignX.mPosition = 0;
    alignX.mBlockAlign = 0;
    alignX.mLineAlign = label->mLineAlignX;
    alignY.mPosition = 0;
    alignY.mBlockAlign = 0;
    alignY.mLineAlign = label->mLineAlignY;
    switch (label->mBlockAlignX) {
        case 1:
            alignX.mPosition +=
                ((box->mWidth << 3) - GetTaggedTextWidth(font, text, spaceX, GetScriptTagTextWrapper) + 1) / 2;
            break;
        case 2:
            alignX.mPosition += (box->mWidth << 3) - GetTaggedTextWidth(font, text, spaceX, GetScriptTagTextWrapper);
            break;
    }
    switch (label->mBlockAlignY) {
        case 1:
            alignY.mPosition += ((box->mHeight << 3) - ComputeTextBlockHeight(font, text, spaceY) + 1) / 2;
            break;
        case 2:
            alignY.mPosition += (box->mHeight << 3) - ComputeTextBlockHeight(font, text, spaceY);
            break;
    }
    DrawTaggedTextProportional(drawState, font, canvas, alignX, alignY, spaceX, spaceY, text, labelFlags,
                               GetScriptTagTextWrapper);
    parts->mBgUploadPending = 1;
}
