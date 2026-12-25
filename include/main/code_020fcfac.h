#pragma once

#include "types.h"

struct RectTable;
struct KeyboardScene;
struct KeyCharPair;

struct KeyCharPair {
    /* 0 */ u16 *mFirstChar;
    /* 4 */ u16 *mSecondChar;
};

extern s32 gIsKeyPairSearching;
extern u16 gKeyPairFirstChar;
extern u16 gKeyPairTargetChar;
extern u16 gKeyPairResultChar;
extern u16 gKeyPairSecondChar;
extern struct KeyboardScene *gKeyPairKeyboard;
extern struct KeyCharPair *gKeyPairCursor;
extern s32 gKeyPairTextIndex;

void PressJpKeyboardKey(struct KeyboardScene *keyboard, s32 touchX, s32 touchY);
void RemapKeyboardLastChar(struct KeyboardScene *keyboard, struct KeyCharPair *pairs);
void AddKeyboardChar(struct KeyboardScene *keyboard);
void SetKeyboardKeyPalette(struct KeyboardScene *keyboard, s32 key, s32 palette);
void PrintKeyboardText(struct KeyboardScene *keyboard);
void SetupKeyboardSceneMain(struct KeyboardScene *result);
void UpdateKeyboardScene(struct KeyboardScene *keyboard);
