#pragma once

#include "types.h"
#include "code_0209d0ac.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"

struct LabelLayout;
void PrintTextBoxAt(s32 layer, struct LabelLayout *labelLayout, s32 boxKey, s32 labelIndex, s32 posX, s32 posY,
                    u16 *text);
void PrintTextBoxFixedPitchAt(s32 layer, struct LabelLayout *labelLayout, s32 boxKey, s32 labelIndex, s32 pitch,
                              s32 posX, s32 posY, u16 *text);
void PrintBgTextBox(s32 layer, struct LabelLayout *labelLayout, s32 boxIndex, s32 labelIndex, void *text);
