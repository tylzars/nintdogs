#include "ov004/code_0216c0c4.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_02025254.h"
#include "code_02025f1c.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_0203ec80.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020d73dc.h"
#include "main/code_02115084.h"
#include "main/code_020c729c.h"
#include "code_0205ece8.h"
#include "code_0207e0d0.h"
#include "code_0207e124.h"
#include "itcm/code_01ffde40.h"
#include "ov004/code_0216d62c.h"
#include "ov004/code_0216d79c.h"

struct Unkov004_0216e3c4B *data_ov004_0216e3c4;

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
    v2 = func_020038a8((s32 *) a0, 0x48);
    data_ov004_0216e3c4 = v2;
    func_020c9f18(v2->mUnk_1c);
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

u8 data_ov004_0216e32c[4] = "EBI";
u8 data_ov004_0216e330[20] = "/DogAcce/Lead.narc";
u8 data_ov004_0216e344[16] = "%s:lead_a.nsbmd";
u8 data_ov004_0216e354[4] = "EBI";
u8 data_ov004_0216e358[16] = "%s:lead_b.nsbmd";
u8 data_ov004_0216e368[4] = "EBI";
u8 data_ov004_0216e36c[4] = "EBI";
u8 data_ov004_0216e370[24] = "/DogAcce/CollerA.narc";
u8 data_ov004_0216e388[20] = "%s:coller_a.nsbmd";
u8 data_ov004_0216e39c[4] = "EBI";

void func_ov004_0216c85c(struct Unk0207d42cB **a0) {
    struct Unk020ff1b4Y *v1;
    u8 b0[0x40];
    u8 b1[0x40];

    v1 = func_020c78f4(a0, data_ov004_0216e32c, data_ov004_0216e330);
    func_0205ece8(b0, 0x40, data_ov004_0216e344, data_ov004_0216e354);
    data_ov004_0216e3c4->mUnk_10 = func_020ca3a8(a0, func_0207e0d0(b0));
    func_0205ece8(b0, 0x40, data_ov004_0216e358, data_ov004_0216e368);
    data_ov004_0216e3c4->mUnk_14 = func_020ca3a8(a0, func_0207e0d0(b0));
    ArchiveUnload((FSArchive *) v1);
    v1 = func_020c78f4(a0, data_ov004_0216e36c, data_ov004_0216e370);
    func_0205ece8(b1, 0x40, data_ov004_0216e388, data_ov004_0216e39c);
    data_ov004_0216e3c4->mUnk_18 = func_020ca3a8(a0, func_0207e0d0(b1));
    ArchiveUnload((FSArchive *) v1);
    data_ov004_0216e3c4->mUnk_00 = (struct Unkov004_0216d678 *) func_ov004_0216d79c(a0, data_ov004_0216e3c4->mUnk_10);
    func_020ca4f4((struct Unk020ca4f4 *) data_ov004_0216e3c4->mUnk_1c,
                  (struct Unk021249c8 *) data_ov004_0216e3c4->mUnk_00);
    data_ov004_0216e3c4->mUnk_04 = (struct Unkov004_0216c680 *) func_ov004_0216c550(a0, data_ov004_0216e3c4->mUnk_18);
    func_020ca4f4((struct Unk020ca4f4 *) data_ov004_0216e3c4->mUnk_1c,
                  (struct Unk021249c8 *) data_ov004_0216e3c4->mUnk_04);
    data_ov004_0216e3c4->mUnk_08 = (struct Unkov004_0216d62c *) func_ov004_0216d79c(a0, data_ov004_0216e3c4->mUnk_14);
    func_020ca4f4((struct Unk020ca4f4 *) data_ov004_0216e3c4->mUnk_1c,
                  (struct Unk021249c8 *) data_ov004_0216e3c4->mUnk_08);
    data_ov004_0216e3c4->mUnk_0c = (struct Unkov004_0216c680B *) func_ov004_0216c550(a0, data_ov004_0216e3c4->mUnk_18);
    func_020ca4f4((struct Unk020ca4f4 *) data_ov004_0216e3c4->mUnk_1c,
                  (struct Unk021249c8 *) data_ov004_0216e3c4->mUnk_0c);
}

void func_ov004_0216c840(struct Unk02025bfc *a0) {
    func_020ca670(a0, data_ov004_0216e3c4->mUnk_1c);
}

void func_ov004_0216c814(s32 a0) {
    data_ov004_0216e3c4->mUnk_44 = a0;
    data_ov004_0216e3c4->mUnk_00->mUnk_dc = (s64) a0;
    data_ov004_0216e3c4->mUnk_04->mUnk_88 = a0;
}

s32 func_ov004_0216c7e8(s32 a0) {
    data_ov004_0216e3c4->mUnk_46 = a0;
    data_ov004_0216e3c4->mUnk_08->mUnk_dc = a0;
    data_ov004_0216e3c4->mUnk_0c->mUnk_88 = (s64) a0;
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

void func_ov004_0216c680(void) {
    if (data_ov004_0216e3c4->mUnk_46 == -1) {
        data_ov004_0216e3c4->mUnk_00->mUnk_20 &= ~1;
        data_ov004_0216e3c4->mUnk_04->mUnk_20 &= ~1;
        func_ov004_0216d6c0(data_ov004_0216e3c4->mUnk_00);
        data_ov004_0216e3c4->mUnk_08->mUnk_20 |= 1;
        data_ov004_0216e3c4->mUnk_0c->mUnk_20 |= 1;
        func_ov004_0216d62c(data_ov004_0216e3c4->mUnk_08);
    } else {
        data_ov004_0216e3c4->mUnk_00->mUnk_20 &= ~1;
        data_ov004_0216e3c4->mUnk_04->mUnk_20 &= ~1;
        func_ov004_0216d678(data_ov004_0216e3c4->mUnk_00);
        data_ov004_0216e3c4->mUnk_08->mUnk_20 &= ~1;
        data_ov004_0216e3c4->mUnk_0c->mUnk_20 &= ~1;
        func_ov004_0216d62c(data_ov004_0216e3c4->mUnk_08);
    }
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

    v1 = func_020caa6c(a0, 0x8c, a1);
    func_020ca750(v1, 0x39ce);
    func_020ca78c(v1, 0x7fff);
    func_020ca73c((struct Unk020ca73c *) v1, 3);
    func_020ca4b0(v1, func_ov004_0216c22c);
    return v1;
}

static inline void func_ov004_0216c22c_inline(Vec3 *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void func_ov004_0216c22c_inline2(Vec3 *v, s32 s) {
    v->x = (s32) (((s64) v->x * s + 0x800) >> 12);
    v->y = (s32) (((s64) v->y * s + 0x800) >> 12);
    v->z = (s32) (((s64) v->z * s + 0x800) >> 12);
}

void func_ov004_0216c22c(struct Unk021249c8 *a0) {
    struct Unk02027f7c *v1;
    const struct Unk02115084W *v7;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    const struct Unk02115084X *v6;
    Vec3 b0[4];

    v1 = func_ov004_0216c5a8(a0->mUnk_88);
    if (v1 && func_02115354((struct Unk020280c8 *) v1) == -1) {
        v7 = data_02132514;
        v2 = v7->mUnk_02;
        v3 = func_02028108((struct Unk02028108 *) v1);
        v4 = func_02028120((struct Unk02027b28 *) v1);
        if (v2 == 0xb) {
            func_0202761c((struct Unk0202761cY *) v1, (Vec3 *) &b0[0]);
        }
        if (v2 == 0xc) {
            func_02027644((struct Unk02027644Y *) v1, (struct Unk02027644X *) &b0[0]);
        }
        func_02027168((s32) v1, (struct Unk02027168 *) a0->mUnk_3c, v2);
        func_ov004_0216c22c_inline(&b0[1], ((Vec3 *) a0->mUnk_3c)[0].x, ((Vec3 *) a0->mUnk_3c)[0].y,
                                   ((Vec3 *) a0->mUnk_3c)[0].z);
        func_ov004_0216c22c_inline(&b0[2], ((Vec3 *) a0->mUnk_3c)[1].x, ((Vec3 *) a0->mUnk_3c)[1].y,
                                   ((Vec3 *) a0->mUnk_3c)[1].z);
        func_ov004_0216c22c_inline(&b0[3], ((Vec3 *) a0->mUnk_3c)[2].x, ((Vec3 *) a0->mUnk_3c)[2].y,
                                   ((Vec3 *) a0->mUnk_3c)[2].z);
        v5 = v7->mUnk_01;
        if (v5 == 0) {
            a0->mUnk_24 = v4;
            a0->mUnk_28 = v4;
            a0->mUnk_2c = v4;
        } else {
            v6 = &data_02132260[v5].mUnk_00[v3];
            a0->mUnk_24 = (s32) (((s64) v6->mUnk_00 * v4 + 0x800) >> 12);
            a0->mUnk_28 = (s32) (((s64) v6->mUnk_02 * v4 + 0x800) >> 12);
            a0->mUnk_2c = (s32) (((s64) v6->mUnk_04 * v4 + 0x800) >> 12);
        }
        func_ov004_0216c22c_inline2(&b0[1], v7->mUnk_04[v3].mUnk_00);
        func_ov004_0216c22c_inline2(&b0[2], v7->mUnk_04[v3].mUnk_02);
        func_ov004_0216c22c_inline2(&b0[3], v7->mUnk_04[v3].mUnk_04);
        a0->mUnk_30 = b0[0].x + (s32) (((s64) v4 * (b0[1].x + b0[2].x + b0[3].x) + 0x800) >> 12);
        a0->mUnk_34 = b0[0].y + (s32) (((s64) v4 * (b0[1].y + b0[2].y + b0[3].y) + 0x800) >> 12);
        a0->mUnk_38 = b0[0].z + (s32) (((s64) v4 * (b0[1].z + b0[2].z + b0[3].z) + 0x800) >> 12);
    } else {
        a0->mUnk_20 = a0->mUnk_20 | 1;
    }
    func_01ffe160(a0);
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
