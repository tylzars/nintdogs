#pragma once

#include "layout_rect_count.h"

RectTableEntry *RectTableGetEntry(RectTable *table, s32 index);
s32 RectTableFindContaining(RectTable *table, s32 pointX, s32 pointY);
