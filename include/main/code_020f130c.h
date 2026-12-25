#pragma once

#include "types.h"

struct LabelLayout;

void PrintTextBoxAt(s32 layer, struct LabelLayout *labelLayout, s32 boxKey, s32 labelIndex, s32 posX, s32 posY,
                    u16 *text);
void PrintTextBoxFixedPitchAt(s32 layer, struct LabelLayout *labelLayout, s32 boxKey, s32 labelIndex, s32 pitch,
                              s32 posX, s32 posY, u16 *text);
void PrintBgTextBox(s32 layer, struct LabelLayout *labelLayout, s32 boxIndex, s32 labelIndex, void *text);
