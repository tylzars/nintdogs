#include "code_02099660.h"
#include "code_02093754.h"
#include "code_02098c60.h"
#include "main/code_020208f4.h"
#include "code_020652a4.h"
#include "code_0207292c.h"
#include "code_0207fd18.h"
#include "code_02088ee4.h"
#include "code_02093e00.h"
#include "code_02094890.h"
#include "code_02097004.h"
#include "code_020972d4.h"
#include "code_02094d9c.h"
#include "code_020985d0.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"
#include "code_020976e8.h"
#include "code_020c608c.h"
#include "sound_archive_open_and_lookup.h"

s32 data_02154f04;
s32 data_02154ef0;
s32 data_02154ef4;
s32 data_02154ef8;
u8 *data_02154efc;

s32 data_02154f00;

void func_020998f8(void) {
    s32 b0;

    ReceiveMessage(&data_02154f18, (OSMessage *) (&b0), 0);
    if (b0 != 0x504c4159) {
        return;
    }
    func_0209649c();
}

s32 func_020998e8(void) {
    return data_02154f04;
}

u16 *func_020998c8(s32 a0) {
    return data_0215467c[0]->mUnk_94[a0].mUnk_14->mUnk_04;
}

u16 *func_020998a8(s32 a0) {
    return data_0215467c[0]->mUnk_94[a0].mUnk_14->mUnk_64;
}

u16 *func_02099890(void) {
    return data_021545d8->mUnk_14->mUnk_04;
}

u16 *func_02099878(void) {
    return data_021545d8->mUnk_14->mUnk_64;
}

s32 func_02099870(void) {
    return 0x30;
}

s32 func_02099868(void) {
    return 1;
}

s32 func_02099860(s32 a0) {
    return 1;
}

s32 func_02099844(s32 a0) {
    data_02154f00 = a0 * 0x1f40;
    return a0 * 0x1f40 + 0xc;
}

void func_020997f0(struct Unk02097a2c *a0) {
    if (!a0) {
        return;
    }
    data_02154ef4 = 1;
    data_02154ef8 = 0;
    data_02154efc = &a0->mUnk_0c.mUnk_00;
    data_02154ef0 = 0;
}

void func_020997dc(void) {
    data_02154ef0 = 1;
}

void func_020996c8(void) {
    struct Unk02154a30 *v1;
    u32 v2;
    u32 v3;
    u32 v4;
    s32 v7;
    s32 v9;

    if (data_02154ef4 == 0) {
        return;
    }
    v1 = func_02097328();
    v3 = data_02154f00 - data_02154ef8;
    v2 = v1->mUnk_00;
    if (v3 > v2) {
        v3 = v2;
    } else {
        data_02154ef0 = 1;
    }
    v4 = 0;
    if (v4 < v3) {
        do {
            v7 = v1->mUnk_06[v4] * 0x96 / 100;
            v4++;
            if (v7 > 0x7ff0) {
                v7 = 0x7ff0;
            } else if (v7 < -0x7ff0) {
                v7 = -0x7ff0;
            }
            *data_02154efc++ = v7 >> 8;
        } while (v4 < v3);
    }
    v9 = data_02154ef0;
    data_02154ef8 += v3;
    if (v9 == 1) {
        data_02154ef4 = 0;
    }
}

void func_02099670(struct Unk02097a2c *a0, s32 a1, s32 a2) {
    func_02097a2c(a0, 0, 0, 0x1f40, 0, data_02154ef8);
    func_02097ac0(a1, a2, 0x3c, (u32) a0);
}

s32 func_02099660(void) {
    return data_02154ef4;
}
