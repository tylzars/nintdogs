#include "formatted_print_to_buffer_and_stream.h"
#include "types.h"

int sprintf(char *buf, const char *fmt, ...) {
    return func_0205ed18(buf, -1, fmt, (u8 *) (((int) &fmt & ~3) + 4));
}
