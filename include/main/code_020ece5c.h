#pragma once

#include "types.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "screen_data_unpack.h"

struct Unk02006cb4;
struct Unk02073888B;
struct Unk020cb9f8;
struct Unk020ecc60;
struct Unk020ff1b4Y;
struct Console;
struct SceneHandlers;

void PlaceSlidingCells(s32 layer, struct Unk020ecc60 *table, s32 elapsed, s32 total);
void OffsetScreenPalette(u16 *entry, s32 count, s32 palette);
s32 FormatDecimalWithPoint(u32 value, u16 *out, s32 decimals);
s32 FormatDecimal(u32 value, u16 *text);
