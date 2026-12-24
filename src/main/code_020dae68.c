#include "main/code_020dae68.h"
#include "main/code_020dac24.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02004f00.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_0206b374.h"
#include "code_0206b7ec.h"
#include "code_0206b9f4.h"
#include "code_0206cbc4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "main/code_020042d8.h"
#include "main/code_020c729c.h"
#include "main/code_020c78f4.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020ce6d0.h"
#include "main/code_020d21e4.h"
#include "main/code_020d44f4.h"
#include "main/code_020d73dc.h"
#include "main/code_020d9d10.h"
#include "screen_data_unpack.h"

void func_020dafd8(struct Unk02159e84 *a0) {
    struct Unk0209d90cW *v1;
    s32 v2;

    v1 = data_02159e64;
    if (v1->mUnk_a4 == 0) {
        return;
    }
    v2 = v1->mUnk_9a;
    switch (v2) {
        default:
            return;
        case 0:
            if (func_020c8d30() == 0) {
                a0->mUnk_04 = 0xf;
                a0->mUnk_06 = 0;
                func_020d2c64(1, 0x837, 0, 0, 0);
                return;
            }
            a0->mUnk_04 = 0x10;
            a0->mUnk_06 = 0;
            return;
        case 1:
            a0->mUnk_04 = 0x11;
            a0->mUnk_06 = 0;
            func_020cec60();
            return;
    }
}

struct Unk02004270Z *func_020daf08(struct Unk0207d42cB **a0) {
    struct Unk0200562c *v1;
    struct Unk02005e08 b12;

    func_02005e08(&b12);
    b12.mUnk_02 = 4;
    b12.mUnk_04 = 4;
    b12.mUnk_06 = 1;
    b12.mUnk_08 = 0;
    b12.mUnk_0a = 0;
    b12.mUnk_0c = 0;
    func_020d4660(&b12);
    b12.mUnk_0e = 3;
    b12.mUnk_1c = 4;
    b12.mUnk_10 = 0x40;
    v1 = func_0200562c(a0, &b12);
    func_020055a4(&v1->mUnk_2c, 3, 0, 0, 0, 6, 1);
    func_020055a4(&v1->mUnk_78, 3, 0, 0, 0, 6, 1);
    func_020d45fc(v1);
    return (struct Unk02004270Z *) v1;
}

struct Unk02159e84 *func_020dae68(struct Unk0207d42cB **a0, s32 *a1) {
    struct Unk02159e84 *v1;
    volatile u16 b0;
    volatile u16 b2;

    v1 = func_020038a8((s32 *) a0, 0x1ac);
    v1->mUnk_00 = a1;
    v1->mUnk_04 = 0;
    v1->mUnk_06 = 0;
    v1->mUnk_08 = 0;
    v1->mUnk_0c = 0;
    v1->mUnk_10 = 0;
    v1->mUnk_14 = 0;
    v1->mUnk_18 = 0;
    v1->mUnk_1c = 0;
    v1->mUnk_20 = 0;
    v1->mUnk_24 = 0;
    v1->mUnk_28 = 0;
    v1->mUnk_2c = func_020034f0((s32 *) a0, 0x40000);
    b0 = 0;
    MIi_CpuClear16(b0, v1->mUnk_30, 0x13c);
    b2 = 0;
    MIi_CpuClear16(b2, v1->mUnk_16c, 0x40);
    return v1;
}
