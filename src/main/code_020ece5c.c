#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020ec1ec.h"
#include "main/code_020f18dc.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02100dd8.h"
#include "main/code_021024a8.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "screen_data_unpack.h"
#include "registers.h"

s32 func_020ecffc(u32 a0, struct Unk020ecffc *a1) {
    u32 v7;
    u32 v4;
    s32 v5;
    s32 v2;
    u16 *v6;
    s32 v1;
    s32 v3;

    v1 = a0;
    v2 = 1;
    v3 = 0;
    do {
        v4 = v1;
        v1 = v4 / 0xa;
        if (v1 == 0) {
            break;
        }
        v3++;
        v2++;
    } while (v3 < 0xa);
    v5 = 0;
    if (v2 > 0) {
        do {
            v7 = a0 % 0xa;
            a0 /= 0xa;
            v6 = &a1->mUnk_00[v2];
            (v6 - v5)[-1] = (u16) v7 + 0x30;
            v5++;
        } while (v5 < v2);
    }
    a1->mUnk_00[v2] = 0;
    return v2;
}

s32 func_020ecf08(u32 a0, struct Unk020ecf08Z *a1, s32 a2) {
    s32 v1;
    s32 v6;
    s32 v3;
    s32 v2;
    u32 v7;
    s32 v5;
    u32 v4;

    v1 = a0;
    v2 = 1;
    v3 = 0;
    do {
        v4 = v1;
        v1 = v4 / 0xa;
        if (v1 == 0) {
            break;
        }
        v3++;
        v2++;
    } while (v3 < 0xa);
    if (a0 == 0) {
        v2 = a2 + 1;
    } else if (v2 <= a2) {
        v2 += a2 - v2 + 1;
    }
    v5 = v2;
    v6 = 0;
    if (v2 > 0) {
        do {
            v7 = a0;
            a1->mUnk_00[v5] = (u16) (a0 % 0xa) + 0x30;
            a0 = v7 / 0xa;
            v5--;
            a2--;
            if (a2 == 0) {
                a1->mUnk_00[v5] = 0x2e;
                v5--;
                if (a0 == 0) {
                    v6 = v2;
                    a1->mUnk_00[v5] = 0x30;
                }
            }
            v6++;
        } while (v6 < v2);
    }
    a1->mUnk_02[v2] = 0;
    return v2 + 1;
}

void func_020eced8(u16 *a0, s32 a1, s32 a2) {
    u16 v1;

    v1 = a2 << 0xc;
    if (a1 == 0) {
        return;
    }
    do {
        *a0 += v1;
        a0++;
        a1 = (u16) (a1 - 1);
    } while (a1 != 0);
}

void func_020ece5c(s32 a0, struct Unk020ecc60 *a1, s32 a2, s32 a3) {
    s32 v3;
    s32 v2;
    struct Unk020ecc60 *v1;

    v1 = a1;
    v2 = v1->mUnk_04;
    if (v2 == 0xffff) {
        return;
    }
    v3 = a3 - a2;
    do {
        func_02102ecc(a0, v2, v1->mUnk_08 * v3 / a3, v1->mUnk_0c * v3 / a3);
        v1++;
        v2 = v1->mUnk_04;
    } while (v2 != 0xffff);
}
