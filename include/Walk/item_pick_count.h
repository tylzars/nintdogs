#pragma once

#include "types.h"

struct ItemPickCount {
    /* 00 */ s32 mCount;
    /* 04 */ u16 mUnusedTotalWeights[0x24]; // the gItemPickTotals weights, twice; never read
};

extern const struct ItemPickCount gItemPickCount;
