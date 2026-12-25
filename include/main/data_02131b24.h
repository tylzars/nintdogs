#pragma once

#include "types.h"

#define ACCESSORY_ID_COLLER_Q 0x34
#define ACCESSORY_ID_COLLER_R 0x35

struct ItemPickTotals {
    /* 0 */ u16 mTotalWeights[6];
};

struct ItemPickEntry {
    /* 0 */ u8 mKind;
    /* 1 */ u8 mId;
    /* 2 */ u8 mTiers[0x6];
};

extern const struct ItemPickTotals gItemPickTotals[];
extern const struct ItemPickEntry gItemPickEntries[227];
