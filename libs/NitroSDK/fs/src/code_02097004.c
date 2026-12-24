#include "code_02097004.h"
#include "code_020972d4.h"
#include "code_02094890.h"
#include "code_02094d9c.h"
#include "code_02001ef4.h"
#include "code_02001f04.h"
#include "code_02001fb8.h"
#include "code_0200216c.h"
#include "code_0200273c.h"
#include "code_02002754.h"
#include "code_02002cb8.h"
#include "wireless_library_init_and_messaging.h"
#include "code_0206cbc4.h"
#include "code_02093e00.h"
#include "code_020976e8.h"
#include "code_02088ee4.h"
#include "code_02070efc.h"
#include "code_0207d4dc.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"
#include "code_020703a4.h"
#include "code_02098c60.h"
#include "code_02099660.h"
#include "code_02070e7c.h"
#include "code_02073090.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "fixed_divide_and_square_root.h"
#include "main/code_020208f4.h"
#include "code_020652a4.h"
#include "code_0209295c.h"
#include "code_02093754.h"
#include "code_0207d6f4.h"
#include "sin_cos_table.h"

#pragma explicit_zero_data off

s16 *data_021549d4;
s16 *data_021549dc;
s32 data_021549d8;
u8 data_021549f0[16];
s32 data_021549e0;
struct Unk021549e4 data_021549e4;

struct Unk021549e4 *func_02097278(void) {
    struct Unk02154a30 *v1;

    data_021549e4.mUnk_00 = 0;
    data_021549e4.mUnk_04 = 0;
    data_021549e4.mUnk_08 = 0;
    if (func_020972d4() == 0) {
        return &data_021549e4;
    }
    v1 = func_02097328();
    func_02097004(v1->mUnk_06, v1->mUnk_00, &data_021549e4);
    return &data_021549e4;
}

void func_02097004(s16 *a0, s32 a1, struct Unk021549e4 *a2) {
    s32 v1;
    u8 v2;
    u32 v3;
    s32 v4;
    u16 v5;
    u32 v7;
    u8 i;

    v1 = 0;
    a2->mUnk_00 = v1;
    a2->mUnk_04 = v1;
    v2 = 0;
    v3 = 0;
    v5 = 0;
    a2->mUnk_08 = v1;
    for (i = 0; i < 16; i++) {
        data_021549f0[i] = 0;
    }
    v5++;
    data_021549dc = a0;
    if (v5 < a1) {
        data_021549dc = a0 + 1;
    }
    for (; v5 < a1; v5++) {
        v4 = *a0;
        if (v4 >= 0 && *data_021549dc >= 0 && v4 > *data_021549dc && (v4 = v4 < 0 ? -v4 : v4) > 0x5dc0) {
            if (data_021549d4) {
                u32 v6;

                if (a0 > data_021549d4) {
                    v6 = ((u32) a0 - (u32) data_021549d4) >> 1;
                } else {
                    v6 = ((u32) a0 + 0x20000 - (u32) data_021549d4) >> 1;
                }
                if (v6 > 31) {
                    v6 = 31;
                }
                data_021549f0[v6 >> 1]++;
            }
            data_021549d4 = a0;
            if (v1 < v4) {
                v1 = v4;
            }
        }
        a0 = data_021549dc++;
    }
    for (i = 0; i < 16; i++) {
        if (data_021549f0[i] == 0) {
            v2++;
        }
        if (i != 15 && data_021549f0[i] != 0) {
            v3 = i;
        }
    }
    v7 = (u8) (data_021549f0[0] + data_021549f0[1]);
    if (v1 >= 0x5dc0 && v7 < 60 && (v2 <= 10 || v7 >= 25 || v3 >= 13)) {
        a2->mUnk_0a++;
        if (a2->mUnk_0a >= 5) {
            a2->mUnk_04 = 1;
        }
        if (data_021549e0 < v1) {
            data_021549e0 = v1;
        }
        data_021549d8 = 1;
    } else {
        if (data_021549d8 == 0) {
            if (a2->mUnk_0a > 6 && a2->mUnk_0a < 60 && data_021549e0 >= 0x7530) {
                a2->mUnk_00 = 1;
            }
            a2->mUnk_0a = 0;
            data_021549e0 = 0;
        } else {
            a2->mUnk_0a++;
            if (a2->mUnk_0a >= 5) {
                a2->mUnk_04 = 1;
            }
        }
        data_021549d8 = 0;
    }
    a2->mUnk_08 = v1;
}

struct Unk02096518 {
    struct Unk02154664B *mUnk_00;
};

struct Unk0209582c {
    s32 mUnk_00;
};

struct Unk020958c8 {
    struct Unk02154664B *mUnk_00;
};
