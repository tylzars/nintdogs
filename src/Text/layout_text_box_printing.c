#include "Text/layout_text_box_printing.h"
#include "Menu/info_screen_scene.h"
#include "layout_label_position.h"
#include "Text/dog_name_inserts.h"
#include "Text/message_tags_and_metrics.h"
#include "System/overlay_and_font_loading.h"
#include "Text/text_box_drawing.h"
#include "Text/text_box_pool.h"

void PrintTextBoxAt(s32 layer, struct LabelLayout *labelLayout, s32 boxKey, s32 labelIndex, s32 posX, s32 posY,
                    u16 *text) {
    struct LayoutLabel *label;
    struct TextAnchor alignX;
    struct TextAnchor alignY;
    struct TextBox *box;

    label = GetLayoutLabel(labelLayout, labelIndex);
    box = gTextBoxPool->mBoxes;
    alignX.mPosition = posX;
    alignX.mBlockAlign = label->mBlockAlignX;
    alignX.mLineAlign = label->mLineAlignX;
    alignY.mPosition = posY;
    alignY.mBlockAlign = label->mBlockAlignY;
    alignY.mLineAlign = label->mLineAlignY;
    SetObjTextBoxPalette(layer, FindObjTextBox(layer, boxKey), label->mPalette);
    PrintObjTextBox(layer, box, boxKey, alignX, alignY, label->mCharSpacing, label->mLineSpacing, text, label->mColor,
                    -1, -1, NULL);
}

void PrintTextBoxFixedPitchAt(s32 layer, struct LabelLayout *labelLayout, s32 boxKey, s32 labelIndex, s32 pitch,
                              s32 posX, s32 posY, u16 *text) {
    struct LayoutLabel *label;
    struct TextAnchor alignX;
    struct TextAnchor alignY;
    struct TextBox *box;

    label = GetLayoutLabel(labelLayout, labelIndex);
    box = gTextBoxPool->mBoxes;
    alignX.mPosition = posX;
    alignX.mBlockAlign = label->mBlockAlignX;
    alignX.mLineAlign = label->mLineAlignX;
    alignY.mPosition = posY;
    alignY.mBlockAlign = label->mBlockAlignY;
    alignY.mLineAlign = label->mLineAlignY;
    SetObjTextBoxPalette(layer, FindObjTextBox(layer, boxKey), label->mPalette);
    PrintObjTextBox(layer, box, boxKey, alignX, alignY, label->mCharSpacing, label->mLineSpacing, text, label->mColor,
                    -1, pitch, NULL);
}

void PrintBgTextBox(s32 layer, struct LabelLayout *labelLayout, s32 boxIndex, s32 labelIndex, void *text) {
    struct TextBox *box;
    s32 labelFlags;
    struct TextCanvas *canvas;
    struct LayoutLabel *label;
    s32 spaceX;
    s32 spaceY;
    struct BgTextBoxData *parts;
    struct Font *font;
    struct TextAnchor alignX;
    struct TextAnchor alignY;
    s32 drawState[5];

    box = &gTextBoxPool->mBoxes[boxIndex];
    parts = &box->mData;
    canvas = &parts->mCanvas;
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
    parts->mBgUploadPending = TRUE;
}
