#pragma once

#include "types.h"

struct SlotGraphView;
struct Unk0207d42cB;

void DrawSlotGraphPen(s32 x, s32 y, s32 filled, s32 drawLeft, s32 drawTop);
void InitSlotGraphScreen(void);
struct SlotGraphView *CreateSlotGraphView(struct Unk0207d42cB **heap);
void NopSlotGraphCallback0(void);
