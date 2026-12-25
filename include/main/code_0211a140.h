#pragma once

#include "types.h"

struct ItemObject;

struct ItemTierWeights {
    /* 0 */ u8 mTier0Weight;
    /* 1 */ u8 mTier1Weight;
    /* 2 */ u8 mTier2Weight;
};

extern const struct ItemTierWeights gPickItemTierWeights[];

const struct ItemPickEntry *PickRandomItem(s32 statValue, BOOL useFirstColumns, s32 source);
struct ItemPhysicsParams *GetItemPhysicsParams(s32 tableIndex);
void ApplyItemPhysicsParams(s32 tableIndex, struct ItemObject *item);
