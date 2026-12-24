#include "code_020637b4.h"

void func_02063840(void) {
    struct Unk0214dfb0B *v1;

    v1 = data_0214dfb0;
    if (!v1) {
        return;
    }
    do {
        data_0214dfb0 = v1->mUnk_00;
        v1->mUnk_04(v1->mUnk_08, -1);
        v1 = data_0214dfb0;
    } while (v1);
}

// non-matching: size, frame: 12 bytes larger (0x98 vs 0x8c); 28 words differ (first +0x0)
s32 func_020637b4(s32 a0, s32 a1, s32 a2) {
    s32 v1;
    u32 v2;
    s32 v3;
    u32 v4;
    s32 v5;

    v1 = a2;
    v2 = *(s32 *) ((u8 *) v1);
    v3 = a1;
    v4 = 0;
    if (v2 > 0) {
        do {
            v5 = SwiReadByte(a0, a1, a2);
            a2 = v3 + v4;
            a1 = (u32) ((v5 & 0xff) | (*(s32 *) ((u8 *) a2) & ~0xff)) >> (4 - (a2 & 3) << 3) |
                 ((v5 & 0xff) | (*(s32 *) ((u8 *) a2) & ~0xff)) << 0x20 - (4 - (a2 & 3) << 3);
            *(s32 *) ((u8 *) a2) = a1;
            a0 = *(s32 *) ((u8 *) v3 + v4) & 0xff;
            if (a0 == 0xd || a0 == 0xa) {
                *(s32 *) ((u8 *) v1) = v4 + 1;
                break;
            }
            v4++;
        } while (v4 < v2);
    }
    return 0;
}
