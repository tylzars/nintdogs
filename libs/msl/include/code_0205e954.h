#pragma once

#include "types.h"
#include "stream_write_and_wide_string_conversion.h"

void ConvertNewlinesNop(u8 *buffer, u32 *remaining);
s32 fflush(FILE *a0);
s32 wcstombs(char *dest, u16 *source, u32 limit);
