#include "code_0205e954.h"
#include "code_0205e884.h"
#include "code_0205eb38.h"
#include "code_02061f00.h"
#include "print_memory_multibyte_write.h"

s32 wcstombs(char *dest, u16 *source, u32 limit) {
    u32 written;
    s32 length;
    char buffer[4];
    char *encoded;

    written = 0;
    if (!dest || !source) {
        return 0;
    }
    encoded = buffer;
    while (written <= limit) {
        if (*source == 0) {
            dest[written] = 0;
            break;
        }
        length = wctomb(encoded, *source++);
        if (written + length > limit) {
            break;
        }
        strncpy(dest + written, encoded, length);
        written += length;
    }
    return written;
}

s32 fflush(FILE *stream) {
    if (stream == NULL) {
        return FflushAll();
    }
    if (stream->mFailed != 0 || stream->mKind == 0) {
        return -1;
    }
    if (stream->mWriteMode == FILE_MODE_READ) {
        return 0;
    }
    if (stream->mWriteState >= 3) {
        stream->mWriteState = 2;
    }
    if (stream->mWriteState == 2) {
        stream->mBufferRemaining = 0;
    }
    if (stream->mWriteState != 1) {
        stream->mWriteState = 0;
        return 0;
    }
    if (FileFlushBuffer(stream, NULL) != 0) {
        stream->mFailed = 1;
        stream->mBufferRemaining = 0;
        return -1;
    }
    stream->mWriteState = 0;
    stream->mPosition = 0;
    stream->mBufferRemaining = 0;
    return 0;
}

void ConvertNewlinesNop(u8 *buffer, u32 *remaining) {}
