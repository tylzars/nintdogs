#pragma once

#include "types.h"
#include "stream_write_and_wide_string_conversion.h"

#ifdef __cplusplus
extern "C" {
#endif

int FileFlushBuffer(FILE *stream, u32 *writtenOut);

#ifdef __cplusplus
}
#endif
