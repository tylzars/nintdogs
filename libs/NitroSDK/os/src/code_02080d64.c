#include "code_02080d64.h"

// non-matching: size: 4 bytes smaller (0x10 vs 0x14); 4 words differ (first +0x0)
s32 func_02080d64(void) {
    return *(volatile s32 *) 0x27ffce8;
}
