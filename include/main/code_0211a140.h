#pragma once

#include "types.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020c1b80.h"
#include "code_020c2124.h"
#include "code_020c1ce0.h"
#include "code_020c4038.h"
#include "code_020c4be4.h"

struct Unk0207d42cB;
struct ItemObject;
struct ItemLoaderSlotView;
struct ItemLoaderView;
struct ItemViewAxisZ;
struct ItemViewAxisY;
struct ItemViewAxisX;
struct OptionTopScene;
struct ItemTierWeights;
struct ItemPickTotals;
struct ItemPickEntry;
struct Unk0214a3d0;
struct ItemViewAxisXValues;
struct ItemViewAxisYValues;
struct ItemViewAxisZValues;
struct Unk02159e2c;
struct ItemView3d;

struct ItemViewAxisZValues {
    /* 0 */ s32 mX;
    /* 4 */ s32 mY;
    /* 8 */ s32 mZ;
};

struct ItemLoaderSlotView {
    /* 0 */ struct ModelObject *mModel;
    /* 4 */ u8 pad_04[0x8];
};

struct ItemLoaderView {
    /* 000 */ u8 pad_00[0x1b0];
    /* 1b0 */ struct ItemLoaderSlotView mSlots[1];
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
extern struct ItemView3d *gItemView3d;

void ApplyItemPhysicsParams(s32 tableIndex, struct ItemObject *item);
struct Unk0214a3d0 *GetItemPhysicsParams(s32 tableIndex);
const struct ItemPickEntry *PickRandomItem(s32 statValue, s32 useFirstColumns, s32 source);
