#pragma once

#include "code_02071e20.h"

void NopSlotGraphCallback0(void);
struct SlotGraphView *CreateSlotGraphView(NNSFndHeapHandle heap);
void InitSlotGraphScreen(void);
void DrawSlotGraphPen(s32 x, s32 y, s32 filled, s32 drawLeft, s32 drawTop);
