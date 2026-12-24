#include "ov003/code_0215f448.h"
#include "code_02002e40.h"
#include "code_020073e4.h"
#include "code_02008d74.h"
#include "code_0200c0d8.h"
#include "code_020115cc.h"
#include "code_020230ec.h"
#include "code_02025254.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_0202cde8.h"
#include "code_0202dabc.h"
#include "code_02080f80.h"
#include "code_0208fda4.h"
#include "ov003/code_0215a0a0_ov003.h"
#include "ov003/code_0215b7e4.h"

void func_ov003_0215fe78(struct Unk02025bfc *a0) {
    s32 v1;
    struct Unkov003_0215bbe8Z *v2;
    struct Unkov003_0215bbe8Z b4;

    a0->mUnk_152 = 0x1ed;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_38);
    b4.mUnk_00 = a0->mUnk_2dc;
    v1 = func_02028120((struct Unk02027b28 *) a0);
    v2 = &b4;
    b4.mUnk_00.mUnk_04 = b4.mUnk_00.mUnk_04 + (s32) (((s64) v1 * 0x1ccd + 0x800) >> 12);
    a0->mUnk_490 = v2->mUnk_00;
    func_020093f8(a0, 0x4f, 0, v2, 1);
    func_020093f8(a0, 0x49, 0, &b4, 1);
    func_020093f8(a0, 0x4a, 0, &b4, 1);
    func_020093f8(a0, 0x4b, 0, &b4, 1);
    func_020093f8(a0, 0x4c, 0, &b4, 1);
    func_020093f8(a0, 0x4d, 0, &b4, 1);
    func_020093f8(a0, 0x4e, 0, &b4, 1);
    func_02023580(a0);
    func_0208ff8c(0x45);
}

void func_ov003_0215fc70(struct Unk02025bfc *a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    a0->mUnk_152 = (u16) ((u32) (v2 << 0x10) >> 0x1f) + 0x1ee;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_00);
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

void func_ov003_0215fa6c(struct Unk02025bfc *a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    a0->mUnk_152 = (u16) ((u32) (v2 << 0x10) >> 0x1f) + 0x1f0;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025a74(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_04);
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

void func_ov003_0215f860(struct Unk02025bfc *a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    a0->mUnk_152 = 0x28;
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    a0->mUnk_154 = (u16) ((u32) (v2 << 0x10) >> 0x1f) + 0x4d;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025a74(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_08);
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

void func_ov003_0215f654(struct Unk02025bfc *a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    a0->mUnk_152 = 0x29;
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    a0->mUnk_154 = (u16) ((u32) (v2 << 0x10) >> 0x1f) + 0x4d;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025a74(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_0c);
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

void func_ov003_0215f448(struct Unk02025bfc *a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    a0->mUnk_152 = 0x4c;
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    a0->mUnk_154 = (u16) ((u32) (v2 << 0x10) >> 0x1f) + 0x49;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_10);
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
