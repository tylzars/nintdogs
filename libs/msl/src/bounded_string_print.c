#include "microphone_result_store_callback.h"
#include "bounded_string_print.h"
#include "format_put_buffer.h"
#include "number_text_format.h"

int vsnprintf(char *buffer, u32 size, const char *format, u8 *args) {
    FormatPutTarget target;
    int result;

    target.mBuffer = buffer;
    target.mSize = size;
    target.mWrittenCount = 0;
    result = FormatWithPutFunc(FormatPutBuffer, &target, format, args);
    if (buffer == NULL) {
        return result;
    }
    if (result < size) {
        buffer[result] = 0;
    } else if (size != 0) {
        *(buffer + size - 1) = 0;
    }
    return result;
}

int snprintf(void *buf, u32 size, const void *fmt, ...) {
    va_list args;

    va_start(args, fmt);
    return vsnprintf(buf, size, fmt, args);
}
