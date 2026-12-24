#include "ov003/code_0216579c.h"
#include "ov003/code_02165cd8.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_020135fc.h"
#include "code_0201e354.h"
#include "code_02025254.h"
#include "code_02025f1c.h"
#include "code_02028490.h"
#include "code_0202ba94.h"
#include "code_0202cde8.h"
#include "code_02033bf4.h"
#include "code_02037a8c.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"

void func_ov003_02165cb0(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov003_02165c70(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x11;
    a0->mUnk_93 = 7;
    a0->mUnk_98 = 1;
    func_020266e8(a0);
    func_02025640(a0);
}

void func_ov003_02165c30(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x10;
    a0->mUnk_93 = 5;
    a0->mUnk_97 = 2;
    func_02026628((struct Unk0201e570 *) a0);
    func_02025640(a0);
}

void func_ov003_02165bf0(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x12;
    a0->mUnk_93 = 7;
    a0->mUnk_98 = 1;
    func_0202674c(a0);
    func_02025640(a0);
}

void func_ov003_02165bb0(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x13;
    a0->mUnk_93 = 7;
    a0->mUnk_98 = 1;
    func_02026a9c(a0);
    func_02025640(a0);
}

void func_ov003_02165b6c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = func_02037fb8(a0);
    a0->mUnk_93 = 7;
    a0->mUnk_98 = 1;
    func_02026984(a0);
    func_02025640(a0);
}

void func_ov003_02165a78(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    a0->mUnk_152[0] = 0x11;
    a0->mUnk_93 = 5;
    a0->mUnk_98 = 1;
    func_020266e8(a0);
    func_02025538(a0);
    func_020285d8(a0, &a0->mUnk_26c, 0);
    v2 = a0->mUnk_26c.z;
    v1 = a0->mUnk_26c.x;
    v3 = data_02159e78->mUnk_0c;
    v4 = func_01ff8958(v3 - 0x18000,
                       FX_Sqrt((s32) (((s64) v1 * v1 + 0x800) >> 12) + (s32) (((s64) v2 * v2 + 0x800) >> 12)));
    v5 = a0->mUnk_26c.x;
    a0->mUnk_26c.x = (s32) (((s64) v4 * v5 + 0x800) >> 12);
    v6 = a0->mUnk_26c.z;
    a0->mUnk_26c.z = (s32) (((s64) v4 * v6 + 0x800) >> 12);
    func_02033dd4(a0);
}

void func_ov003_02165984(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    a0->mUnk_152[0] = 0x10;
    a0->mUnk_93 = 5;
    a0->mUnk_97 = 2;
    func_02026628((struct Unk0201e570 *) a0);
    func_02025538(a0);
    func_020285d8(a0, &a0->mUnk_26c, 0);
    v2 = a0->mUnk_26c.z;
    v1 = a0->mUnk_26c.x;
    v3 = data_02159e78->mUnk_0c;
    v4 = func_01ff8958(v3 - 0x18000,
                       FX_Sqrt((s32) (((s64) v1 * v1 + 0x800) >> 12) + (s32) (((s64) v2 * v2 + 0x800) >> 12)));
    v5 = a0->mUnk_26c.x;
    a0->mUnk_26c.x = (s32) (((s64) v4 * v5 + 0x800) >> 12);
    v6 = a0->mUnk_26c.z;
    a0->mUnk_26c.z = (s32) (((s64) v4 * v6 + 0x800) >> 12);
    func_02033dd4(a0);
}

void func_ov003_02165890(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    a0->mUnk_152[0] = 0x12;
    a0->mUnk_93 = 5;
    a0->mUnk_98 = 1;
    func_0202674c(a0);
    func_02025538(a0);
    func_020285d8(a0, &a0->mUnk_26c, 0);
    v2 = a0->mUnk_26c.z;
    v1 = a0->mUnk_26c.x;
    v3 = data_02159e78->mUnk_0c;
    v4 = func_01ff8958(v3 - 0x18000,
                       FX_Sqrt((s32) (((s64) v1 * v1 + 0x800) >> 12) + (s32) (((s64) v2 * v2 + 0x800) >> 12)));
    v5 = a0->mUnk_26c.x;
    a0->mUnk_26c.x = (s32) (((s64) v4 * v5 + 0x800) >> 12);
    v6 = a0->mUnk_26c.z;
    a0->mUnk_26c.z = (s32) (((s64) v4 * v6 + 0x800) >> 12);
    func_02033dd4(a0);
}

void func_ov003_0216579c(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    a0->mUnk_152[0] = 0x13;
    a0->mUnk_93 = 5;
    a0->mUnk_98 = 1;
    func_02026a9c(a0);
    func_02025538(a0);
    func_020285d8(a0, &a0->mUnk_26c, 0);
    v2 = a0->mUnk_26c.z;
    v1 = a0->mUnk_26c.x;
    v3 = data_02159e78->mUnk_0c;
    v4 = func_01ff8958(v3 - 0x18000,
                       FX_Sqrt((s32) (((s64) v1 * v1 + 0x800) >> 12) + (s32) (((s64) v2 * v2 + 0x800) >> 12)));
    v5 = a0->mUnk_26c.x;
    a0->mUnk_26c.x = (s32) (((s64) v4 * v5 + 0x800) >> 12);
    v6 = a0->mUnk_26c.z;
    a0->mUnk_26c.z = (s32) (((s64) v4 * v6 + 0x800) >> 12);
    func_02033dd4(a0);
}
