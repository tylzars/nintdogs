#pragma once

#include "types.h"
#include "code_02085d14.h"
#include "code_02085e80.h"

struct KeyboardScene;
u16 *GetKeyboardText(void);
void KeyboardSceneBeforeTransfer(struct KeyboardScene *keyboard);
void NopKeyboardSceneAfterTransfer(void);
void SetupKeyboardSceneEnter(struct KeyboardScene *keyboard);
void UpdateKeyboardSceneEnter(void);
void SetupKeyboardSceneLeave(struct KeyboardScene *keyboard);
void UpdateKeyboardSceneLeave(void);
