#pragma once

#include "file_reset_buffer.h"

s32 wcstombs(char *dest, u16 *source, u32 limit);
s32 fflush(FILE *stream);
void ConvertNewlinesNop(u8 *buffer, u32 *remaining);
