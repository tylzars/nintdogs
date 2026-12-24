#include "ov004/code_0216c0c4.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020d6808.h"
#include "main/code_02115084.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "code_0205ece8.h"
#include "code_0207e0d0.h"
#include "code_0207e124.h"
#include "itcm/code_01ffde40.h"
#include "ov004/code_0216d62c.h"
#include "ov004/code_0216d79c.h"
#include "main/data_02132260.h"
#include "code_020142a4.h"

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
    func_020c9f18(&v2->mUnk_1c);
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

void func_ov004_0216c85c(struct Unk0207d42cB **a0) {
    FSArchive *v1;
    char b0[0x40];
    char b1[0x40];

    v1 = func_020c78f4(a0, "EBI", "/DogAcce/Lead.narc");
    func_0205ece8(b0, 0x40, "%s:lead_a.nsbmd", "EBI");
    data_ov004_0216e3c4->mUnk_10 = func_020ca3a8(a0, ArchiveFileGetAddress(b0));
    func_0205ece8(b0, 0x40, "%s:lead_b.nsbmd", "EBI");
    data_ov004_0216e3c4->mUnk_14 = func_020ca3a8(a0, ArchiveFileGetAddress(b0));
    ArchiveUnload(v1);
    v1 = func_020c78f4(a0, "EBI", "/DogAcce/CollerA.narc");
    func_0205ece8(b1, 0x40, "%s:coller_a.nsbmd", "EBI");
    data_ov004_0216e3c4->mUnk_18 = func_020ca3a8(a0, ArchiveFileGetAddress(b1));
    ArchiveUnload(v1);
    data_ov004_0216e3c4->mUnk_00 = func_ov004_0216d79c(a0, data_ov004_0216e3c4->mUnk_10);
    func_020ca4f4(&data_ov004_0216e3c4->mUnk_1c, &data_ov004_0216e3c4->mUnk_00->mUnk_00.mUnk_00);
    data_ov004_0216e3c4->mUnk_04 = func_ov004_0216c550(a0, data_ov004_0216e3c4->mUnk_18);
    func_020ca4f4(&data_ov004_0216e3c4->mUnk_1c, &data_ov004_0216e3c4->mUnk_04->mUnk_00.mUnk_00);
    data_ov004_0216e3c4->mUnk_08 = (struct Unkov004_0216d62c *) func_ov004_0216d79c(a0, data_ov004_0216e3c4->mUnk_14);
    func_020ca4f4(&data_ov004_0216e3c4->mUnk_1c, &data_ov004_0216e3c4->mUnk_08->mUnk_00.mUnk_00);
    data_ov004_0216e3c4->mUnk_0c = func_ov004_0216c550(a0, data_ov004_0216e3c4->mUnk_18);
    func_020ca4f4(&data_ov004_0216e3c4->mUnk_1c, &data_ov004_0216e3c4->mUnk_0c->mUnk_00.mUnk_00);
}

void func_ov004_0216c840(struct Unk0200cf88 *a0) {
    func_020ca670(a0, &data_ov004_0216e3c4->mUnk_1c);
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
    struct Unkov004_0216c680 *v4;
    s32 v5;

    v1 = data_ov004_0216e3c4->mUnk_00;
    v1->mUnk_00.mUnk_20 = v1->mUnk_00.mUnk_20 | 1;
    v2 = data_ov004_0216e3c4->mUnk_04;
    v2->mUnk_00.mUnk_20 = v2->mUnk_00.mUnk_20 | 1;
    v3 = data_ov004_0216e3c4->mUnk_08;
    v3->mUnk_00.mUnk_20 = v3->mUnk_00.mUnk_20 | 1;
    v4 = data_ov004_0216e3c4->mUnk_0c;
    v5 = v4->mUnk_00.mUnk_20 | 1;
    v4->mUnk_00.mUnk_20 = v5;
    return v5;
}

void func_ov004_0216c680(void) {
    if (data_ov004_0216e3c4->mUnk_46 == -1) {
        data_ov004_0216e3c4->mUnk_00->mUnk_00.mUnk_20 &= ~1;
        data_ov004_0216e3c4->mUnk_04->mUnk_00.mUnk_20 &= ~1;
        func_ov004_0216d6c0(data_ov004_0216e3c4->mUnk_00);
        data_ov004_0216e3c4->mUnk_08->mUnk_00.mUnk_20 |= 1;
        data_ov004_0216e3c4->mUnk_0c->mUnk_00.mUnk_20 |= 1;
        func_ov004_0216d62c(data_ov004_0216e3c4->mUnk_08);
    } else {
        data_ov004_0216e3c4->mUnk_00->mUnk_00.mUnk_20 &= ~1;
        data_ov004_0216e3c4->mUnk_04->mUnk_00.mUnk_20 &= ~1;
        func_ov004_0216d678(data_ov004_0216e3c4->mUnk_00);
        data_ov004_0216e3c4->mUnk_08->mUnk_00.mUnk_20 &= ~1;
        data_ov004_0216e3c4->mUnk_0c->mUnk_00.mUnk_20 &= ~1;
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

struct Unk0200cf88 *func_ov004_0216c5a8(s32 a0) {
    if (!data_0214da84) {
        return 0;
    }
    return func_01ffdb08(a0);
}

struct Unkov004_0216c680 *func_ov004_0216c550(struct Unk0207d42cB **a0, void *a1) {
    struct Unkov004_0216c680 *v1;

    v1 = func_020caa6c(a0, 0x8c, a1);
    func_020ca750(&v1->mUnk_00, 0x39ce);
    func_020ca78c(&v1->mUnk_00, 0x7fff);
    func_020ca73c(&v1->mUnk_00, 3);
    func_020ca4b0(&v1->mUnk_00.mUnk_00, func_ov004_0216c22c);
    return v1;
}

static inline void func_ov004_0216c22c_inline(Vec3 *a0, s32 x, s32 y, s32 z) {
    a0->x = x;
    a0->y = y;
    a0->z = z;
}

static inline void func_ov004_0216c22c_inline2(Vec3 *a0, s32 a1) {
    a0->x = (s32) (((s64) a0->x * a1 + 0x800) >> 12);
    a0->y = (s32) (((s64) a0->y * a1 + 0x800) >> 12);
    a0->z = (s32) (((s64) a0->z * a1 + 0x800) >> 12);
}

void func_ov004_0216c22c(struct Unkov004_0216c680 *a0) {
    struct Unk0200cf88 *v1;
    const struct Unk02115084W *v7;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    const struct Unk02115084X *v6;
    Vec3 b0[4];

    v1 = func_ov004_0216c5a8((s16) a0->mUnk_88);
    if (v1 && func_02115354(v1) == -1) {
        v7 = data_02132514;
        v2 = v7->mUnk_02;
        v3 = func_02028108(v1);
        v4 = func_02028120(v1);
        if (v2 == 0xb) {
            func_0202761c(v1, &b0[0]);
        }
        if (v2 == 0xc) {
            func_02027644(v1, &b0[0]);
        }
        func_02027168(v1, &a0->mUnk_00.mUnk_3c, v2);
        func_ov004_0216c22c_inline(&b0[1], a0->mUnk_00.mUnk_3c.mRows[0].x, a0->mUnk_00.mUnk_3c.mRows[0].y,
                                   a0->mUnk_00.mUnk_3c.mRows[0].z);
        func_ov004_0216c22c_inline(&b0[2], a0->mUnk_00.mUnk_3c.mRows[1].x, a0->mUnk_00.mUnk_3c.mRows[1].y,
                                   a0->mUnk_00.mUnk_3c.mRows[1].z);
        func_ov004_0216c22c_inline(&b0[3], a0->mUnk_00.mUnk_3c.mRows[2].x, a0->mUnk_00.mUnk_3c.mRows[2].y,
                                   a0->mUnk_00.mUnk_3c.mRows[2].z);
        v5 = v7->mUnk_01;
        if (v5 == 0) {
            a0->mUnk_00.mUnk_24.x = v4;
            a0->mUnk_00.mUnk_24.y = v4;
            a0->mUnk_00.mUnk_24.z = v4;
        } else {
            v6 = &data_02132260[v5].mUnk_00[v3];
            a0->mUnk_00.mUnk_24.x = (s32) (((s64) v6->mUnk_00 * v4 + 0x800) >> 12);
            a0->mUnk_00.mUnk_24.y = (s32) (((s64) v6->mUnk_02 * v4 + 0x800) >> 12);
            a0->mUnk_00.mUnk_24.z = (s32) (((s64) v6->mUnk_04 * v4 + 0x800) >> 12);
        }
        func_ov004_0216c22c_inline2(&b0[1], v7->mUnk_04[v3].mUnk_00);
        func_ov004_0216c22c_inline2(&b0[2], v7->mUnk_04[v3].mUnk_02);
        func_ov004_0216c22c_inline2(&b0[3], v7->mUnk_04[v3].mUnk_04);
        a0->mUnk_00.mUnk_30.x = b0[0].x + (s32) (((s64) v4 * (b0[1].x + b0[2].x + b0[3].x) + 0x800) >> 12);
        a0->mUnk_00.mUnk_30.y = b0[0].y + (s32) (((s64) v4 * (b0[1].y + b0[2].y + b0[3].y) + 0x800) >> 12);
        a0->mUnk_00.mUnk_30.z = b0[0].z + (s32) (((s64) v4 * (b0[1].z + b0[2].z + b0[3].z) + 0x800) >> 12);
    } else {
        a0->mUnk_00.mUnk_20 = a0->mUnk_00.mUnk_20 | 1;
    }
    func_01ffe160(a0);
}

void func_ov004_0216c204(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x12c;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov004_0216c1d8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x12d;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov004_0216c1ac(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x132;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov004_0216c138(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    a0->mUnk_152[0] = 0x12e;
    func_02026b9c(a0);
    func_02025538(a0);
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    a0->mUnk_46c = (u16) ((u32) ((u16) v2 * 0x65) >> 0x10) + 0x64;
}

void func_ov004_0216c0c4(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    a0->mUnk_152[0] = 0x12f;
    func_02026b9c(a0);
    func_02025538(a0);
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    a0->mUnk_46c = (u16) ((u32) ((u16) v2 * 0x65) >> 0x10) + 0x64;
}
