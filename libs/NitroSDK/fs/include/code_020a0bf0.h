#pragma once

#include "types.h"

struct ScrollList;

void UpdateScrollListStep(struct ScrollList *list);
void UpdateScrollListInput(struct ScrollList *list);
BOOL AdvanceScrollListShift(struct ScrollList *list);
s32 GetScrollListRowAtKnob(struct ScrollList *list, s32 knobY);
void RotateScrollListRows(struct ScrollList *list);
