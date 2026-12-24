#include "code_0205ece8.h"
#include "code_0205ede4.h"
#include "code_0205ee34.h"

// non-matching: size: strb vs ldr, and, bic, orr, and, rsb, lsl, ror, str; 88 bytes smaller (0x74 vs 0xcc)
int func_0205ed18(char *a0, u32 a1, const char *a2, u8 *a3) {
    FormatPutTarget x1;
    int v1;

    x1.mBuffer = a0;
    x1.mSize = a1;
    x1.mWrittenCount = 0;
    v1 = func_0205ee34(FormatPutBuffer, &x1, a2, a3);
    if (a0 == 0) {
        return v1;
    }
    if (v1 < a1) {
        a0[v1] = 0;
    } else if (a1 != 0) {
        *(a0 + a1 - 1) = 0;
    }
    return v1;
}

int func_0205ece8(void *a0, u32 a1, const void *a2, ...) {
    return func_0205ed18(a0, a1, a2, (u8 *) (((int) &a2 & ~3) + 4));
}
