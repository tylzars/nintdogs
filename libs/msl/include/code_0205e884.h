#pragma once

#include "types.h"
#include "stream_write_and_wide_string_conversion.h"

int FileFlushBuffer(FILE *stream, u32 *writtenOut);
