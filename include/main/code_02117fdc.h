#pragma once

#include "types.h"
#include "code_02071e20.h"
#include "main/code_02117310.h"
#include "main/code_0211789c.h"

struct ItemObject;

extern const u32 gMBoxHandleNodeName[];
extern const u32 gMBoxDrumNodeName[];

void InitMBoxAItem(struct ItemObject *item, NNSFndHeapHandle heap);
