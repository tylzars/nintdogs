#pragma once

#include "types.h"

struct MessageWindow;

extern const u16 gNextPagePosX;

extern const u16 gMessagePosX;
extern const u16 gSingleChoicePosX;
extern const u16 gSingleChoicePosY;
extern const volatile u16 gChoicePosX;
extern const volatile u16 gChoicePosY;
extern const u8 gChoiceColorIndices[];

BOOL PrintMessageWindow(struct MessageWindow *window);
s32 GetTouchedChoice(void);
void BlendChoiceColor(s32 choice, s32 frame, s32 frameCount);
void BlendTextColors(s32 frame, s32 frameCount);
void UpdateMessageWindow(void);
