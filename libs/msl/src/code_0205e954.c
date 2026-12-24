#include "code_0205e954.h"
#include "code_0205e884.h"
#include "code_0205eb38.h"
#include "code_02061db0.h"
#include "print_memory_multibyte_write.h"
#include "stream_write_and_wide_string_conversion.h"

s32 func_0205ea7c(void *a0, u16 *a1, u32 a2) {
    u32 v1;
    s32 v2;
    char b0[4];
    char *v3;

    v1 = 0;
    if (!a0 || !a1) {
        return 0;
    }
    v3 = b0;
    while (v1 <= a2) {
        if (*a1 == 0) {
            ((char *) a0)[v1] = 0;
            break;
        }
        v2 = wctomb(v3, *a1++);
        if (v1 + v2 > a2) {
            break;
        }
        func_02062088((u8 *) a0 + v1, v3, v2);
        v1 += v2;
    }
    return v1;
}

s32 fflush(FILE *a0) {
    if (a0 == 0) {
        return FflushAll();
    }
    if (a0->mFailed != 0 || a0->mKind == 0) {
        return -1;
    }
    if (a0->mWriteMode == FILE_MODE_READ) {
        return 0;
    }
    if (a0->mWriteState >= 3) {
        a0->mWriteState = 2;
    }
    if (a0->mWriteState == 2) {
        a0->mBufferRemaining = 0;
    }
    if (a0->mWriteState != 1) {
        a0->mWriteState = 0;
        return 0;
    }
    if (FileFlushBuffer(a0, 0) != 0) {
        a0->mFailed = 1;
        a0->mBufferRemaining = 0;
        return -1;
    }
    a0->mWriteState = 0;
    a0->mPosition = 0;
    a0->mBufferRemaining = 0;
    return 0;
}

void func_0205e954(u8 *a0, u32 *a1) {}
