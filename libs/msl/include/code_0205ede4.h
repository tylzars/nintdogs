#pragma once

#include "types.h"

// Where vsnprintf writes: the buffer, its size and the count written.
typedef struct FormatPutTarget {
    /* 00 */ char *mBuffer;
    /* 04 */ u32 mSize;
    /* 08 */ u32 mWrittenCount;
} FormatPutTarget;

#ifdef __cplusplus
extern "C" {
#endif

void *FormatPutBuffer(void *arg, const char *text, u32 count);

#ifdef __cplusplus
}
#endif
