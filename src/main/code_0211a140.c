#include "main/code_0211a140.h"
#include "main/code_020ce6d0.h"
#include "main/code_02118a30.h"
#include "tick_counter_and_alarm_init.h"
#include "main/data_02131ad8.h"
#include "main/data_02131b24.h"
#include "code_020a7924.h"

const struct ItemTierWeights gPickItemTierWeights[4] = {{0x32, 0x14, 5}, {0x23, 0x14, 5}, {0x14, 0x14, 5}, {0, 0, 0}};

static inline u16 ScaleRandomTick(u32 seed, s32 range) {
    return (u32) (range * (u16) (seed * 0x10dcd + 1)) >> 0x10;
}

// Picks an item at random, weighted by the tier of each table entry.
const struct ItemPickEntry *PickRandomItem(s32 statValue, s32 useFirstColumns, s32 source) {
    s32 tick;
    s32 weightSum;
    u16 roll;
    s32 index;
    s32 column;
    s32 tier;
    s32 kind;

    tick = OS_GetTick();
    weightSum = 0;
    if (useFirstColumns != 0) {
        if (statValue < 0x12c) {
            column = 0;
        }
        if (statValue >= 0x12c && statValue < 0x1388) {
            column = 1;
        }
        if (statValue >= 0x1388) {
            column = 2;
        }
    } else {
        if (statValue < 0x12c) {
            column = 3;
        }
        if (statValue >= 0x12c && statValue < 0x1388) {
            column = 4;
        }
        if (statValue >= 0x1388) {
            column = 5;
        }
    }
    roll = ScaleRandomTick(tick, gItemPickTotals[source].mTotalWeights[column]);
    for (index = 0; index < gItemPickCount.mCount; index++) {
        tier = gItemPickEntries[index].mTiers[column];
        switch (tier) {
            case 0:
                weightSum += gPickItemTierWeights[source].mTier0Weight;
                break;
            case 1:
                weightSum += gPickItemTierWeights[source].mTier1Weight;
                break;
            case 2:
                weightSum += gPickItemTierWeights[source].mTier2Weight;
                break;
            case 9:
                weightSum += gPickItemTierWeights[source].mTier0Weight;
                break;
            case 0xa:
                weightSum += gPickItemTierWeights[source].mTier1Weight;
                break;
            case 0xb:
                weightSum += gPickItemTierWeights[source].mTier2Weight;
                break;
        }
        if (roll < weightSum) {
            kind = gItemPickEntries[index].mKind;
            if (((kind == 0 && gItemPickEntries[index].mId == 0x1c) ||
                 (kind == 1 && gItemPickEntries[index].mId == 0x34) ||
                 (kind == 1 && gItemPickEntries[index].mId == 0x35)) &&
                GetTrainerPoints() < 0x4e20) {
                return gItemPickEntries;
            }
            return &gItemPickEntries[index];
        }
    }
    return NULL;
}

struct ItemPhysicsParams *GetItemPhysicsParams(s32 tableIndex) {
    return &gItemPhysicsParams[tableIndex];
}

void ApplyItemPhysicsParams(s32 tableIndex, struct ItemObject *item) {
    struct ItemPhysicsParams *params;
    s16 index;
    s32 value;

    params = &gItemPhysicsParams[tableIndex];
    item->mRadius = params->mRadius;
    item->mHalfExtents = params->mHalfExtents;
    item->mHitRadius = params->mRadius;
    item->mGripLength = params->mGripLength;
    item->mGripThickness = params->mGripThickness;
    item->mStatus.mShadowScale = params->mShadowScale;
    item->mUprightAxis = params->mUprightAxis;
    item->mGripOffsetKind = params->mGripOffsetKind;
    item->mHoldKind = params->mHoldKind;
    for (index = 0; index < 6; index++) {
        value = params->mFaceThrowRollParams[index];
        item->mFaceWeights[index] = value;
    }
}
