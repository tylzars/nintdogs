#include "ov003/code_021638fc.h"
#include "ov003/code_021631ac.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_0200c0d8.h"
#include "code_0200e3f4.h"
#include "code_0200f0ac.h"
#include "code_020230ec.h"
#include "code_02025254.h"
#include "code_02025f1c.h"
#include "code_02027884.h"
#include "code_02033bf4.h"
#include "code_02034b38.h"
#include "code_02038ce8.h"
#include "itcm/code_01ff8058.h"
#include "ov003/code_0216bda8.h"
#include "code_02074848.h"

void func_ov003_02163e38(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x96;
    a0->mUnk_93 = 0x13;
    func_02026484(a0);
    func_020257f4(a0);
    func_02033e78(a0);
}

void func_ov003_02163df4(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x91;
    a0->mUnk_152[2] = 0x14;
    a0->mUnk_93 = 0x13;
    func_02026484(a0);
    func_020257f4(a0);
    func_02033e78(a0);
}

void func_ov003_02163db8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x91;
    a0->mUnk_93 = 0x14;
    func_02026484(a0);
    func_020257f4(a0);
    func_02033e78(a0);
}

void func_ov003_02163d3c(struct Unk0200cf88 *a0) {
    s32 v1;

    a0->mUnk_152[0] = 0x92;
    a0->mUnk_93 = 0x13;
    func_02026484(a0);
    v1 = func_02028120(a0);
    a0->mUnk_920 = (s32) (((s64) v1 * 0x1338 + 0x800) >> 12);
    a0->mUnk_af = 2;
    func_02033e78(a0);
}

void func_ov003_02163d00(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x91;
    a0->mUnk_93 = 0x13;
    func_02026484(a0);
    func_020257f4(a0);
    func_02033e78(a0);
}

void func_ov003_02163cbc(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x91;
    a0->mUnk_152[2] = 0xb;
    a0->mUnk_93 = 0x13;
    func_02026484(a0);
    func_020257f4(a0);
    func_02033e78(a0);
}

void func_ov003_02163c6c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x91;
    a0->mUnk_152[2] = 0xa;
    a0->mUnk_93 = 0x13;
    a0->mUnk_97 = 2;
    func_02026484(a0);
    func_020257f4(a0);
    func_02033e78(a0);
}

void func_ov003_02163c28(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x91;
    a0->mUnk_152[2] = 0xe;
    a0->mUnk_93 = 0x13;
    func_02026484(a0);
    func_020257f4(a0);
    func_02033e78(a0);
}

void func_ov003_02163bc4(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    a0->mUnk_152[0] = (u16) ((u32) (v2 << 0x10) >> 0x1e) + 0x9b;
    func_02026484(a0);
    func_02025850(a0);
    func_02033e78(a0);
}

void func_ov003_02163b94(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x9a;
    func_02026484(a0);
    func_02025850(a0);
    func_02033e78(a0);
}

void func_ov003_02163b48(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0xa2;
    a0->mUnk_152[2] = 4;
    a0->mUnk_93 = 0x13;
    a0->mUnk_97 = 4;
    func_02026484(a0);
    func_02025850(a0);
    func_02033e78(a0);
}

void func_ov003_02163af8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x91;
    a0->mUnk_152[2] = 4;
    a0->mUnk_93 = 0x14;
    a0->mUnk_97 = 5;
    func_02025d60(a0);
    func_02025850(a0);
    func_02033e78(a0);
}

void func_ov003_02163aa8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x91;
    a0->mUnk_152[2] = 0x12;
    a0->mUnk_93 = 0x13;
    a0->mUnk_97 = 2;
    func_02026484(a0);
    func_02025850(a0);
    func_02033e78(a0);
}

void func_ov003_02163a78(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x94;
    func_02026484(a0);
    func_020257f4(a0);
    func_02033e78(a0);
}

void func_ov003_02163a34(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x95;
    a0->mUnk_152[2] = 8;
    a0->mUnk_93 = 0x13;
    func_02026484(a0);
    func_02025850(a0);
    func_02033e78(a0);
}

void func_ov003_021639fc(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x9a;
    a0->mUnk_152[2] = 8;
    func_02026484(a0);
    func_02025850(a0);
    func_02033e78(a0);
}

void func_ov003_021639b8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x93;
    a0->mUnk_152[2] = 3;
    a0->mUnk_93 = 0x13;
    func_02026484(a0);
    func_020257f4(a0);
    func_02033e78(a0);
}

void func_ov003_02163974(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x93;
    a0->mUnk_152[2] = 3;
    a0->mUnk_93 = 0x13;
    func_02026484(a0);
    func_020257f4(a0);
    func_02033e78(a0);
}

void func_ov003_02163938(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0xa4;
    a0->mUnk_93 = 0x13;
    func_02026484(a0);
    func_020257f4(a0);
    func_02033e78(a0);
}

void func_ov003_021638fc(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0xa5;
    a0->mUnk_93 = 0x13;
    func_02026484(a0);
    func_020257f4(a0);
    func_02033e78(a0);
}
