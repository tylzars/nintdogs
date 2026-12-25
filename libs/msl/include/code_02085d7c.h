#pragma once

#include "code_02085e80.h"

RectTableEntry *RectTableGetEntry(RectTable *table, s32 index);
s32 RectTableFindContaining(RectTable *table, s32 pointX, s32 pointY);
