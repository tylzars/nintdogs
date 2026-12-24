#pragma once

#include "types.h"
#include "code_02085e80.h"

s32 RectTableFindContaining(RectTable *table, s32 pointX, s32 pointY);
RectTableEntry *RectTableGetEntry(RectTable *table, s32 index);
