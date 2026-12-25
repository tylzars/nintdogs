#pragma once

#include "types.h"

struct ScrollList;

void RotateScrollListRows(struct ScrollList *list);
s32 GetScrollListRowAtKnob(struct ScrollList *list, s32 knobY);
BOOL AdvanceScrollListShift(struct ScrollList *list);
void UpdateScrollListInput(struct ScrollList *list);
void UpdateScrollListStep(struct ScrollList *list);
