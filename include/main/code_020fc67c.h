#pragma once

#include "types.h"

struct KeyboardScene;

// KeyboardScene.mResult
#define KEYBOARD_RESULT_ACTIVE 1
#define KEYBOARD_RESULT_CANCELLED 2
#define KEYBOARD_RESULT_CONFIRMED 3

struct KeyFlash {
    /* 0 */ s16 mKeyIndex;
    /* 2 */ s16 mTimer;
};

struct KeyboardSettings {
    /* 0 */ s32 mLayout;
    /* 4 */ s32 mSizeKind;
    /* 8 */ BOOL mCanCancel;
    /* c */ u16 *mInitialText;
};

void PressEuroOrMarkKeyboardKey(struct KeyboardScene *keyboard, s32 touchX, s32 touchY);
void PressUsKeyboardKey(struct KeyboardScene *keyboard, s32 touchX, s32 touchY);
void UpdateKeyboardSceneMain(struct KeyboardScene *keyboard, s32 unused1, s32 unused2);
