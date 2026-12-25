#include "microphone_result_store_callback.h"
#include "formatted_print_to_buffer_and_stream.h"
#include "bounded_string_print.h"

int sprintf(char *buf, const char *fmt, ...) {
    va_list args;

    va_start(args, fmt);
    return vsnprintf(buf, -1, fmt, args);
}
