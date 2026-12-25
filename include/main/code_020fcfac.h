#pragma once

#include "types.h"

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
void SetupKeyboardSceneMain(struct KeyboardScene *result);
void PrintKeyboardText(struct KeyboardScene *keyboard);
void SetKeyboardKeyPalette(struct KeyboardScene *keyboard, s32 key, s32 palette);
void AddKeyboardChar(struct KeyboardScene *keyboard);
void RemapKeyboardLastChar(struct KeyboardScene *keyboard, struct KeyCharPair *pairs);
void PressJpKeyboardKey(struct KeyboardScene *keyboard, s32 touchX, s32 touchY);
