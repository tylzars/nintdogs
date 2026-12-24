#include "ov003/code_0215e80c.h"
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
#include "code_0208e408.h"
#include "ov003/code_0215a0a0_ov003.h"

static inline u16 func_ov003_0215f23c_inline(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) ((u16) v2 * a0) >> 0x10;
}

static inline void func_ov003_0215f23c_inline2(struct Unk0200cf88 *a0) {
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

void func_ov003_0215f23c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x4d;
    a0->mUnk_152[1] = func_ov003_0215f23c_inline(2) + 0x49;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_14);
    func_ov003_0215f23c_inline2(a0);
}

void func_ov003_0215f030(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x4e;
    a0->mUnk_152[1] = func_ov003_0215f23c_inline(2) + 0x49;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_18);
    func_ov003_0215f23c_inline2(a0);
}

void func_ov003_0215ee28(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = func_ov003_0215f23c_inline(2) + 0x1f2;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_1c);
    func_ov003_0215f23c_inline2(a0);
}

void func_ov003_0215ec24(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = func_ov003_0215f23c_inline(2) + 0x1f4;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_20);
    func_ov003_0215f23c_inline2(a0);
}

void func_ov003_0215ea18(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x6a;
    a0->mUnk_152[1] = func_ov003_0215f23c_inline(2) + 0x51;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_24);
    func_ov003_0215f23c_inline2(a0);
}

void func_ov003_0215e80c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x6b;
    a0->mUnk_152[1] = func_ov003_0215f23c_inline(2) + 0x55;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_28);
    func_ov003_0215f23c_inline2(a0);
}
