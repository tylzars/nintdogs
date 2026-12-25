#pragma once

#include "types.h"

struct ItemObject;

struct ItemViewAxisZValues {
    /* 0 */ s32 mX;
    /* 4 */ s32 mY;
    /* 8 */ s32 mZ;
};

struct ItemViewAxisZ {
    /* 0 */ struct ItemViewAxisZValues mVec;
};

struct ItemViewAxisYValues {
    /* 0 */ s32 mX;
    /* 4 */ s32 mY;
    /* 8 */ s32 mZ;
};

struct ItemViewAxisY {
    /* 0 */ struct ItemViewAxisYValues mVec;
};

struct ItemViewAxisXValues {
    /* 0 */ s32 mX;
    /* 4 */ s32 mY;
    /* 8 */ s32 mZ;
};

struct ItemViewAxisX {
    /* 0 */ struct ItemViewAxisXValues mVec;
};

struct ItemTierWeights {
    /* 0 */ u8 mTier0Weight;
    /* 1 */ u8 mTier1Weight;
    /* 2 */ u8 mTier2Weight;
};

struct ItemPickTotals {
    /* 0 */ u16 mTotalWeights[6];
};

struct ItemPickCount {
    /* 00 */ s32 mCount;
    /* 04 */ u16 pad_04[0x24];
};

extern const struct ItemTierWeights gPickItemTierWeights[];

const struct ItemPickEntry *PickRandomItem(s32 statValue, s32 useFirstColumns, s32 source);
struct ItemPhysicsParams *GetItemPhysicsParams(s32 tableIndex);
void ApplyItemPhysicsParams(s32 tableIndex, struct ItemObject *item);
