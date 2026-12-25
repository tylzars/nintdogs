#pragma once

#include "types.h"

struct Unk0207d42cB;
struct ItemObject;

extern const u8 gHeliPrANodeName[];
extern const u8 gHeliPrBNodeName[];

void InitHeliItem(struct ItemObject *item, struct Unk0207d42cB **heap, s32 kind);
