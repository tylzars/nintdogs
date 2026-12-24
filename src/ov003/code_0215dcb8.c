#include "ov003/code_0215dcb8.h"
#include "code_02002e40.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_020115cc.h"
#include "code_020230ec.h"
#include "code_02025254.h"
#include "code_02026bfc.h"
#include "code_0202cde8.h"
#include "code_0202dabc.h"
#include "code_02080f80.h"
#include "code_0208fda4.h"
#include "ov003/code_0215a0a0_ov003.h"

static inline u16 func_ov003_0215e600_inline(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) ((u16) v2 * a0) >> 0x10;
}

static inline void func_ov003_0215e600_inline2(struct Unk0200cf88 *a0) {
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0x3f, data_021384e0[a0->mUnk_88]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0x40, data_021384e0[a0->mUnk_88]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0x41, data_021384e0[a0->mUnk_88]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0x42, data_021384c8[a0->mUnk_88]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0x43, data_021384c8[a0->mUnk_88]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0x44, data_021384c8[a0->mUnk_88]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0x45, data_021384b0[a0->mUnk_88]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0x46, data_021384b0[a0->mUnk_88]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0x47, data_021384b0[a0->mUnk_88]);
    func_02023580(a0);
    func_0208ff8c(0x51);
}

void func_ov003_0215e600(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x6c;
    a0->mUnk_152[1] = func_ov003_0215e600_inline(2) + 0x51;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_2c);
    func_ov003_0215e600_inline2(a0);
}

void func_ov003_0215e3f4(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x6d;
    a0->mUnk_152[1] = func_ov003_0215e600_inline(2) + 0x55;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_30);
    func_ov003_0215e600_inline2(a0);
}

void func_ov003_0215e1ec(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = func_ov003_0215e600_inline(2) + 0x1f6;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_34);
    func_ov003_0215e600_inline2(a0);
}

void func_ov003_0215dfe8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = func_ov003_0215e600_inline(2) + 0x1f8;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_38);
    func_ov003_0215e600_inline2(a0);
}

static inline void func_ov003_0215ded8_inline(struct Unk0200cf88 *a0) {
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0x73, data_021384e0[a0->mUnk_88]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0x72, data_021384e0[a0->mUnk_88]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0x74, data_021384e0[a0->mUnk_88]);
    func_02023580(a0);
    func_0208ff8c(0x51);
}

void func_ov003_0215ded8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = func_ov003_0215e600_inline(2) + 0x1ee;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_00);
    func_ov003_0215ded8_inline(a0);
}

void func_ov003_0215ddcc(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = func_ov003_0215e600_inline(2) + 0x1f0;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025a74(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_04);
    func_ov003_0215ded8_inline(a0);
}

void func_ov003_0215dcb8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x28;
    a0->mUnk_152[1] = func_ov003_0215e600_inline(2) + 0x4d;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025a74(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_08);
    func_ov003_0215ded8_inline(a0);
}
