#pragma once

#include "types.h"

struct SlidingCell;

s32 FormatDecimal(u32 value, u16 *text);
s32 FormatDecimalWithPoint(u32 value, u16 *out, s32 decimals);
void OffsetScreenPalette(u16 *entry, s32 count, s32 palette);
void PlaceSlidingCells(s32 layer, struct SlidingCell *table, s32 elapsed, s32 total);
