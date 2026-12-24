#include "ov003/code_0215cfe0.h"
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

static inline void func_ov003_0215dba4_inline(struct Unk0200cf88 *a0, s32 a1) {
    func_0202d6e0(a0, a1);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0x73, data_021384e0[a0->mUnk_88]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0x72, data_021384e0[a0->mUnk_88]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0x74, data_021384e0[a0->mUnk_88]);
    func_02023580(a0);
    func_0208ff8c(0x51);
}

void func_ov003_0215dba4(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    a0->mUnk_152[0] = 0x29;
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    a0->mUnk_152[1] = (u16) ((u32) (v2 << 0x10) >> 0x1f) + 0x4d;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025a74(a0);
    func_ov003_0215dba4_inline(a0, data_02139dd0.mUnk_0c);
}

void func_ov003_0215da90(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    a0->mUnk_152[0] = 0x4c;
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    a0->mUnk_152[1] = (u16) ((u32) (v2 << 0x10) >> 0x1f) + 0x49;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_ov003_0215dba4_inline(a0, data_02139dd0.mUnk_10);
}

void func_ov003_0215d97c(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    a0->mUnk_152[0] = 0x4d;
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    a0->mUnk_152[1] = (u16) ((u32) (v2 << 0x10) >> 0x1f) + 0x49;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_ov003_0215dba4_inline(a0, data_02139dd0.mUnk_14);
}

void func_ov003_0215d868(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    a0->mUnk_152[0] = 0x4e;
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    a0->mUnk_152[1] = (u16) ((u32) (v2 << 0x10) >> 0x1f) + 0x49;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_ov003_0215dba4_inline(a0, data_02139dd0.mUnk_18);
}

void func_ov003_0215d758(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    a0->mUnk_152[0] = (u16) ((u32) (v2 << 0x10) >> 0x1f) + 0x1f2;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_ov003_0215dba4_inline(a0, data_02139dd0.mUnk_1c);
}

void func_ov003_0215d64c(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    a0->mUnk_152[0] = (u16) ((u32) (v2 << 0x10) >> 0x1f) + 0x1f4;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_ov003_0215dba4_inline(a0, data_02139dd0.mUnk_20);
}

void func_ov003_0215d538(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    a0->mUnk_152[0] = 0x6a;
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    a0->mUnk_152[1] = (u16) ((u32) (v2 << 0x10) >> 0x1f) + 0x51;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_ov003_0215dba4_inline(a0, data_02139dd0.mUnk_24);
}

void func_ov003_0215d424(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    a0->mUnk_152[0] = 0x6b;
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    a0->mUnk_152[1] = (u16) ((u32) (v2 << 0x10) >> 0x1f) + 0x55;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_ov003_0215dba4_inline(a0, data_02139dd0.mUnk_28);
}

void func_ov003_0215d310(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    a0->mUnk_152[0] = 0x6c;
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    a0->mUnk_152[1] = (u16) ((u32) (v2 << 0x10) >> 0x1f) + 0x51;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_ov003_0215dba4_inline(a0, data_02139dd0.mUnk_2c);
}

void func_ov003_0215d1fc(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    a0->mUnk_152[0] = 0x6d;
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    a0->mUnk_152[1] = (u16) ((u32) (v2 << 0x10) >> 0x1f) + 0x55;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_ov003_0215dba4_inline(a0, data_02139dd0.mUnk_30);
}

void func_ov003_0215d0ec(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    a0->mUnk_152[0] = (u16) ((u32) (v2 << 0x10) >> 0x1f) + 0x1f6;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_ov003_0215dba4_inline(a0, data_02139dd0.mUnk_34);
}

void func_ov003_0215cfe0(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    a0->mUnk_152[0] = (u16) ((u32) (v2 << 0x10) >> 0x1f) + 0x1f8;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_ov003_0215dba4_inline(a0, data_02139dd0.mUnk_38);
}
