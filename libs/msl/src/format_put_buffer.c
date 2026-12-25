#include "format_put_buffer.h"
#include "memory_copy_fill_and_search.h"

void *memcpy(void *dst, const void *src, u32 count);

void *FormatPutBuffer(void *arg, const char *text, u32 count) {
    FormatPutTarget *target = arg;

    if (target->mWrittenCount + count > target->mSize) {
        count = target->mSize - target->mWrittenCount;
    }
    memcpy(target->mBuffer + target->mWrittenCount, text, count);
    target->mWrittenCount += count;
    return (void *) 1;
}
