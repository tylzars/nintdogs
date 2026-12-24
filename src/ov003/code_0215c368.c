#include "ov003/code_0215c368.h"
#include "code_02002e40.h"
#include "code_020073e4.h"
#include "code_02008d74.h"
#include "code_0200c0d8.h"
#include "code_020115cc.h"
#include "code_020230ec.h"
#include "code_02025254.h"
#include "code_02025f1c.h"
#include "code_02027884.h"
#include "code_0202cde8.h"
#include "code_02080f80.h"
#include "code_0208cc84.h"
#include "code_0208e408.h"
#include "ov003/code_0215b7e4.h"

static inline void func_ov003_0215cf28_inline(struct Unk0200cf88 *a0, s32 a1) {
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d6e0(a0, a1);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0xf, data_02138510[a0->mUnk_88]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0x10, data_021384a4[a0->mUnk_88]);
    func_0208d438(0x1e, 0x7f);
    func_02023580(a0);
}

void func_ov003_0215cf28(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0;
    a0->mUnk_152[1] = 7;
    a0->mUnk_97 = 4;
    func_ov003_0215cf28_inline(a0, 0);
}

void func_ov003_0215ce70(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x19;
    a0->mUnk_152[1] = 7;
    a0->mUnk_97 = 4;
    func_ov003_0215cf28_inline(a0, 1);
}

void func_ov003_0215cdb8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x1b;
    a0->mUnk_152[1] = 7;
    a0->mUnk_97 = 4;
    func_ov003_0215cf28_inline(a0, 2);
}

void func_ov003_0215cd00(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x27;
    a0->mUnk_152[1] = 7;
    a0->mUnk_97 = 4;
    func_ov003_0215cf28_inline(a0, 3);
}

void func_ov003_0215cc48(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x4f;
    a0->mUnk_152[1] = 7;
    a0->mUnk_97 = 4;
    func_ov003_0215cf28_inline(a0, 4);
}

void func_ov003_0215cb90(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x70;
    a0->mUnk_152[1] = 7;
    a0->mUnk_97 = 4;
    func_ov003_0215cf28_inline(a0, 5);
}

void func_ov003_0215cad8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x71;
    a0->mUnk_152[1] = 7;
    a0->mUnk_97 = 4;
    func_ov003_0215cf28_inline(a0, 6);
}

void func_ov003_0215ca24(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x1e7;
    a0->mUnk_97 = 4;
    func_ov003_0215cf28_inline(a0, 7);
}

void func_ov003_0215c974(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x1e8;
    a0->mUnk_97 = 4;
    func_ov003_0215cf28_inline(a0, 8);
}

static inline void func_ov003_0215c7f0_inline(struct Unk0200cf88 *a0, s32 a1) {
    s32 v1;
    struct Unkov003_0215bbe8Z *v2;
    struct Unkov003_0215bbe8Z b4;

    func_020264e4(a0);
    func_02025594(a0);
    func_0202d6e0(a0, a1);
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

void func_ov003_0215c7f0(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0;
    a0->mUnk_152[1] = 0x43;
    a0->mUnk_97 = 4;
    func_ov003_0215c7f0_inline(a0, 0);
}

void func_ov003_0215c66c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x19;
    a0->mUnk_152[1] = 1;
    a0->mUnk_97 = 4;
    func_ov003_0215c7f0_inline(a0, 1);
}

void func_ov003_0215c4e8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x1b;
    a0->mUnk_152[1] = 1;
    a0->mUnk_97 = 4;
    func_ov003_0215c7f0_inline(a0, 2);
}

void func_ov003_0215c368(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x1e9;
    a0->mUnk_97 = 4;
    func_ov003_0215c7f0_inline(a0, 3);
}
