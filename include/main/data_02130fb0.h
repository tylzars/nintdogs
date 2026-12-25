#pragma once

#include "main/code_020c6858.h"

extern const struct FieldTableEntry gFieldTable[];

static inline const struct FieldTableEntry *GetFieldTableEntry(s32 i) {
    return &gFieldTable[i];
}
