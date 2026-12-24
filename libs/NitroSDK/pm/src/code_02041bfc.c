#include "code_02041bfc.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0201ca60.h"
#include "code_0201d674.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_0203e860.h"
#include "code_020428cc.h"
#include "code_02043418.h"
#include "code_02043bbc.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020208f4.h"
#include "main/code_02024148.h"
#include "main/code_0203ec80.h"
#include "main/code_020c665c.h"
#include "main/code_020c729c.h"
#include "main/code_020c8af0.h"
#include "main/code_020ca3a8.h"
#include "main/code_020cf19c.h"
#include "main/code_020cfe78.h"
#include "main/code_020dcbf0.h"
#include "ov004/code_0216c0c4.h"
#include "ov006/code_0215f7d8.h"

static inline struct Unk02027f7c *func_020426ec_inline2(s32 a0) {
    if (a0 < 0 || a0 >= 3) {
        return 0;
    }
    return data_0214da84->mUnk_54[a0];
}

s32 func_02042864(s32 a0) {
    struct Unk0214da84 *v1;
    struct Unk02027f7c *v2;

    v1 = data_0214da84;
    if (a0 == v1->mUnk_09) {
        v2 = func_020426ec_inline2(a0);
        if (v2) {
            v1->mUnk_40 = v2->mUnk_9e8->mUnk_88 * (s16) 0xa + 0x12c;
            return 1;
        }
    }
    return 0;
}

void func_02042834(s32 a0) {
    struct Unk0214da84 *v1;

    v1 = data_0214da84;
    if (v1->mUnk_09 == -1) {
        v1->mUnk_09 = a0;
        data_0214da84->mUnk_40 = 1;
    }
}

void func_020427d4(s32 a0) {
    struct Unk0214da84 *v1;
    struct Unk02027f7c *v2;

    v1 = data_0214da84;
    if (v1->mUnk_09 != -1) {
        return;
    }
    v2 = a0 < 0 || a0 >= 3 ? 0 : v1->mUnk_54[a0];
    if (!v2) {
        return;
    }
    v1->mUnk_09 = a0;
    data_0214da84->mUnk_40 = 1;
}

static inline s32 func_020426ec_inline(void) {
    s32 v1;

    v1 = 0;
    if (data_0214da84->mUnk_09 != -1 && data_0214da84->mUnk_40 == 1) {
        v1 = 1;
    }
    return v1;
}

static inline void func_020426ec_inline3(struct Unk02027f7c *a0, s32 a1, s16 a2) {
    a0->mUnk_d2 = 1;
    if (a2 < 0) {
        a2 = 0;
    }
    if (a2 > 0x2710) {
        a2 = 0x2710;
    }
    a0->mUnk_9e8->mUnk_18[a1] = a2;
}

void func_020426ec(void) {
    struct Unk02027f7c *v1;

    if (!func_020426ec_inline()) {
        return;
    }
    v1 = func_020426ec_inline2(data_0214da84->mUnk_09);
    if (!v1) {
        return;
    }
    func_020426ec_inline3(v1, 0, 0x1388);
    func_020426ec_inline3(v1, 1, 0);
    func_020426ec_inline3(v1, 5, 0);
    v1->mUnk_a8 = 0;
    v1->mUnk_112 = 0;
    v1->mUnk_f0 = 0x59;
    v1->mUnk_a5 = 2;
    data_0214da84->mUnk_40 = 0;
}

void func_020426b8(s32 a0) {
    struct Unk0214da84 *v1;

    v1 = data_0214da84;
    if (a0 != v1->mUnk_09) {
        return;
    }
    v1->mUnk_09 = -1;
    data_0214da84->mUnk_40 = 0;
}

void func_0204262c(void) {
    struct Unk0214da84 *v1;
    s32 v2;
    struct Unk02027f7c *v3;

    v1 = data_0214da84;
    v2 = v1->mUnk_09;
    if (v2 == -1) {
        return;
    }
    v3 = v2 < 0 || v2 >= 3 ? 0 : v1->mUnk_54[v2];
    if (!v3) {
        return;
    }
    v3->mUnk_a8 = 0;
    v3->mUnk_112 = 0;
    v3->mUnk_f0 = 0x59;
    v3->mUnk_a5 = 3;
    data_0214da84->mUnk_09 = -1;
    data_0214da84->mUnk_40 = 0;
}

s32 func_02042618(void) {
    return data_0214da84->mUnk_14;
}

static inline struct Unk021249c8 *func_02042324_inline(s32 a0) {
    if (a0 < 0 || data_021555f8->mUnk_20 <= a0) {
        return 0;
    }
    return data_021555f8->mUnk_04[a0];
}

void func_02042324(void) {
    s16 v1;
    s16 v8;
    s32 v2;
    s32 v3;
    struct Unk020c7b00 *v4;
    struct Unk02027f7c *v5;
    struct Unk021249c8 *v6;
    struct Unk020c7c48W *v7;
    struct Unk02139a64 b0;

    func_02043418();
    b0 = data_02139a64;
    for (v8 = 0; v8 < 3; v8++) {
        (&data_0214da84->mUnk_38)[v8]++;
        if ((&data_0214da84->mUnk_38)[v8] >= b0.mUnk_00[v8]) {
            (&data_0214da84->mUnk_38)[v8] = 0;
        }
    }
    func_02042a40();
    func_020208f4();
    if (data_0214da84->mUnk_40 > 1) {
        data_0214da84->mUnk_40--;
    }
    data_0214da84->mUnk_14 = 0;
    v2 = data_0214da84->mUnk_09;
    if (v2 != -1) {
        v5 = func_020426ec_inline2(v2);
        if (v5 && (v5->mUnk_b5 & 4) != 0) {
            data_0214da84->mUnk_14 = 1;
        }
    }
    v3 = data_0214da84->mUnk_11;
    if (v3 != -1) {
        v4 = (struct Unk020c7b00 *) data_0214da84->mUnk_48[v3];
        if (func_020c7ae4(v4, data_0214da84->mUnk_12) != 0) {
            func_020c7ab8(v4, data_0214da84->mUnk_12);
            func_020c7a6c(v4, data_0214da84->mUnk_12);
            data_0214da84->mUnk_10 = 0;
            data_0214da84->mUnk_11 = -1;
            data_0214da84->mUnk_12 = -1;
        }
    }
    if (data_02159e7c->mUnk_00 == 3) {
        func_ov006_0215f7d8();
    }
    if (data_02159e7c->mUnk_00 == 0xc && func_ov004_0216c608() != 0) {
        v5 = func_020426ec_inline2(data_0214da84->mUnk_06);
        if (v5) {
            v5->mUnk_b0 &= ~2;
        }
    }
    if (data_02159e7c->mUnk_00 == 0x8003) {
        v2 = data_02159e94->mUnk_7a;
        v6 = func_02042324_inline(v2);
        if (v6) {
            v5 = func_020426ec_inline2(data_0214da84->mUnk_06);
            if (v5) {
                v5->mUnk_b0 &= ~2;
            }
        }
    }
    for (v1 = 0; v1 < 3; v1++) {
        v7 = (struct Unk020c7c48W *) data_0214da84->mUnk_48[v1];
        if (v7) {
            func_020c7c48(v7);
        }
    }
}

void func_020422d8(void) {
    s16 v1;
    struct Unk020c8068 *v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = data_0214da84->mUnk_48[v1];
        if (v2) {
            func_020c7bb0((struct Unk020c7b00 *) v2);
        }
    }
}

s32 func_020422c0(s32 a0) {
    return data_0214da84->mUnk_16[a0];
}

s32 func_02042268(s32 a0) {
    struct Unk0214da84 *v1;
    struct Unk0214da84 *v2;

    v1 = data_0214da84;
    if (v1->mUnk_16[a0] == -1) {
        v1->mUnk_15 = v1->mUnk_15 + 1;
        v2 = data_0214da84;
        v2->mUnk_16[a0] = v2->mUnk_15;
    }
    return data_0214da84->mUnk_16[a0];
}

void func_020421c4(s32 a0) {
    s16 v1;

    if (data_0214da84->mUnk_16[a0] == -1) {
        return;
    }
    for (v1 = 0; v1 < 3; v1++) {
        if (data_0214da84->mUnk_16[v1] > data_0214da84->mUnk_16[a0]) {
            data_0214da84->mUnk_16[v1]--;
        }
    }
    data_0214da84->mUnk_15--;
    data_0214da84->mUnk_16[a0] = -1;
}

void func_02042120(struct Unk0207d42cB **a0, struct Unk020ca4f4 *a1) {
    struct Unk021249c8 *v1;
    s32 v2;
    struct Unk0214da84 *v3;

    v1 = func_020dcbf0(a0, 0);
    data_0214da80 = (struct Unk020dc250 *) v1;
    func_020ca4f4(a1, v1);
    v2 = data_02159e7c->mUnk_00;
    if (v2 != 0 && v2 != 0x11 && v2 != 8 && v2 != 0x10) {
        return;
    }
    v3 = data_0214da84;
    v3->mUnk_60 = func_0200c360(a0, a1);
    func_020ca4f4(a1, data_0214da84->mUnk_60);
}

void func_02041ffc(struct Unk0207d42cB **a0, struct Unk020ca4f4 *a1) {
    void *v1;
    struct Unk021249c8 *v2;
    s16 v3;
    struct Unk0214da84 *v4;

    v1 = func_020ca574(a0);
    func_020ca4b0(v1, (s32(*)()) func_02024148);
    func_020ca4f4(a1, v1);
    for (v3 = 0; v3 < 3; v3++) {
        v2 = func_020caa6c(a0, 0x8c, data_0214da84->mUnk_7408);
        v2->mUnk_20 |= 8;
        v2->mUnk_84 = 0;
        v2->mUnk_86 = 0;
        func_020ca4b0(v2, (s32(*)()) func_0203e3b4);
        func_020ca7ac(v2, 8);
        func_020ca7a0(v2, func_020c91d0(0));
        v2->mUnk_88 = v3;
        data_0214da84->mUnk_740c[v3] = v2;
        func_020ca4f4(a1, data_0214da84->mUnk_740c[v3]);
    }
    v4 = data_0214da84;
    v4->mUnk_7420 = (struct Unk0203e1d4 *) func_02041bfc(a0);
    func_020ca4f4(a1, (struct Unk021249c8 *) data_0214da84->mUnk_7420);
}

void func_02041e98(s32 a0) {
    struct Unk02027f7c *v1;
    s16 v2;

    v1 = func_020426ec_inline2(a0);
    if (data_0214da84->mUnk_1c[a0] != 0) {
        return;
    }
    if (!v1) {
        return;
    }
    func_0203e860(v1);
    func_0203e6b8(v1);
    if (v1->mUnk_d2) {
        func_020d0454(&data_0214da84->mUnk_1a4[a0], a0);
        v1->mUnk_d2 = 0;
    }
    for (v2 = 0; v2 < 0x14; v2++) {
        if (v1->mUnk_d3[v2]) {
            func_020cf924(data_0214da84->mUnk_1ab8[a0].mUnk_00[v2], a0, v2);
            func_020cf7bc(data_0214da84->mUnk_64c8[a0].mUnk_00[v2], a0, v2);
            v1->mUnk_d3[v2] = 0;
        }
    }
}

struct Unk0214da84 **func_02041de0(void) {
    s8 v1;
    struct Unk02027f7c *v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = func_020426ec_inline2(v1);
        func_02041e98(v1);
        if (v2) {
            func_0203e5f0((struct Unk0203e5f0 *) v2);
        }
    }
    func_020c6e68();
    func_02043bbc();
    if (data_02159e7c->mUnk_00 == 0) {
        data_02139a48 = 0;
    }
    data_0214da80 = 0;
    data_0214da84 = 0;
    return &data_0214da84;
}

// non-matching: regs: add sl vs add r8 at +0x28; mov r8 vs mov sl at +0x2c; ldr r7 vs ldr r9 at +0x74; 22 words differ
struct Unk021249c8 *func_02041bfc(struct Unk0207d42cB **a0) {
    struct Unk021249c8 *v1;
    struct Unk02041bfcB *v5;
    struct Unk02027f7c *v2;
    MtxFx43 *v6;
    MtxFx43 *v7;
    s8 v3;
    s32 v4;
    MtxFx43 b0;
    MtxFx43 b1;
    MtxFx43 b2;

    v1 = func_020caa6c(a0, 0x11c, data_0214da84->mUnk_741c);
    v5 = (struct Unk02041bfcB *) v1;
    v6 = v5->mUnk_8c;
    v1->mUnk_88 = -1;
    v7 = v6;
    v1->mUnk_8a = 0;
    for (v3 = 0; v3 < 3; v3++) {
        v2 = func_020426ec_inline2(v3);
        if (v2) {
            v4 = data_0213aa1c[v2->mUnk_9e8->mUnk_00].mUnk_28 >> 4 << 1;
            MTX_RotX43_(&b0, data_02124e64->mUnk_00[v4], data_02124e64->mUnk_00[v4 + 1]);
            v4 = data_0213aa1c[v2->mUnk_9e8->mUnk_00].mUnk_2a >> 4 << 1;
            MTX_RotY43_(&b1, data_02124e64->mUnk_00[v4], data_02124e64->mUnk_00[v4 + 1]);
            v4 = data_0213aa1c[v2->mUnk_9e8->mUnk_00].mUnk_2c >> 4 << 1;
            MTX_RotZ43_(&b2, data_02124e64->mUnk_00[v4], data_02124e64->mUnk_00[v4 + 1]);
            func_01ff810c(&b1, &b0, v6);
            func_01ff810c(&b2, v7, v6);
        }
        v6++;
        v7++;
    }
    func_020ca78c(v1, 0x5294);
    func_020ca778(v1, 0);
    func_020ca764(v1, 0);
    func_020ca750(v1, 0x4210);
    func_020ca73c((struct Unk020ca73c *) v1, 3);
    func_020ca9b8(v1, a0, 1);
    func_020ca4b0(v1, (s32(*)()) func_0203e1d4);
    return v1;
}
