#pragma once

#include "types.h"
#include "code_02071e20.h"

struct SlotGraphView;

void DrawSlotGraphPen(s32 x, s32 y, s32 filled, s32 drawLeft, s32 drawTop);
void InitSlotGraphScreen(void);
struct SlotGraphView *CreateSlotGraphView(NNSFndHeapHandle heap);
void NopSlotGraphCallback0(void);
