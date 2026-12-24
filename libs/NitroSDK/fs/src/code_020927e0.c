#include "code_020927e0.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_02026bfc.h"
#include "code_02028490.h"
#include "code_02070798.h"
#include "code_02070c3c.h"
#include "code_02088ee4.h"
#include "code_020915a8.h"
#include "itcm/code_01ffd8f8.h"

void func_020928b4(void) {
    s32 v1;
    s16 v3;
    struct Unk020070b0B *v4;
    void *v6;
    s32 v5;
    struct Unk0214d750B *v2;

    v1 = 1;
    v2 = data_0214d750;
    v3 = 0;
    v4 = &v2->mUnk_2c;
    v5 = v4->mUnk_08 + (v2->mUnk_2c.mUnk_00 + v4->mUnk_04);
    do {
        v6 = func_01ffdb08(v3);
        if (v6 != 0 && func_02027530(v6)->mUnk_26 < 5) {
            v5 = v5 * 0x10dcd + 1;
            if ((u16) ((u32) (v5 << 0x10) >> 0x1f) != 0) {
                v1 = 2;
            }
            func_02028ec4(v6, 0x31, v1 & 0xff);
        }
        v3++;
    } while (v3 < 3);
}

// non-matching: regs, sched: the masked argument loaded before the 0x5a constant in r6 vs after it in r4
void func_0209281c(void) {
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    void *v5;

    v1 = data_02154350.mUnk_32;
    v2 = 4;
    if (v1 < -0x28) {
        v2 = 1;
    } else if (v1 < 0x28) {
        v2 = 2;
    } else if (v1 < 0x55) {
        v2 = 3;
    }
    v3 = 0;
    v4 = v2 & 0xff;
    do {
        v5 = func_01ffdb08(v3);
        if (v5 != 0 && func_02027530(v5)->mUnk_26 < 5) {
            func_02029008(v5, 0x5a, v4);
        }
        v3++;
    } while (v3 < 3);
}

void func_020927e0(void) {
    data_021545bc.mUnk_00 = 0;
    data_021545bc.mUnk_04 = 0;
    data_021545bc.mUnk_08 = 0xffff;
    data_021545bc.mUnk_0c = 0;
    data_021545bc.mUnk_10 = 0xffff;
    data_021545bc.mUnk_14 = 0x7fff;
    data_021545bc.mUnk_18 = 0;
}
