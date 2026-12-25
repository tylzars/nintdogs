#pragma once

#include "types.h"

struct ItemPickCount {
    /* 00 */ s32 mCount;
    /* 04 */ u16 pad_04[0x24];
};

extern const struct ItemPickCount gItemPickCount;
