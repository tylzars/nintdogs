#include "main/code_0210c990.h"
#include "main/code_0210d51c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020a9624.h"
#include "code_020aa218.h"
#include "code_020af390.h"
#include "code_020aff08.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020dbb00.h"
#include "main/code_0210b39c.h"
#include "main/code_0210d5dc.h"

struct Unk0210d3dcZ data_0214a008 = {{0, 0x334, 0x802}};

static inline void func_0210d178_inline(Vec3 *a0, s32 a1) {
    a0->x = a1;
    a0->y = a1;
    a0->z = a1;
}

static inline s32 func_0210d3dc_inline(s32 a0) {
    struct ItemManager *v1;
    s32 v2;
    s16 v3;

    v1 = gItemManager;
    v2 = v1->mUnk_00[0] * 0x10dcd + 1;
    v3 = (u16) (v2 & 0xfff);
    v1->mUnk_00[0] = v2;
    return MUL_FIXED12_ROUNDED(v3, a0);
}

void func_0210d3dc(struct ItemObject *a0, s32 a1) {
    s32 v1;
    u32 v2;
    s16 v6;
    void *v8;
    s32 v9;
    s32 v10;
    struct Unk0210d3dcZ b0;
    struct Unk0210d178B *v11;

    b0 = data_0214a008;
    v1 = 0;
    v11 = a0->mWork;
    v2 = v11->mUnk_10;
    if (v2 > 0x12c) {
        v1 = v2 < 0x258 ? 1 : 2;
    }
    v6 = 0;
    if (func_0210d3dc_inline(0x1000) < ((s32 *) &b0)[v1]) {
        do {
            v8 = func_01ffdb08(v6);
            if (v8 != 0) {
                if (v6 == a1) {
                    func_0202706c(v8, 2);
                } else {
                    func_0202706c(v8, 4);
                    func_020274a8(v8, &a0->mMotion.mPos);
                }
            }
            v6++;
        } while (v6 < 3);
        func_0210d9e8(a0);
    }
    v9 = 1;
    v10 = a0->mContactFlags;
    if (v9 << a1 != 0) {
        v9 = 0;
    }
    a0->mContactFlags = v10 & v9;
}

void func_0210d178(struct ItemObject *a0) {
    struct Unk0210d178B *v1;
    s32 v2;
    s32 v4;
    s32 v7;
    s32 v8;
    s32 v9;

    v1 = a0->mWork;
    func_02044980(a0->mStatus.mUnk_10);
    if ((data_02159e94->mUnk_c4 & 2) != 0) {
        if (v1->mUnk_04 != 0) {
            a0->mModelObject.mScale.x = a0->mModelObject.mScale.x - 0x29;
            if (a0->mModelObject.mScale.x < 0x17b4) {
                v1->mUnk_04 = 0;
                v1->mUnk_08 = v1->mUnk_08 + 1;
            }
        } else {
            v2 = a0->mModelObject.mScale.x;
            if (v2 < 0x1806) {
                v4 = 0x10f6 - FX_Div(v2, 0x1806);
                v7 = MUL_FIXED12_ROUNDED(v4, 0xa4) + (func_0210d3dc_inline(0x1000) >> 0xa);
                a0->mModelObject.mScale.x = a0->mModelObject.mScale.x + v7;
                a0->mModelObject.mScale.y = a0->mModelObject.mScale.y + v7;
                a0->mModelObject.mScale.z = a0->mModelObject.mScale.z + v7;
            } else if (v1->mUnk_08 <= 3) {
                v1->mUnk_04 = 1;
            } else {
                func_0210d9e8(a0);
            }
        }
        func_0208b5c4((struct SoundEmitter *) (&a0->mSound), 7);
        v1->mUnk_0c = 0;
    } else {
        v1->mUnk_0c = v1->mUnk_0c + 1;
        if (v1->mUnk_0c >= 0xa) {
            v1->mUnk_0c = 0xa;
            if (a0->mStatus.mState != 3) {
                a0->mModelObject.mScale.x = a0->mModelObject.mScale.x - 0x29;
                v8 = a0->mModelObject.mScale.x;
                if (v8 < 0x4ce) {
                    a0->mModelObject.mScale.x = 0x4ce;
                } else {
                    func_0208b3dc(&a0->mSound, 8, v8);
                }
            }
            v1->mUnk_04 = 0;
            v1->mUnk_08 = v1->mUnk_08 + 1;
        }
    }
    a0->mModelObject.mScale.y = a0->mModelObject.mScale.x;
    a0->mModelObject.mScale.z = a0->mModelObject.mScale.x;
    v9 = a0->mModelObject.mScale.x;
    a0->mStatus.mShadowScale = MUL_FIXED12_ROUNDED(v9, 0xb00);
    func_0210d178_inline(&a0->mShadow->mModelObject.mScale, a0->mStatus.mShadowScale);
}

void func_0210cfec(struct ItemObject *a0) {
    void *v1;
    Vec3 *v2;
    Vec3 *v3;
    s32 v4;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    Vec3 b36;

    v1 = func_02044980(a0->mStatus.mUnk_10);
    func_020a8128(a0, &a0->mMotion.mPos);
    func_02044980(a0->mStatus.mUnk_10);
    v2 = &b36;
    *v2 = data_02159e94->mUnk_1c->mUnk_00.mUnk_30;
    VEC_Subtract(&a0->mMotion.mPos, v2, &b12);
    b12.y = 0;
    v3 = &b12;
    func_02006a20(v3, v3);
    b0.x = 0;
    b0.z = 0;
    b0.y = -0x1000;
    VEC_CrossProduct(&b12, &b0, &b24);
    a0->mMotion.mRotation.mRows[0].x = b24.x;
    a0->mMotion.mRotation.mRows[0].y = b24.y;
    a0->mMotion.mRotation.mRows[0].z = b24.z;
    a0->mMotion.mRotation.mRows[1].x = b12.x;
    a0->mMotion.mRotation.mRows[1].y = b12.y;
    a0->mMotion.mRotation.mRows[1].z = b12.z;
    a0->mMotion.mRotation.mRows[2].x = b0.x;
    a0->mMotion.mRotation.mRows[2].y = b0.y;
    a0->mMotion.mRotation.mRows[2].z = b0.z;
    if (gItemManager->mUnk_24 != 0) {
        func_020afbc4(a0);
        return;
    }
    if (v1 == 0) {
        return;
    }
    v4 = a0->mModelObject.mScale.x;
    if (func_020dc3d4(v1, &a0->mMotion.mPos, MUL_FIXED12_ROUNDED(v4, 0x166c)) != 0) {
        func_020afbf4(a0);
        func_0208b9c8((struct SoundEmitter *) (&a0->mSound), 5);
    }
    func_0210d178(a0);
}

void func_0210cdb8(struct ItemObject *a0) {
    struct Unk0203b934_108 *v1;
    Vec3 *v2;
    Vec3 *v3;
    struct Unk0203b934_108 *v4;
    s32 v5;
    s32 v6;
    struct Unk0210cdb8X b8;
    Vec3 b20;
    Vec3 b32;
    Vec3 b44;
    Vec3 b56;

    v1 = func_02044980(a0->mStatus.mUnk_10);
    if (v1 == 0) {
        return;
    }
    a0->mMotion.mPos = data_02159e94->mUnk_9c;
    func_02044980(a0->mStatus.mUnk_10);
    v2 = &b56;
    *v2 = data_02159e94->mUnk_1c->mUnk_00.mUnk_30;
    VEC_Subtract(&a0->mMotion.mPos, v2, &b32);
    b32.y = 0;
    v3 = &b32;
    func_02006a20(v3, v3);
    b20.x = 0;
    b20.z = 0;
    b20.y = -0x1000;
    VEC_CrossProduct(&b32, &b20, &b44);
    a0->mMotion.mRotation.mRows[0].x = b44.x;
    a0->mMotion.mRotation.mRows[0].y = b44.y;
    a0->mMotion.mRotation.mRows[0].z = b44.z;
    a0->mMotion.mRotation.mRows[1].x = b32.x;
    a0->mMotion.mRotation.mRows[1].y = b32.y;
    a0->mMotion.mRotation.mRows[1].z = b32.z;
    a0->mMotion.mRotation.mRows[2].x = b20.x;
    a0->mMotion.mRotation.mRows[2].y = b20.y;
    a0->mMotion.mRotation.mRows[2].z = b20.z;
    v4 = data_02159e94;
    if ((v4->mUnk_82.mUnk_02 & 1) == 0 || gItemManager->mUnk_24 != 0) {
        b8.mUnk_00 = v4->mUnk_1c->mUnk_00.mUnk_48;
        func_020a9734(v1, &a0->mMotion.mPos, 0x40, 0x40, 0x80, &a0->mMotion);
        v5 = b8.mUnk_00.x;
        a0->mMotion.mVelocity.x = a0->mMotion.mVelocity.x + MUL_FIXED12_ROUNDED(v5, 0x1ec);
        v6 = b8.mUnk_00.z;
        a0->mMotion.mVelocity.z = a0->mMotion.mVelocity.z + MUL_FIXED12_ROUNDED(v6, 0x1ec);
        if (a0->mMotion.mVelocity.y > 0x802) {
            a0->mMotion.mVelocity.y = 0x802;
        }
        if (a0->mMotion.mVelocity.y < -0x802) {
            a0->mMotion.mVelocity.y = -0x802;
        }
        func_020afbc4(a0);
        func_02044838(func_0208b948(&a0->mSound, 4, VEC_Mag((Vec3 *) (&a0->mMotion.mVelocity))));
    } else {
        func_0210d178(a0);
    }
}

s32 func_0210cd5c(struct Motion *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a0->mVelocity.x;
    if (v1 > a1) {
        return 1;
    }
    v2 = -a1;
    if (v1 < v2) {
        return 1;
    }
    v3 = a0->mVelocity.y;
    if (v3 > a1) {
        return 1;
    }
    if (v3 < v2) {
        return 1;
    }
    v4 = a0->mVelocity.z;
    if (v4 > a1) {
        return 1;
    }
    return v4 < v2;
}

void func_0210c990(struct ItemObject *a0) {
    struct Unk0210d178B *v1;
    s32 v2;
    Vec3 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    Vec3 *v23;
    Vec3 *v24;
    Vec3 b24;
    Vec3 b36;
    Vec3 b48;

    v1 = a0->mWork;
    func_02044980(a0->mStatus.mUnk_10);
    v1->mUnk_10 = v1->mUnk_10 + 1;
    v2 = 8;
    if (func_0210cd5c((struct Motion *) (&a0->mMotion.mVelocity.x), 0x19a) != 0) {
        v2 = 4;
    } else if (func_0210cd5c((struct Motion *) (&a0->mMotion.mVelocity.x), 0x29) != 0) {
        v2 = 6;
    }
    v3 = &a0->mMotion.mPos;
    v4 = a0->mMotion.mVelocity.x;
    a0->mMotion.mVelocity.x = v4 - (v4 >> v2);
    v5 = a0->mMotion.mVelocity.y;
    a0->mMotion.mVelocity.y = v5 - (v5 >> v2);
    v6 = a0->mMotion.mVelocity.z;
    a0->mMotion.mVelocity.z = v6 - (v6 >> v2);
    a0->mMotion.mVelocity.y = a0->mMotion.mVelocity.y - 4;
    VEC_Add(v3, (Vec3 *) &a0->mMotion.mVelocity, v3);
    if ((a0->mItemIndex & 1) == (data_0214cd98->mUnk_28 & 1)) {
        v7 = a0->mModelObject.mScale.x;
        v8 = MUL_FIXED12_ROUNDED(v7, 0x166c);
        func_0210d788(a0, v8);
        a0->mRadius = v8;
        a0->mHalfExtents.x = v8;
        a0->mHalfExtents.y = v8;
        a0->mHalfExtents.z = v8;
        func_020aff08(a0, a0->mRadius, 0, 0, func_020b1d6c(a0->mStatus.mActiveFrames, a0->mRadius),
                      (s32(*)()) func_0210d688, (s32(*)()) func_0210d5dc, 0, (s32(*)()) func_0210d51c,
                      (s32(*)()) func_0210d3dc);
    }
    v9 = a0->mMotion.mVelocity.x;
    if (v9 > 0x10) {
        v10 = 1;
    } else if (v9 < -0x10) {
        v10 = 1;
    } else {
        v11 = a0->mMotion.mVelocity.y;
        if (v11 > 0x10) {
            v10 = 1;
        } else if (v11 < -0x10) {
            v10 = 1;
        } else {
            v12 = a0->mMotion.mVelocity.z;
            v10 = v12 > 0x10 ? 1 : v12 < -0x10;
        }
    }
    if (v10 != 0) {
        if ((a0->mItemIndex & 0x1f) == ((data_0214cd98->mUnk_28 + 1) & 0x1f)) {
            func_020a7ea0(a0, 0x800);
            v19 = a0->mMotion.mRotation.mRows[0].z;
            v20 = a0->mMotion.mRotation.mRows[0].y;
            b24.x = a0->mMotion.mRotation.mRows[0].x;
            b24.y = v20;
            b24.z = v19;
            v21 = a0->mMotion.mRotation.mRows[1].z;
            v22 = a0->mMotion.mRotation.mRows[1].y;
            b36.x = a0->mMotion.mRotation.mRows[1].x;
            b36.y = v22;
            b36.z = v21;
            VEC_CrossProduct(&b24, &b36, &b48);
            v23 = &b24;
            func_02006a20(v23, v23);
            v24 = &b48;
            func_02006a20(v24, v24);
            VEC_CrossProduct(&b48, &b24, &b36);
            a0->mMotion.mRotation.mRows[0].x = b24.x;
            a0->mMotion.mRotation.mRows[0].y = b24.y;
            a0->mMotion.mRotation.mRows[0].z = b24.z;
            a0->mMotion.mRotation.mRows[1].x = b36.x;
            a0->mMotion.mRotation.mRows[1].y = b36.y;
            a0->mMotion.mRotation.mRows[1].z = b36.z;
            a0->mMotion.mRotation.mRows[2].x = b48.x;
            a0->mMotion.mRotation.mRows[2].y = b48.y;
            a0->mMotion.mRotation.mRows[2].z = b48.z;
        } else {
            func_020a7ea0(a0, 0x800);
        }
    } else if ((a0->mItemIndex & 0x1f) == ((data_0214cd98->mUnk_28 + 1) & 0x1f)) {
        a0->mMotion.mVelocity.x = func_0210d3dc_inline(0x6000) - 0x3000 >> 7;
        a0->mMotion.mVelocity.z = func_0210d3dc_inline(0x6000) - 0x3000 >> 7;
    }
}
