#pragma once

#include "types.h"

struct ItemKey {
    /* 0 */ s16 mKind;
    /* 2 */ s16 mItemId;
};

extern const s16 gStartBreedCount;
extern const u16 gSenderKind0UnlockItemId;
extern const s16 gStartOwnedInteriorCount;
extern const u16 gStartInteriorId;
extern const u16 gSenderKind2UnlockItemId;
extern const u16 gSenderKind1UnlockItemId;
extern const s32 gStartMoney;
extern const u16 gStartOwnedInteriorIds[4];
extern const u16 gStartBreedIds[6];
extern const s32 gUnlockPointThresholds[20];
extern const struct ItemKey gUnlockItems[20];
