#include "main/code_0211a140.h"
#include "main/code_0211a420.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0206810c.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020a60fc.h"
#include "code_020c1b80.h"
#include "code_020c2124.h"
#include "code_020c1ce0.h"
#include "code_020c4038.h"
#include "code_020c4be4.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020c7e18.h"
#include "main/code_020c8354.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020ce6d0.h"
#include "main/code_020ed8a0.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02118a30.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"
#include "main/data_02131ad8.h"
#include "main/data_02131b24.h"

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
                func_020ce8c4() < 0x4e20) {
                return gItemPickEntries;
            }
            return &gItemPickEntries[index];
        }
    }
    return NULL;
}

struct Unk0214a3d0 *GetItemPhysicsParams(s32 tableIndex) {
    return &data_0214a3d0[tableIndex];
}

void ApplyItemPhysicsParams(s32 tableIndex, struct ItemObject *item) {
    struct Unk0214a3d0 *params;
    s16 index;
    s32 value;

    params = &data_0214a3d0[tableIndex];
    item->mRadius = params->mUnk_1c;
    item->mHalfExtents = params->mUnk_20;
    item->mHitRadius = params->mUnk_1c;
    index = 0;
    item->mGripLength = params->mUnk_2c;
    item->mGripThickness = params->mUnk_14;
    item->mStatus.mShadowScale = params->mUnk_18;
    item->mUprightAxis = params->mUnk_60;
    item->mGripOffsetKind = params->mUnk_64;
    item->mHoldKind = params->mUnk_68;
    do {
        value = params->mUnk_30[index];
        item->mFaceWeights[index] = value;
        index++;
    } while (index < 6);
}
