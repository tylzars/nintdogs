#include "code_0208b948.h"
#include "code_0200c0d8.h"
#include "code_02070798.h"
#include "code_02070c3c.h"
#include "code_02088dd0.h"
#include "code_02088ee4.h"
#include "code_02089a4c.h"
#include "code_0208b340.h"
#include "code_0208cc84.h"
#include "code_0208fda4.h"
#include "code_0209649c.h"

s32 func_0208b9c8(struct Unk0208ad24 *a0, s32 a1) {
    s16 v2;
    s32 v3;
    u16 v4;

    if (func_020969e4() != -0xb && func_0208fe1c() == 0) {
        for (v2 = 0; v2 < a0->mUnk_00; v2++) {
            if (a0->mUnk_18[v2] != 0 && a1 == a0->mUnk_12[v2]) {
                return -1;
            }
        }
        v3 = func_02089d60(a0);
        if (v3 != -1) {
            a0->mUnk_12[v3] = a1;
            v4 = 1 << v3;
            a0->mUnk_08 = a0->mUnk_08 | v4;
            a0->mUnk_28[v3] = 0;
            a0->mUnk_26 = a0->mUnk_26 & ~v4;
        }
        if (a0->mUnk_24 == 0x64 && a1 == 0xe && func_02088ecc() != 0) {
            func_0208b9c8(a0, 0xf);
        }
        return v3;
    }
    return -1;
}

s32 func_0208b948(struct Unk0208ad24 *a0, s32 a1, s32 a2) {
    s32 v1;

    v1 = func_0208b9c8(a0, a1);
    if (v1 != -1) {
        a0->mUnk_28[v1] = a2;
        a0->mUnk_26 = a0->mUnk_26 | (1 << v1);
    }
    if (data_02154350.mUnk_04 == 0 && a0->mUnk_24 == 0x4b && a1 == 0) {
        func_0208d310(0x7e);
    }
    return v1;
}
