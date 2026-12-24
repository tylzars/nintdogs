#include "main/code_02110104.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_020aa218.h"
#include "code_020aff08.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"
#include "main/code_0210f74c.h"
#include "main/code_0211078c.h"

static inline s32 func_02110104_inline(s32 a0, s32 a1) {
    return MUL_FIXED12_ROUNDED_S64(a0, a1);
}

static inline void func_02110104_inline2(struct ItemObject *a0, s32 a1) {
    Vec3 *v1;

    v1 = &a0->mModelObject.mScale;
    v1->x = a1;
    v1->y = a1;
    v1->z = a1;
}

static inline void func_02110104_inline3(Vec3 *a0, s32 a1, s32 a2, s32 a3) {
    a0->x = a1;
    a0->y = a2;
    a0->z = a3;
}

void func_02110104(struct ItemObject *a0) {
    struct Unk02110104E *v1;
    s32 v2;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    Vec3 *v17;
    s32 v18;
    Vec3 *v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    Vec3 *v24;
    Vec3 *v25;
    s32 v26;
    s32 v27;
    s32 *v28;
    s32 v29;
    s32 v30;
    Vec3 *v31;
    s32 v32;
    Vec3 *v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    s32 v47;
    Vec3 *v48;
    Vec3 *v49;
    s32 v50;
    Vec3 *v51;
    s32 v52;
    Vec3 b24;
    Vec3 b36;
    Vec3 b48;
    Vec3 b60;

    v1 = a0->mWork;
    func_02044980(a0->mStatus.mUnk_10);
    v2 = FX_Div(v1->mUnk_04 << 0xc, 0x32000);
    func_02110104_inline3(&b24, a0->mMotion.mRotation.mRows[0].x, a0->mMotion.mRotation.mRows[0].y,
                          a0->mMotion.mRotation.mRows[0].z);
    func_02110104_inline3(&b36, a0->mMotion.mRotation.mRows[1].x, a0->mMotion.mRotation.mRows[1].y,
                          a0->mMotion.mRotation.mRows[1].z);
    func_02110104_inline3(&b48, a0->mMotion.mRotation.mRows[2].x, a0->mMotion.mRotation.mRows[2].y,
                          a0->mMotion.mRotation.mRows[2].z);
    v9 = v1->mUnk_00 + 1;
    v1->mUnk_00 = v9 % 0xffff;
    if ((u16) (data_0214d5fc.mUnk_02 & 1) != 0) {
        v10 = v1->mUnk_04;
        if (v10 < 0x3c) {
            v1->mUnk_04 = v10 + 1;
        }
    } else {
        v11 = v1->mUnk_04;
        if (v11 > 0) {
            v12 = v1->mUnk_00;
            if (v12 % 2 == 0) {
                v1->mUnk_04 = v11 - 1;
            }
        }
    }
    if (v1->mUnk_04 > 0x32) {
        v1->mUnk_04 = 0x32;
    }
    v13 = FX_Div(v1->mUnk_04 << 0xc, 0x32000);
    v14 = v2 << 1;
    v1->mUnk_08 = (s32) ((((s64) v13 << 0xd) + 0x800) >> 12);
    v1->mUnk_0c = v1->mUnk_0c + v1->mUnk_08;
    v15 = MUL_FIXED12_ROUNDED_S64(v14, 0x29);
    if (v15 > 0x29) {
        v15 = 0x29;
    }
    v16 = data_0214d5fc.mUnk_02;
    if ((u16) (v16 & 0x40) != 0) {
        v17 = &b48;
        func_01ff832c(-v15, &b36, v17, v17);
    } else {
        v18 = b48.y;
        if (v18 < -0x14) {
            b48.y = v18 + 0x14;
        }
    }
    if ((u16) (data_0214d5fc.mUnk_02 & 0x80) != 0) {
        v19 = &b48;
        func_01ff832c(v15, &b36, v19, v19);
    } else {
        v20 = b48.y;
        if (v20 > 0x14) {
            b48.y = v20 - 0x14;
        }
    }
    v21 = b48.y;
    if (v21 > 0x800 || v21 < -0x800) {
        v22 = a0->mMotion.mRotation.mRows[2].z;
        v23 = a0->mMotion.mRotation.mRows[2].y;
        b48.x = a0->mMotion.mRotation.mRows[2].x;
        b48.y = v23;
        b48.z = v22;
    }
    if ((u16) (data_0214d5fc.mUnk_02 & 0x10) != 0) {
        v24 = &b48;
        func_01ff832c(-v15 << 1, &b24, v24, v24);
    }
    if ((u16) (data_0214d5fc.mUnk_02 & 0x20) != 0) {
        v25 = &b48;
        func_01ff832c(v15 << 1, &b24, v25, v25);
    }
    v26 = 0x1000 - v2;
    v27 = MUL_FIXED12_ROUNDED_S64(v2, 6);
    a0->mMotion.mVelocity.y = a0->mMotion.mVelocity.y + (v27 - MUL_FIXED12_ROUNDED_S64(v26, 0x12));
    v28 = &a0->mMotion.mVelocity.y;
    if (a0->mMotion.mVelocity.y < 0) {
        *v28 = *v28 + v27;
        if (a0->mMotion.mPos.y < 0x1000) {
            *v28 = *v28 + v27;
        }
        if (a0->mMotion.mPos.y < 0x800) {
            a0->mMotion.mVelocity.y = a0->mMotion.mVelocity.y + v27;
        }
    }
    v29 = b48.y;
    v30 = MUL_FIXED12_ROUNDED_S64(v2, 0xa) << 2;
    v31 = &b60;
    *v31 = b48;
    v32 = -MUL_FIXED12_ROUNDED_S64(v29, v30);
    b60.y = 0;
    v35 = &a0->mMotion.mVelocity;
    b60.x = func_02110104_inline(b60.x, v32);
    b60.y = func_02110104_inline(b60.y, v32);
    b60.z = func_02110104_inline(b60.z, v32);
    VEC_Add(v31, v35, v35);
    v36 = a0->mMotion.mVelocity.z;
    v37 = a0->mMotion.mVelocity.x;
    v38 = FX_Sqrt(MUL_FIXED12_ROUNDED_S64(v37, v37) + MUL_FIXED12_ROUNDED_S64(v36, v36));
    if (v38 > 0x1ec) {
        v39 = FX_Div(0x1ec, v38);
        v40 = a0->mMotion.mVelocity.x;
        a0->mMotion.mVelocity.x = MUL_FIXED12_ROUNDED_S64(v40, v39);
        v41 = a0->mMotion.mVelocity.z;
        a0->mMotion.mVelocity.z = MUL_FIXED12_ROUNDED_S64(v41, v39);
    }
    v42 = a0->mMotion.mVelocity.x;
    v43 = v42 >> 6;
    if (v43 > 0) {
        a0->mMotion.mVelocity.x = v42 - v43;
    } else {
        if (v42 > 0) {
            a0->mMotion.mVelocity.x = v42 - 1;
        }
        v44 = a0->mMotion.mVelocity.x;
        if (v44 < 0) {
            a0->mMotion.mVelocity.x = v44 + 1;
        }
    }
    v45 = a0->mMotion.mVelocity.z;
    v46 = v45 >> 6;
    if (v46 > 0) {
        a0->mMotion.mVelocity.z = v45 - v46;
    } else {
        if (v45 > 0) {
            a0->mMotion.mVelocity.z = v45 - 1;
        }
        v47 = a0->mMotion.mVelocity.z;
        if (v47 < 0) {
            a0->mMotion.mVelocity.z = v47 + 1;
        }
    }
    if (a0->mMotion.mVelocity.y > 0x148) {
        a0->mMotion.mVelocity.y = 0x148;
    }
    v48 = &b48;
    VEC_Normalize(v48, v48);
    v49 = &b24;
    v50 = -b48.x;
    b24.x = b48.z;
    b24.z = v50;
    VEC_Normalize(v49, v49);
    VEC_CrossProduct(&b48, &b24, &b36);
    a0->mMotion.mRotation.mRows[0].x = b24.x;
    v51 = &a0->mMotion.mPos;
    a0->mMotion.mRotation.mRows[0].y = b24.y;
    a0->mMotion.mRotation.mRows[0].z = b24.z;
    a0->mMotion.mRotation.mRows[1].x = b36.x;
    a0->mMotion.mRotation.mRows[1].y = b36.y;
    a0->mMotion.mRotation.mRows[1].z = b36.z;
    a0->mMotion.mRotation.mRows[2].x = b48.x;
    a0->mMotion.mRotation.mRows[2].y = b48.y;
    a0->mMotion.mRotation.mRows[2].z = b48.z;
    VEC_Add(v51, &a0->mMotion.mVelocity, v51);
    func_020aff08(a0, a0->mRadius, &a0->mHalfExtents, &a0->mFaceWeights,
                  func_020b1d6c(a0->mStatus.mActiveFrames, a0->mRadius), (s32(*)()) func_021108b8, 0,
                  (s32(*)()) func_021107c8, (s32(*)()) func_021107b4, (s32(*)()) func_0211078c);
    if (a0->mMotion.mPos.y >= 0x9f80) {
        a0->mMotion.mPos.y = 0x9f80;
        a0->mMotion.mVelocity.y = 0;
    }
    v52 = FX_Div(a0->mMotion.mPos.y, 0x9f80);
    a0->mStatus.mShadowScale = 0x7d0 - MUL_FIXED12_ROUNDED_S64(v52, 0x3e8);
    func_02110104_inline2(a0->mShadow, a0->mStatus.mShadowScale);
    func_0208b3dc(&a0->mSound, 4, v1->mUnk_08);
}
