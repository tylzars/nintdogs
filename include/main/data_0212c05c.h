#pragma once

#include "types.h"

struct ItemScaleLimits {
    /* 0 */ s16 mLimits[4];
};

extern const s16 gItemMinDogScales[];
extern const struct ItemScaleLimits gItemDogScaleLimits[];
