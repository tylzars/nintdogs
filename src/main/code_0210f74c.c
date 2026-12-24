#include "main/code_0210f74c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "matrix_4x3_basic_2.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020aa218.h"
#include "code_020af390.h"
#include "code_020b0e44.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffab98.h"
#include "main/code_0210e4ac.h"
#include "main/code_0210f100.h"
#include "main/code_02110104.h"
#include "sin_cos_table.h"

void func_021100c0(struct ItemObject *a0) {
    s32 v1;

    v1 = a0->mStatus.mState;
    switch (v1) {
        default:
            return;
        case 2:
            func_020afbc4(a0);
            return;
        case 1:
            func_02110104(a0);
            return;
    }
}

void func_02110058(struct NNSG3dRS *a0, MtxFx43 *a1) {
    const s16 *v1;
    s32 v2;
    MtxFx43 b0;

    v1 = data_02124e64;
    v2 = data_027c0b64->mUnk_214->mUnk_0c >> 4 << 1;
    MTX_RotY43_(&b0, v1[v2], v1[v2 + 1]);
    func_01ff810c(&b0, a1, a1);
}

void func_0210fff0(struct NNSG3dRS *a0, MtxFx43 *a1) {
    const s16 *v1;
    s32 v2;
    MtxFx43 b0;

    v1 = data_02124e64;
    v2 = data_027c0b64->mUnk_214->mUnk_0c >> 4 << 1;
    MTX_RotX43_(&b0, v1[v2], v1[v2 + 1]);
    func_01ff810c(&b0, a1, a1);
}

void func_0210fe90(struct ItemObject *a0, struct Unk0207d42cB **a1, s32 a2) {
    struct Unk0210fe90B *v1;
    s32 v2;

    func_020a7924(a0, (s16) a2);
    a0->mWork = func_020038a8(a1, 0x3c);
    a0->mEnterStateCallback = func_0210fe08;
    a0->mUpdateStateCallback = func_0210f0ac;
    v1 = a0->mWork;
    v1->mUnk_00 = 0;
    v1->mUnk_04 = 0;
    a0->mMotion.mVelocity.x = 0;
    a0->mMotion.mVelocity.y = 0;
    a0->mMotion.mVelocity.z = 0;
    v1->mUnk_08 = 0;
    v1->mUnk_24 = 0;
    v1->mUnk_34 = 0;
    v2 = a0->mStatus.mKind;
    switch (v2) {
        case 0x40:
            a0->mRadius = 0x333;
            a0->mStatus.mReactionOverride = 1;
            a0->mStatus.mShadowScale = 0x5dc;
            v1->mUnk_0c = 0x600;
            v1->mUnk_14 = 0x10;
            v1->mUnk_1c = 0x1d0;
            v1->mUnk_20 = 0xd0;
            break;
        case 0x41:
            a0->mRadius = 0x333;
            a0->mStatus.mReactionOverride = 0;
            a0->mStatus.mShadowScale = 0x708;
            v1->mUnk_0c = 0x800;
            v1->mUnk_14 = 8;
            v1->mUnk_1c = 0x1d0;
            v1->mUnk_20 = 0xd0;
            break;
        case 0x42:
            a0->mRadius = 0x333;
            a0->mStatus.mReactionOverride = 2;
            a0->mStatus.mShadowScale = 0x5dc;
            v1->mUnk_0c = 0x400;
            v1->mUnk_14 = 0x19;
            v1->mUnk_1c = 0x1d0;
            v1->mUnk_20 = 0xd0;
            break;
    }
    v1->mUnk_10 = v1->mUnk_0c;
    v1->mUnk_18 = v1->mUnk_14;
}

void func_0210fe80(struct ItemObject *a0, struct Unk0207d42cB **a1) {
    func_0210fe90(a0, a1, 0x40);
}

void func_0210fe70(struct ItemObject *a0, struct Unk0207d42cB **a1) {
    func_0210fe90(a0, a1, 0x41);
}

void func_0210fe60(struct ItemObject *a0, struct Unk0207d42cB **a1) {
    func_0210fe90(a0, a1, 0x42);
}

void func_0210fe08(struct ItemObject *a0) {
    switch (a0->mStatus.mState) {
        case 0:
            func_020a7460(a0);
            return;
        case 1:
            return;
        case 2:
            func_020a7470(a0);
            return;
    }
}

s32 func_0210fcf4(struct ItemObject *a0, s32 a1) {
    struct Unk0210fe90B *v1;
    Vec3 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    Vec3 *v9;
    s32 v10;
    s32 v11;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;

    v1 = a0->mWork;
    v2 = &b24;
    v3 = a0->mMotion.mRotation.mRows[0].z;
    v4 = a0->mMotion.mRotation.mRows[0].y;
    b0.x = a0->mMotion.mRotation.mRows[0].x;
    b0.y = v4;
    b0.z = v3;
    v5 = a0->mMotion.mRotation.mRows[2].z;
    v6 = a0->mMotion.mRotation.mRows[2].y;
    b24.x = a0->mMotion.mRotation.mRows[2].x;
    b24.y = v6;
    b24.z = v5;
    v7 = a0->mMotion.mRotation.mRows[1].z;
    v8 = a0->mMotion.mRotation.mRows[1].y;
    b12.x = a0->mMotion.mRotation.mRows[1].x;
    b12.y = v8;
    b12.z = v7;
    func_01ff832c(a1, &b0, v2, v2);
    v9 = &b24;
    func_02006a20(v9, v9);
    VEC_CrossProduct(&b12, &b24, &b0);
    a0->mMotion.mRotation.mRows[0].x = b0.x;
    a0->mMotion.mRotation.mRows[0].y = b0.y;
    a0->mMotion.mRotation.mRows[0].z = b0.z;
    a0->mMotion.mRotation.mRows[1].x = b12.x;
    a0->mMotion.mRotation.mRows[1].y = b12.y;
    a0->mMotion.mRotation.mRows[1].z = b12.z;
    a0->mMotion.mRotation.mRows[2].x = b24.x;
    a0->mMotion.mRotation.mRows[2].y = b24.y;
    a0->mMotion.mRotation.mRows[2].z = b24.z;
    v10 = v1->mUnk_04;
    if (v10 != 1) {
        return v10;
    }
    v11 = VEC_DotProduct(&b24, &v1->mUnk_28);
    if (v11 <= 0xe66) {
        v11 = v1->mUnk_04 + 1;
        v1->mUnk_04 = v11;
    }
    return v11;
}

static inline void func_0210f74c_inline2(Vec3 *a0, s32 a1, s32 a2, s32 a3) {
    a0->x = a1;
    a0->y = a2;
    a0->z = a3;
}

static inline s64 func_0210f74c_inline(const Vec3 *a0) {
    return SQUARE_SUM3(a0->x, a0->y, a0->z);
}

static inline s32 func_0210f904_inline(s32 a0, s32 a1) {
    return MUL_FIXED12_ROUNDED(a0, a1);
}

static inline s32 func_0210f904_inline2(Vec3 *a0) {
    return func_0210f74c_inline(a0) < data_02124d24 ? 0 : func_02006a20(a0, a0);
}

void func_0210f904(struct ItemObject *a0, Vec3 *a1) {
    struct Unk0210fe90B *v1;
    s16 v14;
    void *v29;
    s32 v37;
    s32 v40;
    Vec3 b48;
    Vec3 b60;
    Vec3 b72;

    v1 = a0->mWork;
    b60 = *a1;
    if (b60.x > 0x334) {
        b60.x = 0x334;
    }
    if (b60.y > 0x334) {
        b60.y = 0x334;
    }
    if (b60.z > 0x334) {
        b60.z = 0x334;
    }
    if (b60.x < -0x334) {
        b60.x = -0x334;
    }
    if (b60.y < -0x334) {
        b60.y = -0x334;
    }
    if (b60.z < -0x334) {
        b60.z = -0x334;
    }
    VEC_Add(&a0->mMotion.mPos, &b60, &a0->mMotion.mPos);
    func_0210f74c_inline2(&b48, a0->mMotion.mRotation.mRows[2].x, a0->mMotion.mRotation.mRows[2].y,
                          a0->mMotion.mRotation.mRows[2].z);
    a0->mMotion.mVelocity.x += (a1->x >> 1) - func_0210f904_inline(v1->mUnk_08, b48.x);
    a0->mMotion.mVelocity.z += (a1->z >> 1) - func_0210f904_inline(v1->mUnk_08, b48.z);
    if (a0->mMotion.mVelocity.x > 0x99c) {
        a0->mMotion.mVelocity.x = 0x99c;
    }
    if (a0->mMotion.mVelocity.y > 0x99c) {
        a0->mMotion.mVelocity.y = 0x99c;
    }
    if (a0->mMotion.mVelocity.z > 0x99c) {
        a0->mMotion.mVelocity.z = 0x99c;
    }
    if (a0->mMotion.mVelocity.x < -0x99c) {
        a0->mMotion.mVelocity.x = -0x99c;
    }
    if (a0->mMotion.mVelocity.y < -0x99c) {
        a0->mMotion.mVelocity.y = -0x99c;
    }
    if (a0->mMotion.mVelocity.z < -0x99c) {
        a0->mMotion.mVelocity.z = -0x99c;
    }
    for (v14 = 0; v14 < 3; v14++) {
        if ((a0->mContactFlags & (1 << v14 + 3)) != 0) {
            v29 = func_01ffdb08(v14);
            if (v29 != 0) {
                func_02027658(v29, &b72);
                VEC_Subtract(&b72, &a0->mMotion.mPos, &b72);
                if (func_0210f904_inline2(&b72) == 0) {
                    return;
                }
                v37 = VEC_DotProduct(&b72, &b48);
                v40 = func_0210f904_inline(v37, v1->mUnk_08);
                func_0210f74c_inline2(&v1->mUnk_28, a0->mMotion.mRotation.mRows[2].x, a0->mMotion.mRotation.mRows[2].y,
                                      a0->mMotion.mRotation.mRows[2].z);
                if (v40 >= 0x19a) {
                    if (v40 < 0x333) {
                        func_020b19f8(a0, v29, 2);
                        v1->mUnk_04 = 0x19;
                        if ((a0->mMotion.mPos.x & 1) == 0) {
                            v1->mUnk_24 = 0x4cd;
                        } else {
                            v1->mUnk_24 = -0x4cd;
                        }
                        func_0208b9c8(&a0->mSound, 0xa);
                        v1->mUnk_38 = 0xa;
                    } else if (v40 < 0x59a) {
                        func_020b19f8(a0, v29, 3);
                        v1->mUnk_04 = 0x32;
                        if ((a0->mMotion.mPos.x & 1) == 0) {
                            v1->mUnk_24 = 0x800;
                        } else {
                            v1->mUnk_24 = -0x800;
                        }
                        func_0208b9c8(&a0->mSound, 9);
                        v1->mUnk_38 = 9;
                    } else {
                        func_020b19f8(a0, v29, 4);
                        v1->mUnk_04 = 0x50;
                        if ((a0->mMotion.mPos.x & 1) == 0) {
                            v1->mUnk_24 = 0xccd;
                        } else {
                            v1->mUnk_24 = -0xccd;
                        }
                        func_0208b9c8(&a0->mSound, 8);
                        v1->mUnk_38 = 8;
                    }
                }
            }
        }
    }
}

void func_0210f8f8(struct ItemObject *a0) {
    a0->mMotion.mPos.y = 0;
}

void func_0210f74c(struct ItemObject *a0, Vec3 *a1) {
    struct Unk0210fe90B *v1;
    s32 v3;
    s32 v22;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    Vec3 b36;

    v1 = a0->mWork;
    func_020b103c((struct Unk020c3b60 *) a0, a1, 0x333, 0);
    v3 = v1->mUnk_08;
    v1->mUnk_08 = v3 - (v3 >> 4);
    b36 = a0->mMotion.mPos;
    func_0210f74c_inline2(&b0, a0->mMotion.mRotation.mRows[0].x, a0->mMotion.mRotation.mRows[0].y,
                          a0->mMotion.mRotation.mRows[0].z);
    func_0210f74c_inline2(&b24, a0->mMotion.mRotation.mRows[2].x, a0->mMotion.mRotation.mRows[2].y,
                          a0->mMotion.mRotation.mRows[2].z);
    func_0210f74c_inline2(&b12, a0->mMotion.mRotation.mRows[1].x, a0->mMotion.mRotation.mRows[1].y,
                          a0->mMotion.mRotation.mRows[1].z);
    if (func_0210f74c_inline(&b36) >= data_02124d24) {
        func_02006a20(&b36, &b36);
    }
    if (v1->mUnk_08 > 0) {
        func_01ff832c(0xfffffe66, &b36, &b24, &b24);
    } else {
        func_01ff832c(0x19a, &b36, &b24, &b24);
    }
    func_02006a20(&b24, &b24);
    VEC_CrossProduct(&b12, &b24, &b0);
    VEC_CrossProduct(&b0, &b12, &b24);
    a0->mMotion.mRotation.mRows[0].x = b0.x;
    a0->mMotion.mRotation.mRows[0].y = b0.y;
    a0->mMotion.mRotation.mRows[0].z = b0.z;
    a0->mMotion.mRotation.mRows[1].x = b12.x;
    a0->mMotion.mRotation.mRows[1].y = b12.y;
    a0->mMotion.mRotation.mRows[1].z = b12.z;
    a0->mMotion.mRotation.mRows[2].x = b24.x;
    a0->mMotion.mRotation.mRows[2].y = b24.y;
    a0->mMotion.mRotation.mRows[2].z = b24.z;
    v22 = v1->mUnk_08;
    if (v22 <= 0) {
        v22 = -v22;
    }
    if (v22 > 0xa4) {
        v1->mUnk_38 = 1;
    }
    if (a0->mStatus.mActiveFrames == 0x3c) {
        a0->mStatus.mActiveFrames = 0;
    }
}
