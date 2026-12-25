#include "microphone_result_store_callback.h"
#include "formatted_print_to_buffer_and_stream.h"
#include "code_0205ece8.h"

int sprintf(char *buf, const char *fmt, ...) {
    va_list args;

    va_start(args, fmt);
    return vsnprintf(buf, -1, fmt, args);
}
