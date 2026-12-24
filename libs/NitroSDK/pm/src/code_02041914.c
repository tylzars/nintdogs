#include "code_02041914.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_02029144.h"
#include "code_0202f2dc.h"
#include "code_0203b0ac.h"
#include "main/code_020d21e4.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"

u16 data_02139c48[10] = {0xbb8, 0xbb8, 0x2328, 0x2328, 0x2328, 0xbb8, 0xbb8, 0x2328, 0x2328, 0x0};

u16 data_02139ac0[6] = {0x1388, 0xfa0, 0xbb8, 0x7d0, 0x3e8, 0};
u16 data_02139ba8[10] = {0x7d0, 0x7d0, 0x1770, 0x1770, 0x1770, 0x7d0, 0x7d0, 0x1770, 0x1770, 0};
u16 data_02139c34[10] = {0x7d0, 0x7d0, 0x1770, 0x1770, 0x1770, 0x7d0, 0x7d0, 0x1770, 0x1770, 0};

s32 func_02041be4(struct Unk0200cf88 *a0) {
    return data_02139c48[a0->mUnk_8d];
}

static inline s32 func_02041a2c_inline(s32 a0) {
    struct Unk02139a6c b0 = {{0x1388, 0x9c4, 0x1d4c, 0x1388, 0x2710}};

    return b0.mUnk_00[a0];
}

void func_02041a2c(struct Unk02040ea8 *a0) {
    struct Unk020cf098 *v1;

    if (a0->mUnk_8d >= 5) {
        a0->mUnk_d2 = 1;
        a0->mUnk_9e8->mUnk_18[2] = 0;
        if (data_02159e7c->mUnk_00 == 0x11 && a0->mUnk_9e8->mUnk_72 == 4) {
            a0->mUnk_d2 = 1;
            a0->mUnk_9e8->mUnk_18[5] = 0;
        }
    }
    v1 = a0->mUnk_9e8;
    if (v1->mUnk_18[2] > data_02139acc[v1->mUnk_10[1] - 1]) {
        a0->mUnk_8b = 5;
        return;
    }
    if (v1->mUnk_18[0] < data_02139ac0[v1->mUnk_10[0] - 1]) {
        a0->mUnk_8b = 4;
        return;
    }
    if (v1->mUnk_18[6] > data_02139bbc[a0->mUnk_8d]) {
        a0->mUnk_8b = 3;
        return;
    }
    if (v1->mUnk_18[5] > data_02139c34[a0->mUnk_8d] || v1->mUnk_88 >= func_02041a2c_inline(a0->mUnk_8e)) {
        a0->mUnk_8b = 2;
        return;
    }
    if (v1->mUnk_18[1] > data_02139ba8[a0->mUnk_8d]) {
        a0->mUnk_8b = 1;
    } else {
        a0->mUnk_8b = 0;
    }
}

s32 func_020419ec(struct Unk020d2394Z *a0) {
    s32 v3;
    s32 v1;
    s32 v2;

    v1 = 0;
    v2 = 0;
    for (v3 = 0; v3 < 5; v3 = (s8) (v3 + 1)) {
        if (v2 <= a0->mUnk_50[(s16) v3]) {
            v2 = a0->mUnk_50[(s16) v3];
            v1 = v3;
        }
    }
    return v1;
}

static inline s32 func_02041914_inline(struct RTCTime *a0, struct Unk020cf098 *a1) {
    s32 v1;

    v1 = a1->mUnk_74;
    v1 = a0->mMinute - v1;
    return v1;
}

s32 func_02041914(struct Unk0200cf88 *a0) {
    struct RTCTime *v1;
    struct Unk020cf098 *v2;
    s16 v3;
    s16 v4;
    struct Unk02139a78 b0;

    v1 = &data_0214d750->mUnk_2c;
    v2 = a0->mUnk_9e8;
    v3 = v1->mHour - v2->mUnk_75;
    v4 = func_02041914_inline(v1, v2);
    b0 = data_02139a78;
    if (v4 < 0) {
        v4 += 0x3c;
        v3--;
    }
    if (v3 < 0) {
        v3 += 0x18;
    }
    return (s16) (v3 * 0x3c + v4) < b0.mUnk_00[a0->mUnk_8e];
}
