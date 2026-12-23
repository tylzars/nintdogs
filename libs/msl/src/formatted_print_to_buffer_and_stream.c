#include "formatted_print_to_buffer_and_stream.h"
#include "types.h"

int func_0205ed18(char *a0, size_t a1, const char *a2, u8 *a3);

int sprintf(char *buf, const char *fmt, ...) {
    return func_0205ed18(buf, -1, fmt, (u8 *) (((int) &fmt & ~3) + 4));
}
