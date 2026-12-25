#pragma once

#include "code_02085e88.h"
#include "main/code_02107b64.h"
#include "main/code_021081f0.h"

struct TextCanvas;

struct KeepState {
    /* 000 */ s32 mEnabled;
    /* 004 */ s32 mTouchEnabled;
    /* 008 */ s32 mBackButtonBlocked;
    /* 00c */ s32 mOtherButtonsHidden;
    /* 010 */ s32 mTrickButtonBlocked;
    /* 014 */ s32 mTouchOnMain;
    /* 018 */ s32 mPrevTouchOnMain;
    /* 01c */ s32 mTouchOnMainChanged;
    /* 020 */ u8 pad_20[0x28];
    /* 048 */ s32 mWirelessCellBlinking;
    /* 04c */ s16 mWirelessBlinkTimer;
    /* 04e */ u8 pad_4e[0x2];
    /* 050 */ s32 mItemIconVisible;
    /* 054 */ s32 mPrevItemIconVisible;
    /* 058 */ s32 mItemIconPending;
    /* 05c */ s32 mMainTrickButtonVisible;
    /* 060 */ s32 mSubTrickButtonVisible;
    /* 064 */ s32 mBackButtonVisible;
    /* 068 */ s32 mUseAltBackButton;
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
    /* 220 */ s32 mBlinkEnabled;
    /* 224 */ s32 mBlinkLayer;
    /* 228 */ u16 mBlinkCell;
    /* 22a */ u8 pad_22a[0x2];
};

extern s16 gWirelessCellTimer;

void EnableKeepTouch(struct KeepState *keep);
void HideKeepBackButton(struct KeepState *keep);
void UpdateKeepTrickButton(struct KeepState *keep);
void UpdateKeepWirelessCell(struct KeepState *keep);
void PressKeepBackButton(s32 layout, struct KeepState *keep, s16 touchX, s16 touchY);
void UpdateKeepTouch(struct KeepState *keep);
void UpdateKeep(struct KeepState *keepArg);
void UpdateKeepCells(struct KeepState *keep);
void SetKeepBlink(s32 blinkKind);
void DrawNthTextChar(struct Font *font, struct TextCanvas *canvas, struct TextAnchor posX, struct TextAnchor posY,
                     s32 charSpacing, s32 lineSpacing, u16 *text, s32 color, s32 charNumber);
