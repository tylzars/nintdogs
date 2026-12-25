#pragma once

#include "types.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"

extern const struct Unk02130fb0 data_02130fb0[];

static inline const struct Unk02130fb0 *GetFieldTableEntry(s32 i) {
    return &data_02130fb0[i];
}
