#pragma once

#include "aligned_text_draw.h"
#include "Menu/touch_button_and_slide.h"
#include "Menu/cell_slide_start.h"

struct TextCanvas;

#define KEEP_BLINK_NONE 0
#define KEEP_BLINK_SUB 1
#define KEEP_BLINK_MAIN 2

struct KeepState {
    /* 000 */ BOOL mEnabled;
    /* 004 */ BOOL mTouchEnabled;
    /* 008 */ BOOL mBackButtonBlocked;
    /* 00c */ BOOL mOtherButtonsHidden;
    /* 010 */ BOOL mTrickButtonBlocked;
    /* 014 */ BOOL mTouchOnMain;
    /* 018 */ BOOL mPrevTouchOnMain;
    /* 01c */ BOOL mTouchOnMainChanged;
    /* 020 */ u8 pad_20[0x28];
    /* 048 */ BOOL mWirelessCellBlinking;
    /* 04c */ s16 mWirelessBlinkTimer;
    /* 04e */ u8 pad_4e[0x2];
    /* 050 */ BOOL mItemIconVisible;
    /* 054 */ BOOL mPrevItemIconVisible;
    /* 058 */ BOOL mItemIconPending;
    /* 05c */ BOOL mMainTrickButtonVisible;
    /* 060 */ BOOL mSubTrickButtonVisible;
    /* 064 */ BOOL mBackButtonVisible;
    /* 068 */ BOOL mUseAltBackButton;
    /* 06c */ struct TouchButton mSubBackButton;
    /* 0a8 */ struct TouchButton mMainBackButton;
    /* 0e4 */ struct TouchButton mSubItemButton;
    /* 120 */ struct TouchButton mMainItemButton;
    /* 15c */ struct TouchButton mTrickButton;
    /* 198 */ struct CellSlide mSubBackSlide;
    /* 1b8 */ struct CellSlide mMainBackSlide;
    /* 1d8 */ struct CellSlide mSubItemSlide;
    /* 1f8 */ struct CellSlide mMainItemSlide;
    /* 218 */ s32 mBlinkKind;
    /* 21c */ s32 mBlinkFrames;
    /* 220 */ BOOL mBlinkEnabled;
    /* 224 */ s32 mBlinkLayer;
    /* 228 */ u16 mBlinkCell;
    /* 22a */ u8 pad_22a[0x2];
};

extern s16 gWirelessCellTimer;

void EnableKeepTouch(struct KeepState *keep);
void HideKeepBackButton(struct KeepState *keep);
void UpdateKeepTrickButton(struct KeepState *keep);
void UpdateKeepWirelessCell(struct KeepState *keep);
void PressKeepBackButton(s32 layer, struct KeepState *keep, s16 touchX, s16 touchY);
void UpdateKeepTouch(struct KeepState *keep);
void UpdateKeep(struct KeepState *keep);
void UpdateKeepCells(struct KeepState *keep);
void SetKeepBlink(s32 blinkKind);
void DrawNthTextChar(struct Font *font, struct TextCanvas *canvas, struct TextAnchor posX, struct TextAnchor posY,
                     s32 charSpacing, s32 lineSpacing, u16 *text, s32 color, s32 charNumber);
