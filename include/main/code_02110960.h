#pragma once

#include "types.h"
#include "code_02071e20.h"
struct ItemObject;

extern const u8 gHeliPrANodeName[];
extern const u8 gHeliPrBNodeName[];

void InitHeliItem(struct ItemObject *item, NNSFndHeapHandle heap, s32 kind);
