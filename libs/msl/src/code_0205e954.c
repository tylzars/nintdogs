#include "code_0205e954.h"
#include "code_0205e884.h"
#include "code_0205eb38.h"
#include "code_02061db0.h"
#include "print_memory_multibyte_write.h"
#include "stream_write_and_wide_string_conversion.h"

// non-matching: size: 4 bytes larger (0xc0 vs 0xbc); 33 words differ (first +0x8)
s32 func_0205ea7c(void *a0, u16 *a1, u32 a2) {
    u16 *v1;
    u32 v2;
    void *v3;
    s32 v4;
    s32 *v5;
    s32 v6;
    u8 b0[4];

    v1 = a1;
    v2 = 0;
    if (!a0 || !v1) {
        return 0;
    }
    v3 = b0;
    do {
        v4 = *v1;
        if (v4 == 0) {
            v5 = (s32 *) ((u8 *) a0 + v2);
            *v5 = (u32) (0 | (*v5 & ~0xff)) >> (4 - ((s32) v5 & 3) << 3) | (0 | (*v5 & ~0xff))
                                                                               << 0x20 - (4 - ((s32) v5 & 3) << 3);
            break;
        }
        v1++;
        v6 = wctomb(v3, v4);
        if ((u32) (v2 + v6) > a2) {
            break;
        }
        func_02062088((u8 *) a0 + v2, v3, v6);
        v2 += v6;
    } while (v2 <= a2);
    return v2;
}

// non-matching: size: 4 bytes larger (0x128 vs 0x124); 39 words differ (first +0x20)
s32 fflush(FILE *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (a0 == 0) {
        return FflushAll();
    }
    if ((*(s32 *) ((u8 *) a0 + 0xd) & 0xff) != 0) {
        return -1;
    }
    v1 = *(s32 *) ((u8 *) a0 + 4);
    if ((u32) (v1 << 0x16) >> 0x1d == 0) {
        return -1;
    }
    if ((u32) (v1 << 0x1b) >> 0x1d == 1) {
        return 0;
    }
    v2 = *(s32 *) ((u8 *) a0 + 8);
    if ((u32) ((u32) (v2 << 0x1d) >> 0x1d) >= 3) {
        *(s32 *) ((u8 *) a0 + 8) = (v2 & ~7) | 2;
    }
    if ((u32) (*(s32 *) ((u8 *) a0 + 8) << 0x1d) >> 0x1d == 2) {
        *(s32 *) ((u8 *) a0 + 0x28) = 0;
    }
    v3 = *(s32 *) ((u8 *) a0 + 8);
    if ((u32) (v3 << 0x1d) >> 0x1d != 1) {
        *(s32 *) ((u8 *) a0 + 8) = v3 & ~7;
        return 0;
    }
    if (FileFlushBuffer(a0, 0) == 0) {
        *(s32 *) ((u8 *) a0 + 8) &= ~7;
        *(s32 *) ((u8 *) a0 + 0x18) = 0;
        *(s32 *) ((u8 *) a0 + 0x28) = 0;
        return 0;
    }
    v4 = (s32) a0 + 0xd;
    *(s32 *) ((u8 *) v4) = (u32) (1 | (*(s32 *) ((u8 *) v4) & ~0xff)) >> (4 - (v4 & 3) << 3) |
                           (1 | (*(s32 *) ((u8 *) v4) & ~0xff)) << 0x20 - (4 - (v4 & 3) << 3);
    *(s32 *) ((u8 *) a0 + 0x28) = 0;
    return -1;
}

void func_0205e954(u8 *a0, u32 *a1) {}
