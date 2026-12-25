#pragma once

#include "types.h"

struct KeyboardScene;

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

extern u8 *gKeyboardLayoutStems[];
extern struct SceneHandlers gKeyboardSceneHandlers;
extern u16 gKeyboardText[];

void SetupKeyboardLayout(struct KeyboardScene *keyboard, s32 layout, s32 playSound);
void InitKeyboardText(struct KeyboardScene *keyboard);
void ShowKeyboardTextFrame(struct KeyboardScene *keyboard);
void InitKeyboardScene(struct KeyboardScene *keyboard);
