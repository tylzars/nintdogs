#include "code_020af390.h"
#include "animation_lookup.h"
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
#include "code_020681f8.h"
#include "code_020682a4.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020aa218.h"
#include "main/code_020ae7b8.h"
#include "code_020af22c.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020b0180.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "sin_cos_table.h"

const u8 data_0212c03c[16] = "joint07";
const u8 data_0212c02c[16] = "joint03";
const u8 data_0212c01c[16] = "joint06";
const u8 data_0212c00c[16] = "joint01";
const u8 data_0212bffc[16] = "joint02";
const u8 data_0212bfec[16] = "joint09";
const u8 data_0212bfdc[16] = "joint04";
const u8 data_0212bfcc[16] = "joint05";
const u8 data_0212bfbc[16] = "joint08";
const u8 data_0212c04c[16] = "joint10";

static inline s32 func_020afc84_inline(struct ItemObject *a0, s32 a1, Vec3 *a2) {
    s32 v1;

    v1 = a0->mMotion.mPos.y;
    if (v1 < a1) {
        a2->y = a2->y + (a1 - v1);
        return 1;
    }
    return 0;
}

static inline void func_020afc84_inline2(void *a0, s32 a1) {
    s32 *v1 = a0;

    v1[0] = a1;
    v1[1] = a1;
    v1[2] = a1;
}

s32 func_020afc84(struct ItemObject *a0, s32 a1, void *a2, void *a3, s32 a4, void (*a5)(), void (*a6)(), void (*a7)(),
                  s32 (*a8)(), void (*a9)()) {
    s16 v7;
    s32 v1;
    void *v9;
    s32 v6;
    Vec3 *v2;
    s32 v3;
    u8 *v4;
    u8 *v5;
    s32 v8;
    s32 v10;
    Vec3 *v12;
    s32 v13;
    s32 v16;
    Vec3 *v17;
    s32 v18;
    Vec3 b12;
    Vec3 b24;
    u8 b36[48];
    Vec3 b84;

    v1 = 0;
    func_020afc84_inline2(&b12, 0);
    v2 = &b12;
    v3 = a0->mStatus.mState;
    v4 = a2;
    v5 = a3;
    if (v3 != 0 && v3 != 2 && v3 != 6 && v3 != 8) {
        v6 = a1 * 3;
        v8 = 0;
        for (v7 = 0; v7 < 3; v7++) {
            v9 = func_01ffdb08(v7);
            v10 = a0->mStatus.mHolderIndex;
            if (v9 != 0 && v7 != v10 && func_02034e14(v9) == 0) {
                if (func_020b1f88(v9, &a0->mMotion.mPos, a1, v2) != 0) {
                    a0->mContactFlags |= 1 << (v7 + 3);
                    v1 = 1;
                }
                if (func_020344e8(v9) != 0 && a0->mStatus.mContactTimer == 0 && (a0->mContactFlags & 7) == 0 &&
                    func_020b1ddc(v9, &a0->mMotion.mPos, v6, v2) != 0) {
                    a0->mContactFlags = a0->mContactFlags | (1 << v7);
                    a9(a0, v7);
                    v1 = 1;
                }
                if (a0->mStatus.mState == 4 || a0->mNextState == 4) {
                    b12.x = v8;
                    b12.y = v8;
                    b12.z = v8;
                }
            }
        }
        if (v1 != 0) {
            a5(a0, &b12);
        }
    }
    if (a0->mStatus.mState == 1 && a0->mNextState != 4) {
        v12 = (Vec3 *) &b24.x;
        v13 = 0;
        v12->x = v13;
        v12->y = v13;
        v12->z = v13;
        if (a7 != 0) {
            if (func_020b0180(a0, v4, v5, v12, b36) != 0) {
                a7(a0, &b24, b36);
            }
        } else if (func_020afc84_inline(a0, a1, &b24) != 0) {
            a6(a0, &b24);
        }
    }
    v16 = a0->mStatus.mState;
    if (v16 != 1) {
        return v16;
    }
    v17 = &b84;
    func_020afc84_inline2(v17, 0);
    v18 = func_020b1bec(&a0->mMotion.mPos, a1, a4, v17, (struct Unk020b1becB *) (&b12));
    if (v18 == 0) {
        return v18;
    }
    return a8(a0, &b84);
}

s32 func_020afc54(struct ItemObject *a0) {
    return func_020a742c(a0, 0, -1, -1) != 0;
}

s32 func_020afc24(struct ItemObject *a0) {
    return func_020a742c(a0, 2, -1, -1) != 0;
}

s32 func_020afbf4(struct ItemObject *a0) {
    return func_020a742c(a0, 3, -1, -1) != 0;
}

s32 func_020afbc4(struct ItemObject *a0) {
    return func_020a742c(a0, 1, -1, -1) != 0;
}

s32 func_020afb54(struct ItemObject *a0, s32 a1) {
    void *v1;

    if (func_020a742c(a0, 4, a1, -1) != 0) {
        v1 = func_01ffdb08(a1);
        switch (a0->mStatus.mState) {
            case 6:
                func_0202706c(v1, 0x2a);
                break;
            default:
                func_0202706c(v1, 0x25);
                break;
        }
        return 1;
    }
    return 0;
}

s32 func_020afb00(struct ItemObject *a0) {
    if (func_020a742c(a0, 5, a0->mStatus.mHolderIndex, -1) != 0) {
        if (a0->mStatus.mState == 8) {
            func_0202706c((struct DogObject *) func_01ffdb08(a0->mStatus.mHolderIndex), 0x2d);
        }
        return 1;
    }
    return 0;
}

s32 func_020afa9c(struct ItemObject *a0, s32 a1) {
    void *v1;

    if (func_020a742c(a0, 8, a0->mStatus.mHolderIndex, -1) == 0) {
        return 0;
    }
    v1 = func_01ffdb08(a0->mStatus.mHolderIndex);
    func_0202706c(v1, 0x2b);
    func_020274e0(v1, a1);
    return 1;
}

s32 func_020afa38(struct ItemObject *a0, s32 a1) {
    void *v1;

    if (func_020a742c(a0, 8, a0->mStatus.mHolderIndex, -1) == 0) {
        return 0;
    }
    v1 = func_01ffdb08(a0->mStatus.mHolderIndex);
    func_0202706c(v1, 0x2c);
    func_020274e0(v1, a1);
    return 1;
}

s32 func_020af9d8(struct ItemObject *a0, s32 a1, s32 a2) {
    void *v1;

    if (func_020a742c(a0, 6, a2, -1) == 0) {
        return 0;
    }
    v1 = func_01ffdb08(a2);
    func_0202706c(v1, 0x29);
    func_020274e0(v1, a1);
    return 1;
}

s32 func_020af930(struct ItemObject *a0, s32 a1, s32 a2) {
    void *v1;
    void *v2;

    if (func_020a742c(a0, 7, a0->mStatus.mHolderIndex, a2) != 0) {
        v1 = func_01ffdb08(a0->mStatus.mHolderIndex);
        v2 = func_01ffdb08(a2);
        func_0202706c(v1, 0x26);
        func_0202706c(v2, 0x26);
        func_020274e0(v1, a1);
        func_020274e0(v2, a1);
        func_0202749c(v1, (s8) a2);
        func_0202749c(v2, (s8) a0->mStatus.mHolderIndex);
        return 1;
    }
    return 0;
}

void func_020af708(struct NNSG3dRS *a0, MtxFx43 *a1, s32 a2) {
    Vec3 *v1;
    s32 v3;
    s32 v12;
    s32 v15;
    s32 v16;
    s32 v4;
    u16 v17;
    s32 v2;
    u16 v20;
    Vec3 b0;
    Vec3 b12;
    MtxFx43 b24;
    MtxFx43 b72;
    MtxFx43 b120;
    MtxFx43 b168;
    MtxFx43 b216;

    v1 = (Vec3 *) data_027c0b64->mUnk_214;
    VEC_Subtract(&v1[a2 + 1], &v1[a2], &b0);
    v3 = VEC_Mag(&b0);
    v2 = b0.z;
    v4 = b0.x;
    v2 = MUL_FIXED12_ROUNDED_S64(v2, v2) + MUL_FIXED12_ROUNDED_S64(v4, v4);
    b12 = v1[a2];
    v12 = FX_Atan2(b0.y, FX_Sqrt(v2));
    v17 = -(u16) (((s64) v12 * 0x28be60db9391LL + 0x80000000000LL) >> 44);
    v15 = FX_Atan2(b0.x, b0.z);
    v20 = ((s64) v15 * 0x28be60db9391LL + 0x80000000000LL) >> 44;
    if (b0.y > 0) {
        v16 = -v20;
    } else {
        v16 = v20;
    }
    MTX_RotX43_(&b120, data_02124e64[(v17 >> 4) * 2], data_02124e64[(v17 >> 4) * 2 + 1]);
    MTX_RotY43_(&b168, data_02124e64[(v20 >> 4) * 2], data_02124e64[(v20 >> 4) * 2 + 1]);
    MTX_RotZ43_(&b216, data_02124e64[((u16) v16 >> 4) * 2], data_02124e64[((u16) v16 >> 4) * 2 + 1]);
    func_01ff810c(&b120, &b168, &b24);
    func_01ff810c(&b216, &b24, &b24);
    MTX_Scale43_(&b72, 0x1000, 0x1000, FX_Div(v3, 0x2000));
    MI_Copy48B(&b24, a1);
    func_01ff810c(&b72, a1, a1);
    a1->mRows[3].x = b12.x;
    a1->mRows[3].y = b12.y;
    a1->mRows[3].z = b12.z;
}

void func_020af6f8(struct NNSG3dRS *a0, MtxFx43 *a1) {
    func_020af708(a0, a1, 0);
}

void func_020af6e8(struct NNSG3dRS *a0, MtxFx43 *a1) {
    func_020af708(a0, a1, 1);
}

void func_020af6d8(struct NNSG3dRS *a0, MtxFx43 *a1) {
    func_020af708(a0, a1, 2);
}

void func_020af6c8(struct NNSG3dRS *a0, MtxFx43 *a1) {
    func_020af708(a0, a1, 3);
}

void func_020af6b8(struct NNSG3dRS *a0, MtxFx43 *a1) {
    func_020af708(a0, a1, 4);
}

void func_020af6a8(struct NNSG3dRS *a0, MtxFx43 *a1) {
    func_020af708(a0, a1, 5);
}

void func_020af698(struct NNSG3dRS *a0, MtxFx43 *a1) {
    func_020af708(a0, a1, 6);
}

void func_020af688(struct NNSG3dRS *a0, MtxFx43 *a1) {
    func_020af708(a0, a1, 7);
}

void func_020af678(struct NNSG3dRS *a0, MtxFx43 *a1) {
    func_020af708(a0, a1, 8);
}

void func_020af668(struct NNSG3dRS *a0, MtxFx43 *a1) {
    func_020af708(a0, a1, 9);
}

static inline struct Unk020af650B *func_020af650_inline(struct ItemObject *a0) {
    return a0->mWork;
}

void func_020af650(struct ItemObject *a0, Vec3 *a1) {
    *a1 = func_020af650_inline(a0)->mUnk_0c;
}

void func_020af390(struct ItemObject *a0, s32 *a1) {
    s16 v2;
    Vec3 *v1;

    func_020a7924(a0, 0x4e);
    a0->mEnterStateCallback = func_020af22c;
    a0->mUpdateStateCallback = func_020ae4c0;
    a0->mRemoveCallback = func_020af38c;
    a0->mPlaceCallback = func_020ae464;
    a0->mMoveLevelCallback = func_020ae350;
    a0->mGripThickness = 0x19a;
    a0->mStatus.mReactionOverride = 2;
    a0->mWork = func_020038a8(a1, 0x124);
    v1 = (Vec3 *) a0->mWork;
    v2 = 0;
    do {
        v1->x = 0;
        v1->y = 0;
        v1->z = v2 * -0x1000;
        v2 = (s16) (v2 + 1);
        v1[11].x = 0;
        v1[11].y = 0;
        v1[11].z = 0;
        v1++;
    } while (v2 < 0xb);
    if (a0) {
        a0->mModelObject.mScale.x = 0x1000;
        a0->mModelObject.mScale.y = 0x1000;
        a0->mModelObject.mScale.z = 0x1000;
    }
    func_020ca7d8(&a0->mModelObject,
                  (s16) NNS_G3dGetResDictIdxByName(&a0->mModelObject.mModel->mUnk_04.mResMdl->mNodeInfo, data_0212c00c),
                  func_020af6f8);
    func_020ca7d8(&a0->mModelObject,
                  (s16) NNS_G3dGetResDictIdxByName(&a0->mModelObject.mModel->mUnk_04.mResMdl->mNodeInfo, data_0212bffc),
                  func_020af6e8);
    func_020ca7d8(&a0->mModelObject,
                  (s16) NNS_G3dGetResDictIdxByName(&a0->mModelObject.mModel->mUnk_04.mResMdl->mNodeInfo, data_0212c02c),
                  func_020af6d8);
    func_020ca7d8(&a0->mModelObject,
                  (s16) NNS_G3dGetResDictIdxByName(&a0->mModelObject.mModel->mUnk_04.mResMdl->mNodeInfo, data_0212bfdc),
                  func_020af6c8);
    func_020ca7d8(&a0->mModelObject,
                  (s16) NNS_G3dGetResDictIdxByName(&a0->mModelObject.mModel->mUnk_04.mResMdl->mNodeInfo, data_0212bfcc),
                  func_020af6b8);
    func_020ca7d8(&a0->mModelObject,
                  (s16) NNS_G3dGetResDictIdxByName(&a0->mModelObject.mModel->mUnk_04.mResMdl->mNodeInfo, data_0212c01c),
                  func_020af6a8);
    func_020ca7d8(&a0->mModelObject,
                  (s16) NNS_G3dGetResDictIdxByName(&a0->mModelObject.mModel->mUnk_04.mResMdl->mNodeInfo, data_0212c03c),
                  func_020af698);
    func_020ca7d8(&a0->mModelObject,
                  (s16) NNS_G3dGetResDictIdxByName(&a0->mModelObject.mModel->mUnk_04.mResMdl->mNodeInfo, data_0212bfbc),
                  func_020af688);
    func_020ca7d8(&a0->mModelObject,
                  (s16) NNS_G3dGetResDictIdxByName(&a0->mModelObject.mModel->mUnk_04.mResMdl->mNodeInfo, data_0212bfec),
                  func_020af678);
    func_020ca7d8(&a0->mModelObject,
                  (s16) NNS_G3dGetResDictIdxByName(&a0->mModelObject.mModel->mUnk_04.mResMdl->mNodeInfo, data_0212c04c),
                  func_020af668);
}
