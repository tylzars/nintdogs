#include "code_020a7af4.h"
#include "code_020a7924.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a60fc.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a85bc.h"
#include "code_020a8a94.h"
#include "code_020b7674.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffab98.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "matrix_4x3_basic_2.h"
#include "sin_cos_table.h"

s32 data_0213e8fc = 0x6000;
s32 data_0213e8f8 = 0x6000;
s32 data_0213e8f4 = 0xa000;
s32 data_0213e8f0 = 0x3000;
struct Unk0213e900 data_0213e900 = {{0, 0x1000, 0}};
struct Unk021555fcB *data_021555fc;

void func_020a83c0(struct ItemObject *a0) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    Vec3 b0;
    MtxFx43 b12;

    v1 = func_01ffdb08(a0->mStatus.mHolderIndex);
    if (v1 == 0) {
        return;
    }
    func_02027168(v1, &b12, 0xc);
    v2 = func_02034ca4(v1);
    switch (v2) {
        case 3:
            func_020a85bc(a0);
            return;
        case 2:
            func_020a883c(a0, &b0);
            if (a0->mPrevUsedGrip != 0 && func_02033ec4(v1) != 0) {
                a0->mHoldEaseTimer = 6;
            }
            a0->mPrevUsedGrip = 0;
            break;
        case 0:
        case 1:
        default:
            func_020a8ac8(a0, func_01ffdb08(a0->mStatus.mHolderIndex), &b0);
            func_01ff810c(&a0->mGripMtx, &b12, &a0->mMotion.mRotation);
            if (a0->mPrevUsedGrip == 0 && func_02033ec4(v1) != 0) {
                a0->mHoldEaseTimer = 6;
            }
            a0->mPrevUsedGrip = 1;
            break;
    }
    v3 = a0->mHoldEaseTimer;
    if (v3 > 0) {
        a0->mHoldEaseTimer = v3 - 1;
        v4 = a0->mPrevPos.x;
        v5 = b0.x - v4;
        a0->mMotion.mPos.x = v4 + (s32) ((((s64) v5 << 0xa) + 0x800) >> 12);
        v6 = a0->mPrevPos.y;
        v7 = b0.y - v6;
        a0->mMotion.mPos.y = v6 + (s32) ((((s64) v7 << 0xa) + 0x800) >> 12);
        v8 = a0->mPrevPos.z;
        v9 = b0.z - v8;
        a0->mMotion.mPos.z = v8 + (s32) ((((s64) v9 << 0xa) + 0x800) >> 12);
        return;
    }
    a0->mMotion.mPos = b0;
    if (a0->mUnk_188 != 0) {
        return;
    }
    func_02028188(v1);
    a0->mUnk_188 = 1;
    return;
}

void func_020a826c(struct ItemObject *a0, s32 a1, s32 a2, s32 a3) {
    struct DogObject *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Motion *v5;
    s64 v6;
    s32 v7;
    s32 v8;
    MtxFx43 b0;
    Vec3 b48;

    v1 = func_01ffdb08(a0->mStatus.mHolderIndex);
    if (v1 == 0) {
        return;
    }
    func_02027168(v1, &b0, 0x11);
    v2 = b0.mRows[0].x;
    v3 = b0.mRows[0].y;
    v4 = b0.mRows[0].z;
    b48.x = v2;
    b48.y = v3;
    b48.z = v4;
    if (a0->mPrevUsedGrip == 0) {
        v6 = ((s64) v2 * 0x19a + 0x800);
        b48.y = 0;
        a0->mMotion.mVelocity.x = (s32) (v6 >> 12);
        v7 = b48.y;
        a0->mMotion.mVelocity.y = MUL_FIXED12_ROUNDED(v7, 0x19a);
        v8 = b48.z;
        a0->mMotion.mVelocity.z = MUL_FIXED12_ROUNDED(v8, 0x19a);
        return;
    }
    VEC_Subtract(&a0->mMotion.mPos, &a0->mPrevPos, &a0->mMotion.mVelocity);
    v5 = &a0->mMotion;
    a0->mMotion.mVelocity.x = a0->mMotion.mVelocity.x << a1;
    a0->mMotion.mVelocity.y = a3 + (a0->mMotion.mVelocity.y << a2);
    a0->mMotion.mVelocity.z = a0->mMotion.mVelocity.z << a1;
    b48.y = 0;
    func_01ff832c(0x333, &b48, &v5->mVelocity, &v5->mVelocity);
}

static inline s16 func_020a8190_inline(s32 a0) {
    s16 v1;

    for (v1 = 0; v1 < 3; v1++) {
        if (a0 & (1 << v1)) {
            return v1;
        }
    }
    return -1;
}

void func_020a8190(struct ItemObject *a0, s32 a1, s32 a2, s32 a3) {
    s16 v2;
    void *v3;
    s32 v4;
    s32 v5;
    struct Motion *v6;
    Vec3 b0;
    MtxFx43 b12;

    v2 = func_020a8190_inline(a0->mContactFlags);
    v3 = func_01ffdb08(v2);
    if (v3 == 0) {
        return;
    }
    func_02027540(v3, &a0->mMotion.mVelocity);
    a0->mMotion.mVelocity.x = a0->mMotion.mVelocity.x << a1;
    a0->mMotion.mVelocity.y = a3 + (a0->mMotion.mVelocity.y << a2);
    a0->mMotion.mVelocity.z = a0->mMotion.mVelocity.z << a1;
    func_02027168(v3, &b12, 0x11);
    v4 = b12.mRows[0].x;
    v5 = b12.mRows[0].z;
    b0.y = b12.mRows[0].y;
    v6 = &a0->mMotion;
    b0.x = v4;
    b0.z = v5;
    b0.y = 0;
    func_01ff832c(0x3d7, &b0, &v6->mVelocity, &v6->mVelocity);
}

void func_020a8128(struct ItemObject *a0, void *a1) {
    Vec3 *v1;
    struct Unk0203b934_108 *v2;
    Vec3 *v3;
    Vec3 b0;
    Vec3 b12;

    func_02044980(a0->mStatus.mUnk_10);
    v1 = &b0;
    v2 = data_02159e94;
    v3 = &b12;
    *v1 = v2->mUnk_1c->mUnk_00.mUnk_48;
    *v3 = v2->mUnk_1c->mUnk_00.mUnk_30;
    func_01ff832c(0x5000, v1, v3, a1);
}

void func_020a80bc(void *a0, void *a1, s32 a2) {
    Vec3 *v1;
    struct Unk0203b934_108 *v2;
    Vec3 *v3;
    Vec3 b0;
    Vec3 b12;

    func_02044980(((struct ItemObject *) a0)->mStatus.mUnk_10);
    v1 = &b0;
    v2 = data_02159e94;
    v3 = &b12;
    *v1 = v2->mUnk_1c->mUnk_00.mUnk_48;
    *v3 = v2->mUnk_1c->mUnk_00.mUnk_30;
    func_01ff832c(a2, v1, v3, a1);
}

void func_020a7fdc(void *a0, MtxFx43 *a1) {
    Vec3 *v1;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;

    func_02044980(((struct ItemObject *) a0)->mStatus.mUnk_10);
    v1 = &b24;
    *v1 = data_02159e94->mUnk_1c->mUnk_00.mUnk_48;
    b24.x = -b24.x;
    b24.y = -b24.y;
    b24.z = -b24.z;
    b12.x = 0;
    b12.y = 0x1000;
    b12.z = 0;
    VEC_CrossProduct(&b12, v1, &b0);
    VEC_CrossProduct(&b0, &b12, &b24);
    a1->mRows[0].x = b0.x;
    a1->mRows[0].y = b0.y;
    a1->mRows[0].z = b0.z;
    a1->mRows[1].x = b12.x;
    a1->mRows[1].y = b12.y;
    a1->mRows[1].z = b12.z;
    a1->mRows[2].x = b24.x;
    a1->mRows[2].y = b24.y;
    a1->mRows[2].z = b24.z;
}

static inline s32 func_020a7ea0_inline(struct ItemObject *a0) {
    s32 v2;
    s32 v1;

    v1 = a0->mMotion.mVelocity.z;
    v2 = a0->mMotion.mVelocity.x;
    if (v1 <= 0) {
        v1 = -v1;
    }
    if (v2 <= 0) {
        v2 = -v2;
    }
    return v2 + v1;
}

void func_020a7ea0(struct ItemObject *a0, s32 a1) {
    s32 v3;
    s32 v4;
    s64 v5;
    u16 v6;
    Vec3 *v7;
    s32 v8;
    s32 v9;
    s64 *v10;
    s32 v11;
    Vec3 *v12;
    const s16 *v13;
    MtxFx43 *v14;
    Vec3 b0;
    Vec3 b12;
    MtxFx43 b24;

    v3 = func_020a7ea0_inline(a0);
    v4 = MUL_FIXED12_ROUNDED(v3, a1);
    v5 = ((s64) v4 * 0x28be60db9391LL + 0x80000000000);
    v6 = (s32) (v5 >> 32) >> 0xc;
    if (v6 <= 2) {
        return;
    }
    v7 = &b0;
    *v7 = data_0213e900.mUnk_00;
    VEC_CrossProduct(v7, (Vec3 *) (&a0->mMotion.mVelocity), &b12);
    v8 = b12.y;
    v9 = b12.x;
    v10 = (s64 *) (&data_02124d24);
    v11 = b12.z;
    if (((SQUARE_SUM2(v9, v8) + (s64) v11 * v11)) < (*v10)) {
        return;
    }
    v12 = &b12;
    func_02006a20(v12, v12);
    v13 = data_02124e64;
    MTX_RotAxis43(&b24, &b12, v13[v6 >> 4 << 1], v13[(v6 >> 4 << 1) + 1]);
    v14 = &a0->mMotion.mRotation;
    func_01ff810c(v14, &b24, v14);
}

void func_020a7e78(struct Unk0207d42cB **a0) {
    data_021555fc = func_020038a8((s32 *) a0, 0x18);
}

void func_020a7e64(void) {
    data_021555fc = 0;
}

s32 func_020a7e48(void) {
    return data_0213e8f8 + 0x2008;
}

s32 func_020a7e24(void) {
    return data_0213e8f8 + data_02159e78->mUnk_0c;
}

s32 func_020a7e14(void) {
    return data_0213e8fc;
}

s32 func_020a7e04(void) {
    return data_0213e8f4;
}

s32 func_020a7df4(void) {
    return data_0213e8f0;
}

void func_020a7de0(s32 a0) {
    data_021555fc->mUnk_08 = a0;
}

void func_020a7dc0(void *a0) {
    *(Vec3 *) a0 = data_021555fc->mUnk_0c.mUnk_00;
}

void func_020a7dac(s32 a0) {
    data_021555fc->mUnk_00 = a0;
}

s32 func_020a7d98(void) {
    return data_021555fc->mUnk_00;
}

void func_020a7d84(s32 a0) {
    data_021555fc->mUnk_04 = a0;
}

s32 func_020a7d20(Vec3 *a0) {
    struct Unk021555fcB *v1;
    struct Unk020b777cB b4;
    Vec3 b12;

    v1 = data_021555fc;
    b12.x = 0;
    b12.y = 0;
    b12.z = 0;
    func_020b777c(a0, &b12, &b4.mUnk_04, &b4, &b4.mUnk_02);
    v1->mUnk_00 = b4.mUnk_02;
    v1->mUnk_04 = a0->y;
    v1->mUnk_08 = 0;
    return 0;
}

void func_020a7c84(void) {
    struct Unk020a7c84Z *v1;
    struct Unk021555fcB *v2;
    struct Unk020b777cB b4;
    Vec3 b12;
    Vec3 b24;

    v1 = func_0200c488(0xd, 0);
    b12.x = -v1->mUnk_08;
    b12.y = -v1->mUnk_0c;
    b12.z = -v1->mUnk_10;
    b12.y = data_0213e8fc;
    v2 = data_021555fc;
    b24.x = 0;
    b24.y = 0;
    b24.z = 0;
    func_020b777c(&b12, &b24, &b4.mUnk_04, &b4, &b4.mUnk_02);
    v2->mUnk_00 = b4.mUnk_02;
    v2->mUnk_04 = b12.y;
}

void func_020a7af4(void) {
    struct Unk021555fcB *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    Vec3 b4;

    v1 = data_021555fc;
    v2 = v1->mUnk_08;
    switch (v2) {
        case 0:
            if ((u16) (data_0214d5fc.mUnk_02 & 0x20) != 0) {
                v1->mUnk_00 = v1->mUnk_00 - 0x100;
            }
            if ((u16) (data_0214d5fc.mUnk_02 & 0x10) != 0) {
                v1->mUnk_00 = v1->mUnk_00 + 0x100;
            }
            if ((u16) (data_0214d5fc.mUnk_02 & 0x80) != 0) {
                v1->mUnk_04 = v1->mUnk_04 - 0x400;
                v3 = data_0213e8f0;
                if (v1->mUnk_04 < v3) {
                    v1->mUnk_04 = v3;
                }
            }
            if ((u16) (data_0214d5fc.mUnk_02 & 0x40) != 0) {
                v1->mUnk_04 = v1->mUnk_04 + 0x400;
                v4 = data_0213e8f4;
                if (v1->mUnk_04 > v4) {
                    v1->mUnk_04 = v4;
                }
            }
            v5 = data_0213e8f0;
            if (v1->mUnk_04 < v5) {
                v1->mUnk_04 = v5;
            }
            v6 = data_0213e8f4;
            if (v1->mUnk_04 > v6) {
                v1->mUnk_04 = v6;
            }
            break;
        case 1:
            v1->mUnk_04 = data_0213e8fc;
            break;
        case 2:
            break;
    }
    b4.x = 0;
    b4.y = 0;
    b4.z = 0;
    func_020b780c(&data_021555fc->mUnk_0c, &b4, data_0213e8f8 + data_02159e78->mUnk_0c, 0, v1->mUnk_00);
    data_021555fc->mUnk_0c.mUnk_00.y = v1->mUnk_04;
}
