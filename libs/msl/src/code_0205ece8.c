#include "microphone_result_store_callback.h"
#include "code_0205ece8.h"
#include "code_0205ede4.h"
#include "code_0205ee34.h"

int vsnprintf(char *buffer, u32 size, const char *format, u8 *args) {
    FormatPutTarget v2;
    int v1;

    v2.mBuffer = buffer;
    v2.mSize = size;
    v2.mWrittenCount = 0;
    v1 = FormatWithPutFunc(FormatPutBuffer, &v2, format, args);
    if (buffer == 0) {
        return v1;
    }
    if (v1 < size) {
        buffer[v1] = 0;
    } else if (size != 0) {
        *(buffer + size - 1) = 0;
    }
    return v1;
}

int snprintf(void *buf, u32 size, const void *fmt, ...) {
    va_list args;

    va_start(args, fmt);
    return vsnprintf(buf, size, fmt, args);
}
