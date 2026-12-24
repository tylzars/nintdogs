#include "ov006/code_02163830.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_02025254.h"
#include "code_02025f1c.h"
#include "code_02026bfc.h"
#include "code_0203574c.h"
#include "code_02037a8c.h"

void func_ov006_02163d34(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x4c;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_ov006_02163d08(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x209;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_ov006_02163cd4(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x11;
    a0->mUnk_93 = 5;
    func_020266e8(a0);
    func_02025ba0(a0);
}

void func_ov006_02163ca0(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x12;
    a0->mUnk_93 = 5;
    func_0202674c(a0);
    func_02025ba0(a0);
}

void func_ov006_02163c6c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x13;
    a0->mUnk_93 = 5;
    func_02026a9c(a0);
    func_02025ba0(a0);
}

void func_ov006_02163c34(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = func_02037fb8(a0);
    a0->mUnk_93 = 5;
    func_02026984(a0);
    func_02025ba0(a0);
}

void func_ov006_02163c0c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x84;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_ov006_02163be4(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 6;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_ov006_02163bbc(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x8b;
    func_020264a0(a0);
    func_02025ba0(a0);
}

void func_ov006_02163b94(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x8d;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_ov006_02163b60(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x11;
    a0->mUnk_ab = 1;
    func_020266e8(a0);
    func_02025ba0(a0);
}

void func_ov006_02163b2c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x12;
    a0->mUnk_ab = 1;
    func_0202674c(a0);
    func_02025ba0(a0);
}

void func_ov006_02163af8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x13;
    a0->mUnk_ab = 1;
    func_02026a9c(a0);
    func_02025ba0(a0);
}

void func_ov006_02163ac4(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x14;
    a0->mUnk_ab = 1;
    func_02026928(a0);
    func_02025ba0(a0);
}

void func_ov006_02163a90(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x15;
    a0->mUnk_ab = 1;
    func_020268cc(a0);
    func_02025ba0(a0);
}

void func_ov006_02163a5c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x16;
    a0->mUnk_ab = 1;
    func_0202686c(a0);
    func_02025ba0(a0);
}

void func_ov006_02163a28(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x12;
    a0->mUnk_ab = 1;
    func_0202674c(a0);
    func_02025ba0(a0);
}

void func_ov006_02163980(struct Unkov006_02163980 *a0) {
    struct Unkov006_0215e870 *v1;
    struct Unkov006_02163980Z *v2;
    s32 v3;
    s32 v4;

    a0->mUnk_152 = 0x13e;
    a0->mUnk_ab = 1;
    func_02025ba0((struct Unk0200cf88 *) a0);
    v1 = func_02036188((struct Unk0200cf88 *) a0);
    if (v1 && (v2 = func_0200c488(v1->mUnk_30, (s16) v1->mUnk_2c))) {
        a0->mUnk_26c = v2->mUnk_08;
        v3 = a0->mUnk_26c.mUnk_00;
        a0->mUnk_26c.mUnk_00 = v3 + (v3 - a0->mUnk_2a0) * 0xa;
        v4 = a0->mUnk_26c.mUnk_08;
        a0->mUnk_26c.mUnk_08 = v4 + (v4 - a0->mUnk_2a8) * 0xa;
    }
    a0->mUnk_b0 = a0->mUnk_b0 & ~4;
}

void func_ov006_021638d8(struct Unkov006_021638d8 *a0) {
    struct Unkov006_0215e870 *v1;
    struct Unkov006_021638d8Z *v2;
    s32 v3;
    s32 v4;

    a0->mUnk_152 = func_02037f70();
    a0->mUnk_ab = 1;
    func_02025ba0((struct Unk0200cf88 *) a0);
    v1 = func_02036188((struct Unk0200cf88 *) a0);
    if (v1 && (v2 = func_0200c488(v1->mUnk_30, (s16) v1->mUnk_2c))) {
        a0->mUnk_26c = v2->mUnk_08;
        v3 = a0->mUnk_26c.mUnk_00;
        a0->mUnk_26c.mUnk_00 = v3 + (v3 - a0->mUnk_2a0) * 0xa;
        v4 = a0->mUnk_26c.mUnk_08;
        a0->mUnk_26c.mUnk_08 = v4 + (v4 - a0->mUnk_2a8) * 0xa;
    }
    a0->mUnk_b0 = a0->mUnk_b0 & ~4;
}

void func_ov006_02163830(struct Unkov006_02163830 *a0) {
    struct Unkov006_0215e870 *v1;
    struct Unkov006_02163830Z *v2;
    s32 v3;
    s32 v4;

    a0->mUnk_152 = func_02037f28();
    a0->mUnk_ab = 1;
    func_02025ba0((struct Unk0200cf88 *) a0);
    v1 = func_02036188((struct Unk0200cf88 *) a0);
    if (v1 && (v2 = func_0200c488(v1->mUnk_30, (s16) v1->mUnk_2c))) {
        a0->mUnk_26c = v2->mUnk_08;
        v3 = a0->mUnk_26c.mUnk_00;
        a0->mUnk_26c.mUnk_00 = v3 + (v3 - a0->mUnk_2a0) * 0xa;
        v4 = a0->mUnk_26c.mUnk_08;
        a0->mUnk_26c.mUnk_08 = v4 + (v4 - a0->mUnk_2a8) * 0xa;
    }
    a0->mUnk_b0 = a0->mUnk_b0 & ~4;
}
