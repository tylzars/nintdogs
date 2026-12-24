#include "ov005/code_02164b18.h"
#include "ov005/code_02164100.h"
#include "animation_lookup.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200b0bc.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_020115cc.h"
#include "code_0201ca60.h"
#include "code_020219c8.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02044898.h"
#include "code_0205ece8.h"
#include "code_020742bc.h"
#include "code_020780c4.h"
#include "code_020782bc.h"
#include "code_020786f4.h"
#include "code_0207e0d0.h"
#include "code_02080f80.h"
#include "code_0208b340.h"
#include "code_0208b948.h"
#include "code_0208e408.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020a9a88.h"
#include "code_020aa218.h"
#include "code_020ab418.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_020c27d0.h"
#include "fixed_vector_operations.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_0203ec80.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020dbb00.h"
#include "ov005/code_0215b870_ov005.h"
#include "ov005/code_02161ae0.h"
#include "ov005/code_021627bc.h"
#include "ov005/code_02163474.h"
#include "ov005/code_02164d60.h"

s32 data_ov005_02165f70 = 0x333;
s32 data_ov005_02165f78 = 0x1000;

static inline s32 func_ov005_0216483c_inline(s32 a0, s32 a1) {
    return (s32) (((s64) a0 * a1 + 0x800) >> 12);
}

static inline s32 func_ov005_02164b18_inline(s32 a0, void *a1) {
    s32 v1;

    v1 = func_02028120(a1);
    return (s32) (((s64) v1 * a0 + 0x800) >> 12);
}

void func_ov005_02164c20(struct Unk020b2748 *a0) {
    s32 v1;
    struct Unkov005_021639d8 *v2;
    void *v3;
    void *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v9;
    Vec3 b0;
    Vec3 b12;

    v1 = a0->mUnk_90;
    if (v1 == 0) {
        return;
    }
    switch (v1) {
        default:
            return;
        case 2:
            v2 = a0->mUnk_214;
            func_02044980(a0->mUnk_9c);
            v3 = func_01ffdb08(v2->mUnk_00);
            v4 = func_01ffdb08(a0->mUnk_214->mUnk_00);
            v5 = a0->mUnk_94;
            if (v5 == 0x3f) {
                v6 = data_ov005_02165f80;
            } else if (v5 == 0x3e) {
                v6 = data_ov005_02165f84;
            }
            v7 = func_02028120(v4);
            a0->mUnk_120 = ((s64) v6 * v7 + 0x800) >> 12;
            func_02027658(v3, &b12);
            b0 = data_02159e94->mUnk_1c->mUnk_30;
            v9 = VEC_Distance(&b0, &b12);
            v9 -= func_ov005_0216483c_inline(data_ov005_02165f7c, func_02028120(v3));
            func_020b2748(a0, v9);
            func_ov005_02164f14(a0);
            return;
        case 3:
            func_ov005_02164d60(a0);
            return;
    }
}

void func_ov005_02164b18(struct Unk021249c8 *a0) {
    void *v2;
    s32 v8;
    s32 *v9;
    Vec3 b0;

    v2 = func_01ffdb08(*(s16 *) a0->mUnk_214);
    *(Vec3 *) &a0->mUnk_30 = a0->mUnk_bc;
    *(struct Unkov005_02164b18Y *) &a0->mUnk_3c = *(struct Unkov005_02164b18Y *) &a0->mUnk_c8;
    if (a0->mUnk_18c == 0) {
        return;
    }
    b0 = *(Vec3 *) ((u8 *) data_02159e94->mUnk_1c + 0x48);
    func_01ff832c(data_ov005_02165f7c - data_ov005_02165f78, &b0, &a0->mUnk_bc, (Vec3 *) &a0->mUnk_18c->mUnk_30);
    a0->mUnk_18c->mUnk_34 = 0;
    v8 = func_ov005_02164b18_inline(data_ov005_02165f70, v2);
    v9 = &a0->mUnk_18c->mUnk_24;
    v9[0] = v8;
    v9[1] = v8;
    v9[2] = v8;
}

s32 data_ov005_02165f7c = 0x2800;
s32 data_ov005_02165f80 = 0x1c3;
s32 data_ov005_02165f84 = 0x4cd;
