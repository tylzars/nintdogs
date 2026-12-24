#include "code_020aa73c.h"
#include "animation_lookup.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_0208b948.h"
#include "code_020a6d78.h"
#include "code_020a7924.h"
#include "code_020a85bc.h"
#include "code_020a9a88.h"
#include "code_020b182c.h"
#include "code_020bbab0.h"
#include "code_020bc788.h"
#include "fixed_vector_operations.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_0203ec80.h"
#include "main/code_020ca3a8.h"

const u8 data_0212bf6c[16] = {0x6a, 0x6f, 0x69, 0x6e, 0x74, 0x30, 0x33, 0, 0, 0, 0, 0, 0, 0, 0, 0};
const u8 data_0212bf7c[16] = {0x6a, 0x6f, 0x69, 0x6e, 0x74, 0x30, 0x31, 0, 0, 0, 0, 0, 0, 0, 0, 0};
const u8 data_0212bf8c[16] = {0x6a, 0x6f, 0x69, 0x6e, 0x74, 0x30, 0x32, 0, 0, 0, 0, 0, 0, 0, 0, 0};
const u8 data_0212bf9c[16] = {0x6a, 0x6f, 0x69, 0x6e, 0x74, 0x30, 0x34, 0, 0, 0, 0, 0, 0, 0, 0, 0};
const u8 data_0212bfac[16] = {0x6a, 0x6f, 0x69, 0x6e, 0x74, 0x30, 0x35, 0, 0, 0, 0, 0, 0, 0, 0, 0};
s32 data_0213e9d4 = 0x42;
s32 data_0213e9d8 = 0xfd7;
s32 data_0213e9f0 = 0xccd;
s32 data_0213e9f8 = 0x19a;
s32 data_0213e9fc = 0xcd;

void func_020ab3d4(struct Unk020ab3d4 *a0, struct Unkov003_0218ed04_109 *a1) {
    struct Unk020ab3d4B *v1;

    v1 = a0->mUnk_214;
    if (v1->mUnk_1c == 0) {
        func_020bd064(v1, 0, a1);
        return;
    }
    func_020bd064(v1, 3, a1);
}

void func_020aaee8(s32 a0, MtxFx43 *a1) {
    Vec3 b0;
    Vec3 b12[2];
    Vec3 b36;
    Vec3 b48;
    MtxFx43 b60;
    Vec3 b108;
    MtxFx43 b120;
    MtxFx43 b168;
    struct Unk021249c8 *v1;
    struct Unk02027f7c *v2;
    struct Unk020ab3d4B *v3;
    struct Unk02027f7c *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    v1 = (struct Unk021249c8 *) data_027c0b64;
    v3 = (struct Unk020ab3d4B *) v1->mUnk_214;
    v2 = func_01ffdb08(v1->mUnk_8c.mUnk_0c);
    v4 = 0;
    if (v3->mUnk_1c == 0 && v2) {
        v4 = v2;
    } else if (v3->mUnk_1c == 1 && v1->mUnk_8c.mUnk_04 == 7 && v2) {
        v4 = func_01ffdb08(v1->mUnk_8c.mUnk_0e);
    }
    if (v4) {
        v5 = func_02067ca0(0xb33, 0x1000);
        func_02027168((s32) v4, (struct Unk02027168 *) &b168, 0xc);
        b12[0].x = b168.mRows[0].x;
        b12[0].y = b168.mRows[0].y;
        b12[0].z = b168.mRows[0].z;
        b12[1].x = b168.mRows[2].x;
        b12[1].y = b168.mRows[2].y;
        b12[1].z = b168.mRows[2].z;
        b12[1].x = -b12[1].x;
        b12[1].y = -b12[1].y;
        b12[1].z = -b12[1].z;
        v8 = b168.mRows[1].z;
        v7 = b168.mRows[1].y;
        v6 = b168.mRows[1].x;
        func_020a8ac8(v1, v4, &b0);
        func_01ff832c(-0x99a, &b12[0], &b0, &b0);
        b36 = b12[0];
        b36.x = -b36.x;
        b36.y = -b36.y;
        b36.z = -b36.z;
        b48 = b12[1];
        b48.x = -b48.x;
        b48.y = -b48.y;
        b48.z = -b48.z;
        a1->mRows[0].x = b48.x;
        a1->mRows[0].y = b48.y;
        a1->mRows[0].z = b48.z;
        a1->mRows[1].x = v6;
        a1->mRows[1].y = v7;
        a1->mRows[1].z = v8;
        a1->mRows[2].x = b36.x;
        a1->mRows[2].y = b36.y;
        a1->mRows[2].z = b36.z;
        MTX_Scale43_(&b60, v5, v5, v5);
        func_01ff810c(&b60, a1, a1);
        v8 = b0.z;
        v9 = b0.y;
        a1->mRows[3].x = b0.x;
        a1->mRows[3].y = v9;
        a1->mRows[3].z = v8;
    } else {
        v5 = func_02067ca0(0xb33, 0x1000);
        func_020bd064(v3, 3, &b108);
        MI_Copy48B((u8 *) v3 + 0x80, a1);
        MTX_Scale43_(&b120, v5, v5, v5);
        func_01ff810c(&b120, a1, a1);
        v8 = b108.z;
        v9 = b108.y;
        a1->mRows[3].x = b108.x;
        a1->mRows[3].y = v9;
        a1->mRows[3].z = v8;
    }
}

void func_020aadf8(s32 a0, struct Unk020aadf8Z *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u8 b0[48];
    Vec3 b48;
    Vec3 b60;

    v1 = (s32) data_027c0b64->mUnk_214;
    func_020bd064((void *) v1, 0, &b48);
    func_020bd064((void *) v1, 1, &b60);
    v2 = func_02067ca0(0x1000, 0x1000);
    v3 = MUL_FIXED12_ROUNDED_S64(v2, 0xb33);
    v4 = VEC_Distance(&b60, &b48);
    MTX_Scale43_(b0, v3, v3, MUL_FIXED12_ROUNDED_S64(v4, v2));
    MI_Copy48B((void *) (v1 + 0x20), a1);
    func_01ff810c(b0, a1, a1);
    v5 = b48.z;
    v6 = b48.y;
    a1->mUnk_24 = b48.x;
    a1->mUnk_28 = v6;
    a1->mUnk_2c = v5;
}

void func_020aad04(s32 a0, struct Unk020aad04Z *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u8 b0[48];
    Vec3 b48;
    Vec3 b60;

    v1 = (s32) data_027c0b64->mUnk_214;
    func_020bd064((void *) v1, 1, &b48);
    func_020bd064((void *) v1, 2, &b60);
    v2 = func_02067ca0(0x1000, 0x1000);
    v3 = MUL_FIXED12_ROUNDED_S64(v2, 0xb33);
    v4 = VEC_Distance(&b60, &b48);
    MTX_Scale43_(b0, v3, v3, MUL_FIXED12_ROUNDED_S64(v4, v2));
    MI_Copy48B(&((MtxFx43 *) (v1 + 0x20))[1], a1);
    func_01ff810c(b0, a1, a1);
    v5 = b48.z;
    v6 = b48.y;
    a1->mUnk_24 = b48.x;
    a1->mUnk_28 = v6;
    a1->mUnk_2c = v5;
}

void func_020aac10(s32 a0, struct Unk020aac10Z *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u8 b0[48];
    Vec3 b48;
    Vec3 b60;

    v1 = (s32) data_027c0b64->mUnk_214;
    func_020bd064((void *) v1, 2, &b48);
    func_020bd064((void *) v1, 3, &b60);
    v2 = func_02067ca0(0x1000, 0x1000);
    v3 = MUL_FIXED12_ROUNDED_S64(v2, 0xb33);
    v4 = VEC_Distance(&b60, &b48);
    MTX_Scale43_(b0, v3, v3, MUL_FIXED12_ROUNDED_S64(v4, v2));
    MI_Copy48B(&((MtxFx43 *) (v1 + 0x20))[2], a1);
    func_01ff810c(b0, a1, a1);
    v5 = b48.z;
    v6 = b48.y;
    a1->mUnk_24 = b48.x;
    a1->mUnk_28 = v6;
    a1->mUnk_2c = v5;
}

void func_020aaa80(struct Unk020aaa80 *a0, struct Unk0207d42cB **a1) {
    struct Unk020aaa80C *v1;

    func_020a7924((struct Unk020a7924 *) a0, 0x30);
    a0->mUnk_1f4 = (s32(*)()) func_020aa940;
    a0->mUnk_1f8 = (s32(*)()) func_020a9ae4;
    a0->mUnk_1f0 = (s32(*)()) func_020aaa7c;
    a0->mUnk_1fc = (s32(*)()) func_020a9a88;
    a0->mUnk_124 = 0x333;
    a0->mUnk_128 = 0x800;
    a0->mUnk_12c = 3;
    a0->mUnk_214 = func_020038a8((s32 *) a1, 0xb0);
    v1 = a0->mUnk_214;
    func_020bd108((struct Unk020bd108 *) v1, a1, 4, 0xb33);
    v1->mUnk_1c = 0;
    func_020ca7d8(a0, (s16) NNS_G3dGetResDictIdxByName((void *) (a0->mUnk_1c->mUnk_08 + 0x40), (u32 *) data_0212bf7c),
                  (s32(*)()) func_020ab154);
    func_020ca7d8(a0, (s16) NNS_G3dGetResDictIdxByName((void *) (a0->mUnk_1c->mUnk_08 + 0x40), (u32 *) data_0212bf8c),
                  (s32(*)()) func_020aadf8);
    func_020ca7d8(a0, (s16) NNS_G3dGetResDictIdxByName((void *) (a0->mUnk_1c->mUnk_08 + 0x40), (u32 *) data_0212bf6c),
                  (s32(*)()) func_020aad04);
    func_020ca7d8(a0, (s16) NNS_G3dGetResDictIdxByName((void *) (a0->mUnk_1c->mUnk_08 + 0x40), (u32 *) data_0212bf9c),
                  (s32(*)()) func_020aac10);
    func_020ca7d8(a0, (s16) NNS_G3dGetResDictIdxByName((void *) (a0->mUnk_1c->mUnk_08 + 0x40), (u32 *) data_0212bfac),
                  (s32(*)()) func_020aaee8);
}

void func_020aaa7c(void) {}

void func_020aa940(struct Unk020aa940X *a0) {
    s32 v1;
    struct Unk020bd080 *v2;
    struct Unk02027f7c *v3;
    Vec3 b0;

    v1 = a0->mUnk_90;
    switch (v1) {
        case 0:
            func_020a7460((struct Unk021249c8 *) a0);
            return;
        case 2:
            v2 = a0->mUnk_214;
            func_020a7470((struct Unk020a7470 *) a0);
            a0->mUnk_20 = a0->mUnk_20 | 0x10;
            func_020a80bc(a0, &b0, 0x8000);
            func_020bd080(v2, (struct Unk020bd080B *) &b0);
            v2->mUnk_1c = 0;
            return;
        case 3:
            a0->mUnk_214->mUnk_1c = 0;
            a0->mUnk_a8 = 0;
            return;
        case 4:
            v3 = func_01ffdb08(a0->mUnk_98);
            if (a0->mUnk_188 == 0) {
                func_02028188(v3);
                a0->mUnk_188 = 1;
            }
            a0->mUnk_17c = a0->mUnk_bc;
            return;
        case 5:
            func_01ffdb08(a0->mUnk_98);
            return;
        case 6:
            func_01ffdb08(a0->mUnk_98);
            return;
        case 7:
            func_01ffdb08(a0->mUnk_98);
            return;
        case 8:
            func_01ffdb08(a0->mUnk_98);
            return;
        case 1:
        default:
            return;
    }
}

void func_020aa73c(struct Unk021249c8 *a0, u8 *a1, u8 *a2) {
    struct Unk020bcfb0 *v1;
    s16 v2;
    struct Unk020bcfb0 *v3;
    struct Unk020bcfb0 *v4;
    Vec3 b0;
    Vec3 b12;

    v1 = (struct Unk020bcfb0 *) a0->mUnk_214;
    for (v2 = 0; v2 < 4; v2++) {
        func_020bcfb0(v1, v2);
    }
    if (a1 != 0 && a2 != 0) {
        func_020bcfc0(v1, 0, a1);
        func_020bcfc0(v1, 3, a2);
        func_020bd010(v1, 2);
    } else if (a1 != 0) {
        func_020bcfc0(v1, 0, a1);
        func_020bd010(v1, 0);
    } else if (a2 != 0) {
        func_020bcfc0(v1, 3, a2);
        func_020bd010(v1, 1);
    }
    func_020bcf5c(v1);
    func_020bccdc(v1, data_0213e9d8, data_0213e9d4);
    if (func_020bcbb4(v1, data_0213e9f8, data_0213e9f0) != 0) {
        v3 = (struct Unk020bcfb0 *) a0->mUnk_214;
        if (a0->mUnk_8c.mUnk_04 == 1) {
            func_020bd030(v3, 2, &b0);
            func_0208b948(&a0->mUnk_190, 0, VEC_Mag(&b0));
        }
    }
    if (func_020bcaf0(v1, data_0213e9f8, func_020b1d6c(a0->mUnk_8c.mUnk_14, 0x1000)) != 0) {
        v4 = (struct Unk020bcfb0 *) a0->mUnk_214;
        if (a0->mUnk_8c.mUnk_04 == 1) {
            func_020bd030(v4, 2, &b12);
            func_0208b948(&a0->mUnk_190, 1, VEC_Mag(&b12));
        }
    }
    func_020bcdf0(v1, 0);
    func_020bcf5c(v1);
    func_020bc580((struct Unk020bc580 *) v1);
    func_020bcdf0(v1, data_0213e9fc);
    func_020bd064(v1, 2, &a0->mUnk_bc);
    func_020bd030(v1, 2, &a0->mUnk_8c.mUnk_24);
}

void func_020ab154(s32 a0, MtxFx43 *a1) {
    Vec3 b0;
    Vec3 b12[2];
    MtxFx43 b36;
    Vec3 b84;
    Vec3 b96;
    Vec3 b108;
    Vec3 b120;
    MtxFx43 b132;
    MtxFx43 b180;
    struct Unk021249c8 *v1;
    struct Unk02027f7c *v2;
    struct Unk020ab3d4B *v3;
    struct Unk02027f7c *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    v1 = (struct Unk021249c8 *) data_027c0b64;
    v3 = (struct Unk020ab3d4B *) v1->mUnk_214;
    v2 = func_01ffdb08(v1->mUnk_8c.mUnk_0c);
    v4 = 0;
    if (v3->mUnk_1c == 1 && v2) {
        v4 = v2;
    } else if (v3->mUnk_1c == 0 && v1->mUnk_8c.mUnk_04 == 7 && v2) {
        v4 = func_01ffdb08(v1->mUnk_8c.mUnk_0e);
    }
    if (v4) {
        v5 = func_02067ca0(0xb33, 0x1000);
        func_02027168((s32) v4, (struct Unk02027168 *) &b180, 0xc);
        b12[0].x = b180.mRows[0].x;
        b12[0].y = b180.mRows[0].y;
        b12[0].z = b180.mRows[0].z;
        b12[1].x = b180.mRows[2].x;
        b12[1].y = b180.mRows[2].y;
        b12[1].z = b180.mRows[2].z;
        b12[1].x = -b12[1].x;
        b12[1].y = -b12[1].y;
        b12[1].z = -b12[1].z;
        v8 = b180.mRows[1].z;
        v7 = b180.mRows[1].y;
        v6 = b180.mRows[1].x;
        func_020a8ac8(v1, v4, &b0);
        func_01ff832c(-0x99a, &b12[0], &b0, &b0);
        a1->mRows[0].x = b12[1].x;
        a1->mRows[0].y = b12[1].y;
        a1->mRows[0].z = b12[1].z;
        a1->mRows[1].x = v6;
        a1->mRows[1].y = v7;
        a1->mRows[1].z = v8;
        a1->mRows[2].x = b12[0].x;
        a1->mRows[2].y = b12[0].y;
        a1->mRows[2].z = b12[0].z;
        MTX_Scale43_(&b36, v5, v5, v5);
        func_01ff810c(&b36, a1, a1);
        v8 = b0.z;
        v9 = b0.y;
        a1->mRows[3].x = b0.x;
        a1->mRows[3].y = v9;
        a1->mRows[3].z = v8;
    } else {
        v5 = func_02067ca0(0xb33, 0x1000);
        func_020bd064(v3, 0, &b84);
        func_020bd064(v3, 1, &b96);
        VEC_Subtract(&b96, &b84, &b108);
        if ((s64) b108.x * b108.x + (s64) b108.y * b108.y + (s64) b108.z * b108.z >= data_02124d24) {
            func_02006a20(&b108, &b108);
        }
        func_01ff832c(-0x666, &b108, &b84, &b120);
        MI_Copy48B((u8 *) v3 + 0x20, a1);
        MTX_Scale43_(&b132, v5, v5, v5);
        func_01ff810c(&b132, a1, a1);
        v8 = b120.z;
        v9 = b120.y;
        a1->mRows[3].x = b120.x;
        a1->mRows[3].y = v9;
        a1->mRows[3].z = v8;
    }
}
