#pragma once

#include "types.h"
#include "code_0209ea14.h"
// KeyboardScene.mResult
#define KEYBOARD_RESULT_ACTIVE 1
#define KEYBOARD_RESULT_CANCELLED 2
#define KEYBOARD_RESULT_CONFIRMED 3

struct KeyFlash;
struct KeyboardScene;
struct KeyboardSettings;

struct KeyFlash {
    /* 0 */ s16 mKeyIndex;
    /* 2 */ s16 mTimer;
};

struct KeyboardSettings {
    /* 0 */ s32 mLayout;
    /* 4 */ s32 mSizeKind;
    /* 8 */ s32 mCanCancel;
    /* c */ u16 *mInitialText;
};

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
    /* 0864 */ s32 mIsShiftOn;
    /* 0868 */ s32 mIsCapsOn;
    /* 086c */ s32 mAreLabelsPending;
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

void UpdateKeyboardSceneMain(struct KeyboardScene *keyboard, s32 unused1, s32 unused2);
void PressUsKeyboardKey(struct KeyboardScene *keyboard, s32 touchX, s32 touchY);
void PressEuroOrMarkKeyboardKey(struct KeyboardScene *keyboard, s32 touchX, s32 touchY);

static inline void StartKeyboardKeyFlash(struct KeyboardScene *keyboard) {
    s32 key;
    struct KeyFlash *flash;
    s32 count;

    key = keyboard->mKeyIndex;
    flash = keyboard->mKeyFlashes;
    count = 0;
    do {
        if (flash->mTimer == 0) {
            flash->mKeyIndex = key;
            flash->mTimer = 5;
            break;
        }
        count++;
        flash++;
    } while (count < 0xa);
}
