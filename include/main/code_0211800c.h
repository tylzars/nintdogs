#pragma once

#include "code_02071e20.h"

struct ItemObject;

extern const u32 gMBoxHandleNodeName[];
extern const u32 gMBoxDrumNodeName[];

void InitMBoxItem(struct ItemObject *item, NNSFndHeapHandle heap);
