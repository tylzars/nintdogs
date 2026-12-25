#pragma once

#include "sound_archive_setup.h"

void NopSlotGraphCallback0(void);
struct SlotGraphView *CreateSlotGraphView(NNSFndHeapHandle heap);
void InitSlotGraphScreen(void);
void DrawSlotGraphPen(s32 x, s32 y, BOOL filled, BOOL drawLeft, BOOL drawTop);
