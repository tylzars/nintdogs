#include "absolute_value_of_integer.h"

u32 Abs(u32 value) {
    if ((s32) value < 0) {
        value = -value;
    }
    return value;
}
