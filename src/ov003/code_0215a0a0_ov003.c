#include "ov003/code_0215a0a0_ov003.h"
#include "code_02002e40.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_020115cc.h"
#include "code_020230ec.h"
#include "code_02025254.h"
#include "code_02025f1c.h"
#include "code_0202cde8.h"
#include "code_02080f80.h"
#include "code_0208fda4.h"

void func_ov003_0215a9e8(struct Unk02025bfc *a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    a0->mUnk_152 = (u16) ((u32) (v2 << 0x10) >> 0x1f) + 0x1f8;
    a0->mUnk_97 = 2;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d6e0(a0, 8);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0, 0x3f, data_021384e0[a0->mUnk_88]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0, 0x40, data_021384e0[a0->mUnk_88]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0, 0x41, data_021384e0[a0->mUnk_88]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0, 0x42, data_021384c8[a0->mUnk_88]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0, 0x43, data_021384c8[a0->mUnk_88]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0, 0x44, data_021384c8[a0->mUnk_88]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0, 0x45, data_021384b0[a0->mUnk_88]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0, 0x46, data_021384b0[a0->mUnk_88]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0, 0x47, data_021384b0[a0->mUnk_88]);
    func_02023580(a0);
    func_0208ff8c(0x51);
}

void func_ov003_0215a8e0(struct Unk02025bfc *a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    a0->mUnk_152 = (u16) ((u32) (v2 << 0x10) >> 0x1f) + 0x1ee;
    a0->mUnk_97 = 2;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d6e0(a0, 0);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0, 0x73, data_021384e0[a0->mUnk_88]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0, 0x72, data_021384e0[a0->mUnk_88]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0, 0x74, data_021384e0[a0->mUnk_88]);
    func_02023580(a0);
    func_0208ff8c(0x51);
}

void func_ov003_0215a7d4(struct Unk02025bfc *a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    a0->mUnk_152 = 0x19;
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    a0->mUnk_154 = (u16) ((u32) (v2 << 0x10) >> 0x1f) + 0x49;
    a0->mUnk_97 = 2;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d6e0(a0, 1);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0, 0x73, data_021384e0[a0->mUnk_88]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0, 0x72, data_021384e0[a0->mUnk_88]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0, 0x74, data_021384e0[a0->mUnk_88]);
    func_02023580(a0);
    func_0208ff8c(0x51);
}

void func_ov003_0215a6c8(struct Unk02025bfc *a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    a0->mUnk_152 = 0x1b;
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    a0->mUnk_154 = (u16) ((u32) (v2 << 0x10) >> 0x1f) + 0x49;
    a0->mUnk_97 = 2;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d6e0(a0, 2);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0, 0x73, data_021384e0[a0->mUnk_88]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0, 0x72, data_021384e0[a0->mUnk_88]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0, 0x74, data_021384e0[a0->mUnk_88]);
    func_02023580(a0);
    func_0208ff8c(0x51);
}

void func_ov003_0215a5c4(struct Unk02025bfc *a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    a0->mUnk_152 = (u16) ((u32) (v2 << 0x10) >> 0x1f) + 0x1f0;
    a0->mUnk_97 = 2;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d6e0(a0, 3);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0, 0x73, data_021384e0[a0->mUnk_88]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0, 0x72, data_021384e0[a0->mUnk_88]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0, 0x74, data_021384e0[a0->mUnk_88]);
    func_02023580(a0);
    func_0208ff8c(0x51);
}

void func_ov003_0215a4b8(struct Unk02025bfc *a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    a0->mUnk_152 = 0x4f;
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    a0->mUnk_154 = (u16) ((u32) (v2 << 0x10) >> 0x1f) + 0x49;
    a0->mUnk_97 = 2;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d6e0(a0, 4);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0, 0x73, data_021384e0[a0->mUnk_88]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0, 0x72, data_021384e0[a0->mUnk_88]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0, 0x74, data_021384e0[a0->mUnk_88]);
    func_02023580(a0);
    func_0208ff8c(0x51);
}

void func_ov003_0215a3b0(struct Unk02025bfc *a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    a0->mUnk_152 = (u16) ((u32) (v2 << 0x10) >> 0x1f) + 0x1f2;
    a0->mUnk_97 = 2;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d6e0(a0, 5);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0, 0x73, data_021384e0[a0->mUnk_88]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0, 0x72, data_021384e0[a0->mUnk_88]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0, 0x74, data_021384e0[a0->mUnk_88]);
    func_02023580(a0);
    func_0208ff8c(0x51);
}

void func_ov003_0215a2ac(struct Unk02025bfc *a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    a0->mUnk_152 = (u16) ((u32) (v2 << 0x10) >> 0x1f) + 0x1f4;
    a0->mUnk_97 = 2;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d6e0(a0, 6);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0, 0x73, data_021384e0[a0->mUnk_88]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0, 0x72, data_021384e0[a0->mUnk_88]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0, 0x74, data_021384e0[a0->mUnk_88]);
    func_02023580(a0);
    func_0208ff8c(0x51);
}

void func_ov003_0215a1a4(struct Unk02025bfc *a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    a0->mUnk_152 = (u16) ((u32) (v2 << 0x10) >> 0x1f) + 0x1f6;
    a0->mUnk_97 = 2;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d6e0(a0, 7);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0, 0x73, data_021384e0[a0->mUnk_88]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0, 0x72, data_021384e0[a0->mUnk_88]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0, 0x74, data_021384e0[a0->mUnk_88]);
    func_02023580(a0);
    func_0208ff8c(0x51);
}

void func_ov003_0215a0a0(struct Unk02025bfc *a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    a0->mUnk_152 = (u16) ((u32) (v2 << 0x10) >> 0x1f) + 0x1f8;
    a0->mUnk_97 = 2;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d6e0(a0, 8);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0, 0x73, data_021384e0[a0->mUnk_88]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0, 0x72, data_021384e0[a0->mUnk_88]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0, 0x74, data_021384e0[a0->mUnk_88]);
    func_02023580(a0);
    func_0208ff8c(0x51);
}
