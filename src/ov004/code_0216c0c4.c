#include "ov004/code_0216c0c4.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_02025254.h"
#include "code_02025f1c.h"
#include "code_02027884.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_0203ec80.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020d73dc.h"
#include "ov004/code_0216d79c.h"

struct Unkov004_0216e3c4B *func_ov004_0216cadc(void) {
    return data_ov004_0216e3c4;
}

struct Unkov004_0216e3c4B *func_ov004_0216ca44(struct Unk0207d42cB **a0) {
    struct Unkov004_0216e3c4B *v1;
    struct Unkov004_0216e3c4B *v2;

    v1 = data_ov004_0216e3c4;
    if (v1) {
        return v1;
    }
    v2 = func_020038a8((s32 *) a0, (struct Unk02140fe8 *) 0x48);
    data_ov004_0216e3c4 = v2;
    func_020c9f18((s32) v2->mUnk_1c);
    data_ov004_0216e3c4->mUnk_00 = 0;
    data_ov004_0216e3c4->mUnk_04 = 0;
    data_ov004_0216e3c4->mUnk_08 = 0;
    data_ov004_0216e3c4->mUnk_0c = 0;
    data_ov004_0216e3c4->mUnk_40 = 1;
    data_ov004_0216e3c4->mUnk_44 = -1;
    data_ov004_0216e3c4->mUnk_46 = -1;
    return data_ov004_0216e3c4;
}

struct Unkov004_0216e3c4B **func_ov004_0216ca30(void) {
    data_ov004_0216e3c4 = 0;
    return &data_ov004_0216e3c4;
}

void func_ov004_0216c840(struct Unk02025bfc *a0) {
    func_020ca670((s32) a0, data_ov004_0216e3c4->mUnk_1c);
}

// non-matching: size: 8 bytes larger (0x34 vs 0x2c); 8 words differ (first +0x0)
void func_ov004_0216c814(s32 a0) {
    data_ov004_0216e3c4->mUnk_44 = a0;
    data_ov004_0216e3c4->mUnk_00->mUnk_dc = a0;
    data_ov004_0216e3c4->mUnk_04->mUnk_88 = a0;
}

// non-matching: size: 8 bytes larger (0x34 vs 0x2c); 10 words differ (first +0x0)
s32 func_ov004_0216c7e8(s32 a0) {
    data_ov004_0216e3c4->mUnk_46 = a0;
    data_ov004_0216e3c4->mUnk_08->mUnk_dc = a0;
    data_ov004_0216e3c4->mUnk_0c->mUnk_88 = a0;
    return a0;
}

s32 func_ov004_0216c78c(void) {
    struct Unkov004_0216d678 *v1;
    struct Unkov004_0216c680 *v2;
    struct Unkov004_0216d62c *v3;
    struct Unkov004_0216c680B *v4;
    s32 v5;

    v1 = data_ov004_0216e3c4->mUnk_00;
    v1->mUnk_20 = v1->mUnk_20 | 1;
    v2 = data_ov004_0216e3c4->mUnk_04;
    v2->mUnk_20 = v2->mUnk_20 | 1;
    v3 = data_ov004_0216e3c4->mUnk_08;
    v3->mUnk_20 = v3->mUnk_20 | 1;
    v4 = data_ov004_0216e3c4->mUnk_0c;
    v5 = v4->mUnk_20 | 1;
    v4->mUnk_20 = v5;
    return v5;
}

struct Unk0202818cU *func_ov004_0216c650(s32 a0) {
    struct Unkov004_0216e3c4B *v1;

    v1 = data_ov004_0216e3c4;
    if (a0 == v1->mUnk_44) {
        return (struct Unk0202818cU *) v1->mUnk_00;
    }
    return (struct Unk0202818cU *) (a0 == v1->mUnk_46 ? v1->mUnk_08 : 0);
}

s32 func_ov004_0216c608(void) {
    struct Unkov004_0216e3c4B *v1;
    struct Unkov004_0216d678 *v2;

    v1 = data_ov004_0216e3c4;
    if (v1 && (v2 = v1->mUnk_00)) {
        return func_ov004_0216da70(v2);
    }
    return 0;
}

s32 func_ov004_0216c5f4(s32 a0) {
    data_ov004_0216e3c4->mUnk_40 = a0;
    return a0;
}

s32 func_ov004_0216c5e0(void) {
    return data_ov004_0216e3c4->mUnk_40;
}

struct Unk02027f7c *func_ov004_0216c5a8(s32 a0) {
    if (!data_0214da84) {
        return 0;
    }
    return func_01ffdb08(a0);
}

struct Unk021249c8 *func_ov004_0216c550(struct Unk0207d42cB **a0, void *a1) {
    struct Unk021249c8 *v1;

    v1 = func_020caa6c(a0, (struct Unk02140fe8 *) 0x8c, a1);
    func_020ca750(v1, 0x39ce);
    func_020ca78c(v1, 0x7fff);
    func_020ca73c((struct Unk020ca73c *) v1, 3);
    func_020ca4b0(v1, func_ov004_0216c22c);
    return v1;
}

void func_ov004_0216c204(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x12c;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov004_0216c1d8(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x12d;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov004_0216c1ac(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x132;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov004_0216c138(struct Unk02025bfc *a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    a0->mUnk_152 = 0x12e;
    func_02026b9c(a0);
    func_02025538(a0);
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    a0->mUnk_46c = (u16) ((u32) ((u16) v2 * 0x65) >> 0x10) + 0x64;
}

void func_ov004_0216c0c4(struct Unk02025bfc *a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    a0->mUnk_152 = 0x12f;
    func_02026b9c(a0);
    func_02025538(a0);
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    a0->mUnk_46c = (u16) ((u32) ((u16) v2 * 0x65) >> 0x10) + 0x64;
}
