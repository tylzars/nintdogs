#include "code_02079f2c.h"
#include "animation_lookup.h"
#include "code_0206cbc4.h"

// non-matching: regs, order: 11 words differ (first +0x38)
void func_02079f2c(s32 a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    u32 v3;
    s32 v4;
    void *v5;
    s32 v6;
    s32 v7;
    u8 b0[4];

    v1 = *(s32 *) ((u8 *) a2 + 8);
    *(s32 *) ((u8 *) a0 + 0xc) = *(s32 *) ((u8 *) data_0213cb08);
    *(u8 *) ((u8 *) a0 + 0x19) = *(u8 *) ((u8 *) a2 + 0x18);
    *(u16 *) ((u8 *) b0) = 0;
    v2 = a2 + v1;
    MIi_CpuClear16(*(u16 *) ((u8 *) b0), (void *) (a0 + 0x1a), *(u8 *) ((u8 *) a0 + 0x19) << 1);
    v3 = 0;
    if ((u32) * (u8 *) ((u8 *) a1 + 9) <= 0) {
        return;
    }
    v4 = a1 + 8;
    v5 = (void *) (v2 + 4);
    do {
        v6 = v4 + *(u16 *) ((u8 *) a1 + 0xe);
        v7 = NNS_G3dGetResDictIdxByName(v5, (u32 *) (v6 + *(u16 *) ((u8 *) v6 + 2) + v3 * 0x10));
        if (v7 >= 0) {
            *(u16 *) ((u8 *) a0 + (v7 << 1) + 0x1a) = v3 | 0x100;
        }
        v3++;
    } while (v3 < (u32) * (u8 *) ((u8 *) a1 + 9));
}
