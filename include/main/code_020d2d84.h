#pragma once

#include "types.h"
#include "code_02085e88.h"

extern const u16 gNextPagePosX;

void UpdateMessageWindow(void);

void BlendTextColors(s32 frame, s32 frameCount);
void BlendChoiceColor(s32 choice, s32 frame, s32 frameCount);
s32 GetTouchedChoice(void);

struct MessageWindow;

extern const u16 gMessagePosX;
extern const u16 gSingleChoicePosX;
extern const u16 gSingleChoicePosY;
extern const volatile u16 gChoicePosX;
extern const volatile u16 gChoicePosY;
extern const u8 gChoiceColorIndices[];

BOOL PrintMessageWindow(struct MessageWindow *window);
