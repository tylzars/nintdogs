#include "ov003/code_02164b34.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_020135fc.h"
#include "code_0201fcf8.h"
#include "code_02025254.h"
#include "code_02025f1c.h"
#include "code_02028490.h"
#include "code_02033bf4.h"
#include "code_02037a8c.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"

void func_ov003_021656a4(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    a0->mUnk_152[0] = func_02037fb8(a0);
    a0->mUnk_93 = 5;
    a0->mUnk_98 = 1;
    func_02026984(a0);
    func_02025538(a0);
    func_020285d8(a0, &a0->mUnk_26c, 0);
    v1 = a0->mUnk_26c.z;
    v2 = a0->mUnk_26c.x;
    v3 = data_02159e78->mUnk_0c;
    v4 = func_01ff8958(v3 - 0x18000,
                       FX_Sqrt((s32) (((s64) v2 * v2 + 0x800) >> 12) + (s32) (((s64) v1 * v1 + 0x800) >> 12)));
    v5 = a0->mUnk_26c.x;
    a0->mUnk_26c.x = (s32) (((s64) v4 * v5 + 0x800) >> 12);
    v6 = a0->mUnk_26c.z;
    a0->mUnk_26c.z = (s32) (((s64) v4 * v6 + 0x800) >> 12);
    func_02033dd4(a0);
}

void func_ov003_02165674(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0xc3;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02020758(a0);
}

void func_ov003_02165644(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0xc4;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02020758(a0);
}

void func_ov003_02165614(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0xcd;
    func_02026b9c(a0);
    func_02025a74(a0);
    func_02020758(a0);
}

void func_ov003_021655e4(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0xce;
    func_02026b9c(a0);
    func_02025a74(a0);
    func_02020758(a0);
}

void func_ov003_021655a8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x15c;
    a0->mUnk_93 = 0xa;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02020758(a0);
}

void func_ov003_02165568(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x15e;
    a0->mUnk_93 = 5;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02020758(a0);
}

void func_ov003_0216552c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x160;
    a0->mUnk_93 = 5;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02020758(a0);
}

void func_ov003_021654fc(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02020758(a0);
}

void func_ov003_021654c0(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x27;
    a0->mUnk_93 = 5;
    func_02026b9c(a0);
    func_02025a74(a0);
    func_02020758(a0);
}

void func_ov003_02165484(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x27;
    a0->mUnk_93 = 5;
    func_02026b9c(a0);
    func_02025a74(a0);
    func_02020758(a0);
}

void func_ov003_02165448(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x27;
    a0->mUnk_93 = 5;
    func_02026b9c(a0);
    func_02025a74(a0);
    func_02020758(a0);
}

void func_ov003_02165414(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x21a;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02020758(a0);
}

void func_ov003_021653d8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x28;
    a0->mUnk_93 = 5;
    func_02026b9c(a0);
    func_02025a74(a0);
    func_02020758(a0);
}

void func_ov003_0216539c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x28;
    a0->mUnk_93 = 5;
    func_02026b9c(a0);
    func_02025a74(a0);
    func_02020758(a0);
}

void func_ov003_02165360(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x28;
    a0->mUnk_93 = 5;
    func_02026b9c(a0);
    func_02025a74(a0);
    func_02020758(a0);
}

void func_ov003_0216532c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x221;
    func_02026b9c(a0);
    func_02025a74(a0);
    func_02020758(a0);
}

void func_ov003_021652f0(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x29;
    a0->mUnk_93 = 5;
    func_02026b9c(a0);
    func_02025a74(a0);
    func_02020758(a0);
}

void func_ov003_021652b4(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x29;
    a0->mUnk_93 = 5;
    func_02026b9c(a0);
    func_02025a74(a0);
    func_02020758(a0);
}

void func_ov003_02165278(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x29;
    a0->mUnk_93 = 5;
    func_02026b9c(a0);
    func_02025a74(a0);
    func_02020758(a0);
}

void func_ov003_02165244(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x222;
    func_02026b9c(a0);
    func_02025a74(a0);
    func_02020758(a0);
}

void func_ov003_02165200(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x4c;
    a0->mUnk_152[1] = 0x18;
    a0->mUnk_93 = 0xa;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02020758(a0);
}

void func_ov003_021651bc(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x4c;
    a0->mUnk_152[1] = 0x1a;
    a0->mUnk_93 = 5;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02020758(a0);
}

void func_ov003_02165178(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x4c;
    a0->mUnk_152[1] = 0x1c;
    a0->mUnk_93 = 5;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02020758(a0);
}

void func_ov003_02165144(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x22a;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02020758(a0);
}

void func_ov003_02165100(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x4d;
    a0->mUnk_152[1] = 0x18;
    a0->mUnk_93 = 0xa;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02020758(a0);
}

void func_ov003_021650bc(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x4d;
    a0->mUnk_152[1] = 0x1a;
    a0->mUnk_93 = 5;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02020758(a0);
}

void func_ov003_02165078(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x4d;
    a0->mUnk_152[1] = 0x1c;
    a0->mUnk_93 = 5;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02020758(a0);
}

void func_ov003_02165048(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x230;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02020758(a0);
}

void func_ov003_02165004(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x4e;
    a0->mUnk_152[1] = 0x18;
    a0->mUnk_93 = 0xa;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02020758(a0);
}

void func_ov003_02164fc0(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x4e;
    a0->mUnk_152[1] = 0x1a;
    a0->mUnk_93 = 5;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02020758(a0);
}

void func_ov003_02164f7c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x4e;
    a0->mUnk_152[1] = 0x1c;
    a0->mUnk_93 = 5;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02020758(a0);
}

void func_ov003_02164f48(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x231;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02020758(a0);
}

void func_ov003_02164f0c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x68;
    a0->mUnk_93 = 0xd;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02020758(a0);
}

void func_ov003_02164ed0(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x68;
    a0->mUnk_93 = 0xd;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02020758(a0);
}

void func_ov003_02164e94(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x68;
    a0->mUnk_93 = 0xd;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02020758(a0);
}

void func_ov003_02164e64(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x23c;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02020758(a0);
}

void func_ov003_02164e28(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x69;
    a0->mUnk_93 = 0xd;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02020758(a0);
}

void func_ov003_02164dec(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x69;
    a0->mUnk_93 = 0xd;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02020758(a0);
}

void func_ov003_02164db0(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x69;
    a0->mUnk_93 = 0xd;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02020758(a0);
}

void func_ov003_02164d7c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x23d;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02020758(a0);
}

void func_ov003_02164d40(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x6a;
    a0->mUnk_93 = 0xe;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02020758(a0);
}

void func_ov003_02164d04(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x6a;
    a0->mUnk_93 = 0xe;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02020758(a0);
}

void func_ov003_02164cc8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x6a;
    a0->mUnk_93 = 0xe;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02020758(a0);
}

void func_ov003_02164c94(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x24e;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02020758(a0);
}

void func_ov003_02164c58(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x6b;
    a0->mUnk_93 = 0xe;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02020758(a0);
}

void func_ov003_02164c1c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x6b;
    a0->mUnk_93 = 0xe;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02020758(a0);
}

void func_ov003_02164be0(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x6b;
    a0->mUnk_93 = 0xe;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02020758(a0);
}

void func_ov003_02164bac(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x24f;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02020758(a0);
}

void func_ov003_02164b70(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x6c;
    a0->mUnk_93 = 0xd;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02020758(a0);
}

void func_ov003_02164b34(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x6c;
    a0->mUnk_93 = 0xd;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02020758(a0);
}
