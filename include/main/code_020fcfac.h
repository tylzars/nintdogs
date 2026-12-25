#pragma once

#include "types.h"

#define KEYBOARD_KEY_US_CAPS 0
#define KEYBOARD_KEY_US_SHIFT 1
#define KEYBOARD_KEY_JP_3 9
#define KEYBOARD_KEY_JP_4 0x15

struct KeyboardScene;

struct KeyCharPair {
    /* 0 */ u16 *mFirstChar;
    /* 4 */ u16 *mSecondChar;
};

extern BOOL gIsKeyPairSearching;
extern u16 gKeyPairFirstChar;
extern u16 gKeyPairTargetChar;
extern u16 gKeyPairResultChar;
extern u16 gKeyPairSecondChar;
extern struct KeyboardScene *gKeyPairKeyboard;
extern struct KeyCharPair *gKeyPairCursor;
extern s32 gKeyPairTextIndex;

void UpdateKeyboardScene(struct KeyboardScene *keyboard);
void SetupKeyboardSceneMain(struct KeyboardScene *keyboard);
void PrintKeyboardText(struct KeyboardScene *keyboard);
void SetKeyboardKeyPalette(struct KeyboardScene *keyboard, s32 key, s32 palette);
void AddKeyboardChar(struct KeyboardScene *keyboard);
void RemapKeyboardLastChar(struct KeyboardScene *keyboard, struct KeyCharPair *pairs);
void PressJpKeyboardKey(struct KeyboardScene *keyboard, s32 touchX, s32 touchY);
