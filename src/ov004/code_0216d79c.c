#include "ov004/code_0216d79c.h"
#include "animation_lookup.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_020682a4.h"
#include "code_020a9a88.h"
#include "code_020aa218.h"
#include "code_020bc788.h"
#include "code_020bd278.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020d6808.h"
#include "ov004/code_0216c0c4.h"
#include "ov004/code_0216caec.h"
#include "sin_cos_table.h"

const u8 data_ov004_0216de84[16] = "joint03";
const u8 data_ov004_0216de74[16] = "joint02";
const u8 data_ov004_0216de64[16] = "joint06";
const u8 data_ov004_0216de54[16] = "lead01";
const u8 data_ov004_0216de44[16] = "joint08";
const u8 data_ov004_0216de34[16] = "joint04";
const u8 data_ov004_0216de24[16] = "joint05";
const u8 data_ov004_0216de94[16] = "joint07";

void func_ov004_0216dd10(struct NNSG3dRS *a0, MtxFx43 *a1) {
    struct Unk02027418 *v1;
    s32 v2;
    s32 v3;
    u8 b0[52];

    v1 = data_027c0b64;
    a1->mRows[0].x = v1->mUnk_b4;
    a1->mRows[0].y = v1->mUnk_b8;
    a1->mRows[0].z = v1->mUnk_bc;
    a1->mRows[1].x = v1->mUnk_c0;
    a1->mRows[1].y = v1->mUnk_c4;
    a1->mRows[1].z = v1->mUnk_c8;
    a1->mRows[2].x = v1->mUnk_cc;
    a1->mRows[2].y = v1->mUnk_d0;
    a1->mRows[2].z = v1->mUnk_d4;
    MTX_Scale43_(b0, 0x666, 0x666, 0x666);
    func_01ff810c(b0, a1, a1);
    v2 = v1->mUnk_b0;
    v3 = v1->mUnk_ac;
    a1->mRows[3].x = v1->mUnk_a8;
    a1->mRows[3].y = v3;
    a1->mRows[3].z = v2;
}

static inline void func_ov004_0216da84_inline(Vec3 *a0, s32 a1, s32 a2, s32 a3) {
    a0->x = a1;
    a0->y = a2;
    a0->z = a3;
}

static inline s32 func_ov004_0216da84_inline2(s32 a0, s32 a1) {
    s64 v1;

    v1 = (s64) a0 * a1;
    return (v1 + 0x800) >> 12;
}

void func_ov004_0216da84(struct NNSG3dRS *a0, MtxFx43 *a1, s32 a2) {
    struct Unk02027418 *v1;
    struct DogObject *v2;
    s32 v3;
    enum { func_ov004_0216da84_enum } v4;
    u16 v7;
    u16 v6;
    s32 v8;
    Vec3 b0;
    MtxFx43 b12;
    MtxFx43 b60;
    Vec3 b108;
    Vec3 b120;
    MtxFx43 b132;
    MtxFx43 b180;
    MtxFx43 b228;

    v1 = data_027c0b64;
    v2 = func_ov004_0216c5a8(v1->mUnk_dc);
    func_020bd064(&v1->mUnk_88, a2, &b108);
    func_020bd064(&v1->mUnk_88, a2 + 1, &b120);
    VEC_Subtract(&b120, &b108, &b0);
    v3 = VEC_Mag(&b0);
    if (v2 != 0) {
        v4 = MUL_FIXED12_ROUNDED_S64(func_02028120(v2), 0xc00);
    } else {
        v4 = 0xc00;
    }
    v7 = -(u16) (((s64) FX_Atan2(b0.y, FX_Sqrt(func_ov004_0216da84_inline2(b0.z, b0.z) +
                                               func_ov004_0216da84_inline2(b0.x, b0.x))) *
                      0x28be60db9391LL +
                  0x80000000000LL) >>
                 44);
    v6 = ((s64) FX_Atan2(b0.x, b0.z) * 0x28be60db9391LL + 0x80000000000LL) >> 44;
    if (b0.y > 0) {
        v8 = -v6;
    } else {
        v8 = v6;
    }
    MTX_RotX43_(&b132, data_02124e64[v7 >> 4 << 1], data_02124e64[(v7 >> 4 << 1) + 1]);
    MTX_RotY43_(&b180, data_02124e64[v6 >> 4 << 1], data_02124e64[(v6 >> 4 << 1) + 1]);
    MTX_RotZ43_((u8 *) &b228, data_02124e64[(u16) v8 >> 4 << 1], data_02124e64[((u16) v8 >> 4 << 1) + 1]);
    func_01ff810c(&b132, &b180, &b12);
    func_01ff810c(&b228, &b12, &b12);
    MTX_Scale43_((u8 *) &b60, v4, v4, MUL_FIXED12_ROUNDED_S64(v3, 0x800));
    MI_Copy48B(&b12, a1);
    func_01ff810c(&b60, a1, a1);
    func_ov004_0216da84_inline(&a1->mRows[3], b108.x, b108.y, b108.z);
}

s32 func_ov004_0216da70(struct Unkov004_0216d678 *a0) {
    return a0->mUnk_a4 != 0;
}

void func_ov004_0216da60(struct NNSG3dRS *a0, MtxFx43 *a1) {
    func_ov004_0216da84(a0, a1, 1);
}

void func_ov004_0216da50(struct NNSG3dRS *a0, MtxFx43 *a1) {
    func_ov004_0216da84(a0, a1, 2);
}

void func_ov004_0216da40(struct NNSG3dRS *a0, MtxFx43 *a1) {
    func_ov004_0216da84(a0, a1, 3);
}

void func_ov004_0216da30(struct NNSG3dRS *a0, MtxFx43 *a1) {
    func_ov004_0216da84(a0, a1, 4);
}

void func_ov004_0216da20(struct NNSG3dRS *a0, MtxFx43 *a1) {
    func_ov004_0216da84(a0, a1, 5);
}

void func_ov004_0216da10(struct NNSG3dRS *a0, MtxFx43 *a1) {
    func_ov004_0216da84(a0, a1, 6);
}

void func_ov004_0216da00(struct NNSG3dRS *a0, MtxFx43 *a1) {
    func_ov004_0216da84(a0, a1, 7);
}

struct Unkov004_0216d678 *func_ov004_0216d79c(struct Unk0207d42cB **a0, void *a1) {
    struct Unkov004_0216d678 *v1;
    Vec3 b0;

    v1 = func_020caa6c(a0, 0xe4, a1);
    func_020ca750(&v1->mUnk_00, 0x39ce);
    func_020ca78c(&v1->mUnk_00, 0x7fff);
    func_020ca73c(&v1->mUnk_00, 3);
    func_020ca4b0(&v1->mUnk_00.mNode, func_ov004_0216caec);
    v1->mUnk_a4 = 0;
    v1->mUnk_a8.x = 0;
    v1->mUnk_a8.y = 0x6000;
    v1->mUnk_a8.z = 0;
    func_020bd108((struct Unk020bcfb0 *) v1->mUnk_88, a0, 9, 0x99a);
    func_020bd080((struct Unk020bcfb0 *) v1->mUnk_88, &v1->mUnk_a8);
    func_020bcfc0(v1->mUnk_88, 0, &v1->mUnk_a8);
    b0.x = 0;
    b0.z = 0;
    b0.y = 0x5000;
    func_020bcfc0(v1->mUnk_88, 8, &b0);
    func_020bd010((struct Unk020bcfb0 *) v1->mUnk_88, 2);
    func_020ca7d8(
        &v1->mUnk_00,
        (s16) NNS_G3dGetResDictIdxByName(&v1->mUnk_00.mModel->mUnk_04.mResMdl->mNodeInfo, (u32 *) data_ov004_0216de54),
        func_ov004_0216dd10);
    func_020ca7d8(
        &v1->mUnk_00,
        (s16) NNS_G3dGetResDictIdxByName(&v1->mUnk_00.mModel->mUnk_04.mResMdl->mNodeInfo, (u32 *) data_ov004_0216de74),
        func_ov004_0216da60);
    func_020ca7d8(
        &v1->mUnk_00,
        (s16) NNS_G3dGetResDictIdxByName(&v1->mUnk_00.mModel->mUnk_04.mResMdl->mNodeInfo, (u32 *) data_ov004_0216de84),
        func_ov004_0216da50);
    func_020ca7d8(
        &v1->mUnk_00,
        (s16) NNS_G3dGetResDictIdxByName(&v1->mUnk_00.mModel->mUnk_04.mResMdl->mNodeInfo, (u32 *) data_ov004_0216de34),
        func_ov004_0216da40);
    func_020ca7d8(
        &v1->mUnk_00,
        (s16) NNS_G3dGetResDictIdxByName(&v1->mUnk_00.mModel->mUnk_04.mResMdl->mNodeInfo, (u32 *) data_ov004_0216de24),
        func_ov004_0216da30);
    func_020ca7d8(
        &v1->mUnk_00,
        (s16) NNS_G3dGetResDictIdxByName(&v1->mUnk_00.mModel->mUnk_04.mResMdl->mNodeInfo, (u32 *) data_ov004_0216de64),
        func_ov004_0216da20);
    func_020ca7d8(
        &v1->mUnk_00,
        (s16) NNS_G3dGetResDictIdxByName(&v1->mUnk_00.mModel->mUnk_04.mResMdl->mNodeInfo, (u32 *) data_ov004_0216de94),
        func_ov004_0216da10);
    func_020ca7d8(
        &v1->mUnk_00,
        (s16) NNS_G3dGetResDictIdxByName(&v1->mUnk_00.mModel->mUnk_04.mResMdl->mNodeInfo, (u32 *) data_ov004_0216de44),
        func_ov004_0216da00);
    return v1;
}
