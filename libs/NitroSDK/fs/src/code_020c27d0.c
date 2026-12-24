#include "code_020c27d0.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020af390.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_020b81d8.h"
#include "code_020b970c.h"
#include "code_020ba0b0.h"
#include "code_020ba364.h"
#include "code_020c1b80.h"
#include "code_020c2124.h"
#include "code_020c1ce0.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020a8df4.h"
#include "main/code_0211c2b4.h"
#include "main/code_0211c830.h"
#include "matrix_4x3_basic_2.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "scan_text_random.h"
#include "code_02074848.h"
#include "sin_cos_table.h"

s32 data_02140c0c = 0x96000;
s32 data_02140c08 = 0x14000;
s32 data_02140c04 = 0x1e000;
s32 data_02140c00 = 0x14000;
s32 data_02140bfc = 0x64000;

s32 data_02140bf8 = 0xa0000;
s32 data_02140bf4 = -0xa000;
s32 data_02140bf0 = 0xa000;
s32 data_02140bec = 0x14000;
s32 data_02140be8 = 0x3c000;
s32 data_02140be4 = 0x14000;
s32 data_02140be0 = 0x1e000;
s32 data_02140bdc = 0x8000;
s32 data_02140bd8 = 0x32000;
s32 data_02140bd4 = 0x64000;

s32 data_02140bd0 = -0xa000;

s32 data_02140bcc = 0xa000;

s32 data_02140c10 = 0xa000;

static inline s32 func_020c2fec_mul(s32 a0, s32 a1) {
    return MUL_FIXED12_ROUNDED(a0, a1);
}

static inline s32 func_020c2fec_inline(s32 a0, s32 a1) {
    s32 v1;

    v1 = ((s32) rand() << 12) / 0x7fff;
    return a0 + func_020c2fec_mul(a1 - a0, v1);
}

static inline s32 func_020c2fec_inline2(s32 a0) {
    return (s32) (((s64) a0 * 0xb60b60b60bLL + 0x80000000000) >> 44);
}

void func_020c2fec(struct Unk020c2d2c *a0, s32 a1) {
    a0->mUnk_2c = a1;
    if (data_02159e78->mUnk_06 != 0x12) {
        switch (a0->mUnk_2c) {
            case 1:
                a0->mUnk_34 = data_02140c0c;
                a0->mUnk_38 = func_020c2fec_inline2(func_020c2fec_inline(-data_02140c04, -data_02140c08));
                a0->mUnk_3c = data_02140c00;
                a0->mUnk_40 = 0x3e8;
                return;
            case 0:
                a0->mUnk_34 = data_02140c0c;
                a0->mUnk_38 = func_020c2fec_inline2(func_020c2fec_inline(data_02140c08, data_02140c04));
                a0->mUnk_3c = data_02140c00;
                a0->mUnk_40 = 0x3e8;
                return;
            case 2:
                a0->mUnk_34 = data_02140bfc;
                a0->mUnk_38 = func_020c2fec_inline2(func_020c2fec_inline(data_02140bf4, data_02140bf0));
                a0->mUnk_3c = data_02140bec;
                a0->mUnk_40 = 0x1f4;
                return;
        }
    } else {
        switch (a0->mUnk_2c) {
            case 1:
                a0->mUnk_34 = data_02140be8;
                a0->mUnk_38 = func_020c2fec_inline2(func_020c2fec_inline(-data_02140be0, -data_02140be4));
                a0->mUnk_3c = data_02140bdc;
                a0->mUnk_40 = 0x3e8;
                return;
            case 0:
                a0->mUnk_34 = data_02140be8;
                a0->mUnk_38 = func_020c2fec_inline2(func_020c2fec_inline(data_02140be4, data_02140be0));
                a0->mUnk_3c = data_02140bdc;
                a0->mUnk_40 = 0x3e8;
                return;
            case 2:
                a0->mUnk_34 = data_02140bd8;
                a0->mUnk_38 = func_020c2fec_inline2(func_020c2fec_inline(data_02140bd0, data_02140bcc));
                a0->mUnk_3c = data_02140c10;
                a0->mUnk_40 = 0x1f4;
                break;
        }
    }
}

void func_020c2ea8(struct Unk020c2d2c *a0, struct Unk020a561c *a1) {
    s32 v1;
    s32 v2;

    v1 = data_02159e78->mUnk_06 != 0x12 ? 0x19a : 0xcd;
    switch (a0->mUnk_2c) {
        case 1:
            a0->mUnk_38 += 8;
            func_020b2d2c(&a0->mUnk_04, a0->mUnk_34, a0->mUnk_38, a0->mUnk_3c);
            break;
        case 0:
            a0->mUnk_38 -= 8;
            func_020b2d2c(&a0->mUnk_04, a0->mUnk_34, a0->mUnk_38, a0->mUnk_3c);
            break;
        case 2:
            a0->mUnk_34 += v1;
            func_020b2d2c(&a0->mUnk_04, a0->mUnk_34, a0->mUnk_38, a0->mUnk_3c);
            a0->mUnk_04.mUnk_0c.z += 0x14000;
            break;
    }
    a0->mUnk_40--;
    if (a0->mUnk_40 >= 0) {
        return;
    }
    switch (a0->mUnk_2c) {
        default:
            if (a0->mUnk_2c == 2) {
                v2 = a0->mUnk_30 != 0;
            }
            break;
        case 1:
            a0->mUnk_30 = 0;
            v2 = 2;
            break;
        case 0:
            a0->mUnk_30 = 1;
            v2 = 2;
            break;
    }
    func_020c2fec(a0, v2);
}

void func_020c2d2c(struct Unk020c2d2c *a0, struct Unk020a561c *a1) {
    s32 v1;
    s32 v2;
    s32 v4;
    s32 v3;
    Vec3 b0;
    struct Unk020b8774B b12;

    switch (a0->mUnk_00) {
        case 0:
            func_020c2ea8(a0, a1);
            break;
        case 1:
            v1 = func_020a7e24();
            v2 = func_020a7e14();
            b0.x = 0;
            b0.z = v1;
            b0.y = v2;
            switch (a0->mUnk_44) {
                case 0:
                    func_020b50d0(&b12, &b0, a0->mUnk_42);
                    break;
                case 1:
                    func_020b4840(&b12, &b0, a0->mUnk_42);
                    break;
                case 2:
                    func_020b4eac(&b12, &b0, a0->mUnk_42);
                    break;
                case 3:
                    func_020b4c88(&b12, &b0, a0->mUnk_42);
                    break;
                case 4:
                    func_020b4a64(&b12, &b0, a0->mUnk_42);
                    break;
            }
            func_020ba16c(&a0->mUnk_04, &a0->mUnk_04, &b12, 0x200, 0x200, 0x100);
            break;
        case 2:
            if (data_02159e78->mUnk_06 != 0x12) {
                v4 = data_02140bf8;
                v3 = 0x19a;
            } else {
                v4 = data_02140bd4;
                v3 = 0xcd;
            }
            if (a0->mUnk_34 < v4) {
                a0->mUnk_34 += v3;
            }
            func_020b2d2c(&a0->mUnk_04, a0->mUnk_34, a0->mUnk_38, a0->mUnk_3c);
            a0->mUnk_04.mUnk_0c.z += 0x14000;
            break;
    }
    func_020ba364(&a0->mUnk_04, a1);
}

void func_020c2d14(struct Unk020c2d2c *a0, s32 a1) {
    func_020ba164(&a0->mUnk_04, (a1 + 3) & 0xff);
}

void func_020c2d10(void) {}

void func_020c2ce4(void *a0, struct Unk020a561c *a1) {
    func_020b313c(a0);
    func_020ba364(a0, a1);
}

void func_020c2cd0(void *a0, s32 a1) {
    func_020ba164(a0, (a1 + 1) & 0xff);
}

static inline s32 func_020c2c3c_inline(s32 a0, s32 a1) {
    return MUL_FIXED12_ROUNDED(a0, a1);
}

void func_020c2c3c(Vec3 *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = VEC_Mag(a0);
    if (a1 >= v1) {
        return;
    }
    v2 = FX_Div(a1, v1);
    a0->x = func_020c2c3c_inline(a0->x, v2);
    a0->y = func_020c2c3c_inline(a0->y, v2);
    a0->z = func_020c2c3c_inline(a0->z, v2);
}

void func_020c2be8(MtxFx43 *a0, const void *a1, s32 a2) {
    const s16 *v1;
    MtxFx43 b0;

    v1 = data_02124e64;
    MTX_RotAxis43(&b0, a1, v1[a2 >> 4 << 1], v1[(a2 >> 4 << 1) + 1]);
    func_01ff810c(&b0, a0, a0);
}

s32 func_020c2b8c(s16 a0) {
    for (a0++; func_01ffdb08(a0) == 0;) {
        a0++;
        if (a0 >= 3) {
            return -1;
        }
    }
    return a0;
}

s32 func_020c2b08(struct DogObject *a0) {
    MtxFx43 b0;
    Vec3 b48;
    Vec3 b60;

    func_0202755c(a0, &b0);
    b60.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b60.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    b60.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    b48.x = b0.mRows[2].x;
    b48.y = b0.mRows[2].y;
    b48.z = b0.mRows[2].z;
    b60.x = -b60.x;
    b60.y = -b60.y;
    b60.z = -b60.z;
    return VEC_DotProduct(&b60, &b48) > 0;
}

void func_020c2a5c(struct ItemObject *a0, s32 *a1, s32 a2) {
    struct Unk020ad6fcB *v1;

    func_020a7924(a0, (s16) a2);
    a0->mEnterStateCallback = (s32(*)()) func_020c27d0;
    a0->mUpdateStateCallback = (s32(*)()) func_020c26bc;
    a0->mRemoveCallback = (s32(*)()) func_020c2a38;
    a0->mWork = func_020038a8(a1, 4);
    if (a0->mWork) {
        v1 = a0->mWork;
        v1->mUnk_00 = 0;
    }
    a0->mModelObject.mScale.x = 0x800;
    a0->mModelObject.mScale.y = 0x800;
    a0->mModelObject.mScale.z = 0x800;
    a0->mGripThickness = 0x28f;
    a0->mStatus.mShadowScale = 0x4b0;
    a0->mRadius = 0x5ec;
    a0->mHitRadius = 0x5ec;
    a0->mGripLength = 0x5ec;
    a0->mGripOffsetKind = 1;
}

void func_020c2a4c(struct ItemObject *a0, s32 *a1) {
    func_020c2a5c(a0, a1, 0x70);
}

void func_020c2a3c(struct ItemObject *a0, s32 *a1) {
    func_020c2a5c(a0, a1, 0x71);
}

void func_020c2a38(void) {}

void func_020c2890(struct ItemObject *a0) {
    struct DogObject *v1;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    MtxFx43 b36;

    func_020a7460(a0);
    a0->mShadow->mModelObject.mModelFlags |= 1;
    switch (data_02159e7c->mUnk_00) {
        case 9:
            if (func_ov004_0215a758() != 0) {
                func_020afbc4(a0);
                return;
            }
            func_020afb54(a0, data_02159ea8->mUnk_02);
            v1 = func_01ffdb08(data_02159ea8->mUnk_02);
            break;
        case 7:
            func_020afb54(a0, data_02159e7c->mUnk_0e);
            v1 = func_01ffdb08(data_02159e7c->mUnk_0e);
            break;
        case 0xb:
            func_020afb54(a0, data_02159e7c->mUnk_1c);
            v1 = func_01ffdb08(data_02159e7c->mUnk_1c);
            break;
        default:
            func_020afb54(a0, func_02042a2c());
            v1 = func_01ffdb08(func_02042a2c());
            break;
    }
    func_02027168(v1, &b36, 0xc);
    b0.x = b36.mRows[2].x;
    b0.y = b36.mRows[2].y;
    b0.z = b36.mRows[2].z;
    b12.x = b36.mRows[0].x;
    b12.y = b36.mRows[0].y;
    b12.z = b36.mRows[0].z;
    b0.x = -b0.x;
    b0.y = -b0.y;
    b0.z = -b0.z;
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
}

void func_020c27d0(struct ItemObject *a0) {
    switch (a0->mStatus.mState) {
        case 2:
            func_020c2890(a0);
            return;
        case 1:
            func_020a7470(a0);
            a0->mShadow->mModelObject.mModelFlags &= ~1;
            a0->mMotion.mPos.x = func_0211c9dc();
            a0->mMotion.mPos.y = 0x5ec;
            return;
        case 4:
            func_020a7470(a0);
            a0->mShadow->mModelObject.mModelFlags &= ~1;
            func_020a8df4(a0);
            if (data_02159e7c->mUnk_00 == 9 && func_ov004_0215a758() != 0) {
                return;
            }
            a0->mHoldEaseTimer = 0;
            return;
    }
}
