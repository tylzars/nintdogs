#pragma once

#include "Menu/keyboard_roman_input.h"
#include "Graphics/cell_state_and_picking.h"
#include "Graphics/cell_layout_geometry.h"
#include "Menu/cell_slide_start.h"

// KeyboardSettings.mLayout
#define KEYBOARD_LAYOUT_US 0
#define KEYBOARD_LAYOUT_US_SHIFT 1
#define KEYBOARD_LAYOUT_US_CAPS 2
#define KEYBOARD_LAYOUT_JP_3 3
#define KEYBOARD_LAYOUT_JP_4 4
#define KEYBOARD_LAYOUT_EURO 5
#define KEYBOARD_LAYOUT_MARK_6 6
#define KEYBOARD_LAYOUT_MARK_7 7
// KeyboardSettings.mSizeKind
#define KEYBOARD_SIZE_SHORT 0
#define KEYBOARD_SIZE_MIDDLE 1
#define KEYBOARD_SIZE_LONG 2

struct KeyboardScene {
    /* 0000 */ s32 mResult;
    /* 0004 */ s32 mDrawFrames;
    /* 0008 */ s32 mKeyIndex;
    /* 000c */ u16 mKeyChar;
    /* 000e */ u8 pad_0e[0x2];
    /* 0010 */ s32 mTextBox;
    /* 0014 */ s32 mKeyTextBox;
    /* 0018 */ s32 mConfirmTextBox;
    /* 001c */ s32 mCancelTextBox;
    /* 0020 */ u16 mConfirmCell;
    /* 0022 */ u16 mCancelCell;
    /* 0024 */ u16 mUnk_24;
    /* 0026 */ u8 pad_26[0xa];
    /* 0030 */ u16 mTextLength;
    /* 0032 */ u16 mInputTimer;
    /* 0034 */ u8 pad_34[0x4];
    /* 0038 */ struct KeyFlash mKeyFlashes[10];
    /* 0060 */ u8 pad_60[0x4];
    /* 0064 */ u16 mScreenMap[0x400];
    /* 0864 */ BOOL mIsShiftOn;
    /* 0868 */ BOOL mIsCapsOn;
    /* 086c */ BOOL mAreLabelsPending;
    /* 0870 */ s32 mButtonTimer;
    /* 0874 */ s32 mTextCapacity;
    /* 0878 */ u16 mTextX;
    /* 087a */ u16 mTextY;
    /* 087c */ u16 mTextWidth;
    /* 087e */ u16 mTextHeight;
    /* 0880 */ u16 mCharsPerRow;
    /* 0882 */ s16 mCursorX;
    /* 0884 */ s16 mCursorY;
    /* 0886 */ u16 mBlinkFrames;
    /* 0888 */ u8 pad_888[0x13d4];
    /* 1c5c */ struct KeyboardSettings mSettings;
};

extern u8 *gKeyboardLayoutStems[];
extern struct SceneHandlers gKeyboardSceneHandlers;
extern u16 gKeyboardText[];

void SetupKeyboardLayout(struct KeyboardScene *keyboard, s32 layout, BOOL playSound);
void InitKeyboardText(struct KeyboardScene *keyboard);
void ShowKeyboardTextFrame(struct KeyboardScene *keyboard);
void InitKeyboardScene(struct KeyboardScene *keyboard);

static inline void PlaceKeyboardCursor_inline(struct KeyboardScene *keyboard) {
    s32 cursorIndex;
    s32 maxIndex;
    s32 charsPerRow;

    cursorIndex = keyboard->mTextLength;
    maxIndex = keyboard->mTextCapacity - 2;
    if (cursorIndex >= maxIndex) {
        cursorIndex = maxIndex;
    }
    charsPerRow = keyboard->mCharsPerRow;
    keyboard->mCursorX = (keyboard->mTextX << 3) + ((u16) (cursorIndex % charsPerRow) << 4);
    keyboard->mCursorY = (keyboard->mTextY << 3) + ((u16) (cursorIndex / charsPerRow) << 4) + 3;
    SetCellLayoutPos(2, 0xe, 0, 0);
    SetCellOffset(CELL_LAYER_SUB, 0xe, keyboard->mCursorX, keyboard->mCursorY);
}

static inline void StartKeyboardKeyFlash(struct KeyboardScene *keyboard) {
    s32 key;
    struct KeyFlash *flash;
    s32 count;

    key = keyboard->mKeyIndex;
    flash = keyboard->mKeyFlashes;
    for (count = 0; count < 0xa; count++, flash++) {
        if (flash->mTimer == 0) {
            flash->mKeyIndex = key;
            flash->mTimer = 5;
            break;
        }
    }
}
