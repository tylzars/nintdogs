#pragma once

#include "stream_write_and_wide_string_conversion.h"

s32 wcstombs(char *dest, u16 *source, u32 limit);
s32 fflush(FILE *stream);
void ConvertNewlinesNop(u8 *buffer, u32 *remaining);
