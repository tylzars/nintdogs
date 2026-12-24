#include "ov003/code_02160c50.h"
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
#include "code_0208cc84.h"
#include "code_0208e408.h"
#include "ov003/code_0215b7e4.h"
#include "ov003/code_0215c368.h"

static inline void func_ov003_02161408_inline(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unkov003_0215bbe8Z *v2;
    struct Unkov003_0215bbe8Z b4;

    b4.mUnk_00 = a0->mUnk_2dc;
    v1 = func_02028120(a0);
    v2 = &b4;
    b4.mUnk_00.y = b4.mUnk_00.y + MUL_FIXED12_ROUNDED_S64(v1, 0x1ccd);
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

static inline void func_ov003_021617c8_inline(struct Unk0200cf88 *a0) {
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0xf, data_02138510[a0->mUnk_88]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0x10, data_021384a4[a0->mUnk_88]);
    func_0208d438(0x1e, 0x7f);
    func_02023580(a0);
}

void func_ov003_021617c8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x6c;
    a0->mUnk_152[1] = 7;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_2c);
    func_ov003_021617c8_inline(a0);
}

void func_ov003_02161708(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x6d;
    a0->mUnk_152[1] = 7;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_30);
    func_ov003_021617c8_inline(a0);
}

void func_ov003_0216164c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x1e7;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_34);
    func_ov003_021617c8_inline(a0);
}

void func_ov003_02161594(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x1e8;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_38);
    func_ov003_021617c8_inline(a0);
}

void func_ov003_02161408(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0;
    a0->mUnk_152[1] = 0x43;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_00);
    func_ov003_02161408_inline(a0);
}

void func_ov003_02161280(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x1e9;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025a74(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_04);
    func_ov003_02161408_inline(a0);
}

void func_ov003_021610f4(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x28;
    a0->mUnk_152[1] = 0x44;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025a74(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_08);
    func_ov003_02161408_inline(a0);
}

void func_ov003_02160f68(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x29;
    a0->mUnk_152[1] = 0x44;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025a74(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_0c);
    func_ov003_02161408_inline(a0);
}

void func_ov003_02160ddc(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x4c;
    a0->mUnk_152[1] = 0x43;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_10);
    func_ov003_02161408_inline(a0);
}

void func_ov003_02160c50(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x4d;
    a0->mUnk_152[1] = 0x43;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_14);
    func_ov003_02161408_inline(a0);
}
