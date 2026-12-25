#include "random_number_sequence.h"

extern u32 gRandValue;

u32 gRandValue = 1;

u32 rand(void) {
    gRandValue = gRandValue * 0x41c64e6d + 0x3039;
    return (gRandValue >> 16) & 0x7fff;
}
