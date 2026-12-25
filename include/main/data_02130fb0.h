#pragma once

#include "types.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"

extern const struct FieldTableEntry gFieldTable[];

static inline const struct FieldTableEntry *GetFieldTableEntry(s32 i) {
    return &gFieldTable[i];
}
