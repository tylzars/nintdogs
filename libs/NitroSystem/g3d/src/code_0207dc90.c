#include "code_0207dc90.h"
#include "code_0200347c.h"
#include "code_02006724.h"

// non-matching: size: 12 bytes smaller (0x98 vs 0xa4); 23 words differ (first +0x4)
s32 func_0207dc90(struct Unk020036c0 *a0, s32 a1, u8 *a2) {
    s32 v1;
    struct Unk0207dc90 *v2;
    u32 v3;
    s32 v4;
    s32 v5;
    u32 v6;
    s32 v7;

    v1 = (s32) a2;
    v2 = &a0->mUnk_24;
    if (v1 == 0) {
        v1 = 1;
    }
    v3 = (v1 + 3) & ~3;
    v4 = v2->mUnk_00;
    v5 = v3 + a1;
    v6 = v4 - a1;
    if (v3 == v6) {
        return v3;
    }
    if (v3 <= v6) {
        v2->mUnk_00 = v5;
        return v3;
    }
    if (v5 - v2->mUnk_04 > 0) {
        return 0;
    }
    if (((u16) (a0->mUnk_20 & 0xff) & 1) != 0) {
        v7 = 0;
        func_0206cbf8((u32) v7, (void *) v4, (u32) ((struct Unk02140fe8 *) (v3 - v6)));
    }
    v2->mUnk_00 = v5;
    return v3;
}
