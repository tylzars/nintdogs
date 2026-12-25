#include "code_020c3b7c.h"
#include "code_020c348c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_02080f80.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020a85bc.h"
#include "code_020a8a94.h"
#include "code_020aa218.h"
#include "code_020af390.h"
#include "code_020aff08.h"
#include "code_020b0e44.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_020c27d0.h"
#include "code_020c4038.h"
#include "code_020c4be4.h"
#include "main/code_020c9720.h"
#include "main/code_020ce6d0.h"
#include "main/code_020dbb00.h"
#include "scan_text_random.h"

s32 data_02156f7c;

void func_020c3f1c(struct ItemObject *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    Vec3 *v6;
    Vec3 *v7;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;

    v1 = a0->mStatus.mState;
    switch (v1) {
        case 0:
            HideItem(a0);
            return;
        case 1:
            v2 = a0->mMotion.mRotation.mRows[0].z;
            v3 = a0->mMotion.mRotation.mRows[0].y;
            b0.x = a0->mMotion.mRotation.mRows[0].x;
            b0.y = v3;
            b0.z = v2;
            v4 = a0->mMotion.mRotation.mRows[1].z;
            v5 = a0->mMotion.mRotation.mRows[1].y;
            b12.x = a0->mMotion.mRotation.mRows[1].x;
            b12.y = v5;
            b12.z = v4;
            VEC_CrossProduct(&b0, &b12, &b24);
            v6 = &b0;
            NormalizeAndGetLength(v6, v6);
            v7 = &b24;
            NormalizeAndGetLength(v7, v7);
            VEC_CrossProduct(&b24, &b0, &b12);
            a0->mMotion.mRotation.mRows[0].x = b0.x;
            a0->mMotion.mRotation.mRows[0].y = b0.y;
            a0->mMotion.mRotation.mRows[0].z = b0.z;
            a0->mMotion.mRotation.mRows[1].x = b12.x;
            a0->mMotion.mRotation.mRows[1].y = b12.y;
            a0->mMotion.mRotation.mRows[1].z = b12.z;
            a0->mMotion.mRotation.mRows[2].x = b24.x;
            a0->mMotion.mRotation.mRows[2].y = b24.y;
            a0->mMotion.mRotation.mRows[2].z = b24.z;
            return;
        case 2:
            func_020c4038(a0);
            return;
        case 3:
            a0->mStatus.mMoveLevel = 0;
            return;
        default:
            return;
    }
}

void func_020c3f04(struct ItemObject *a0, Vec3 *a1) {
    struct Unk0210d688 *v1 = a0->mWork;
    BounceItemOffDog(a0, a1, v1->mUnk_00->mUnk_00[3]);
}

void func_020c3b7c(struct ItemObject *a0, Vec3 *a1, struct Unk020b114cB *a2) {
    struct Unk020c3b7c *v1;
    s32 v2;
    Vec3 b8;
    Vec3 b20;

    v1 = a0->mWork;
    if (a0->mMotion.mVelocity.y < data_02156f7c) {
        b8 = a0->mMotion.mPos;
        b8.y = 0;
        RemoveFieldItem(a0->mStatus.mKind);
        switch (a0->mStatus.mKind) {
            case 0x1d:
                CreateEffectEmitter_inline(0x51, &b8);
                CreateEffectEmitter_inline(0x50, &b8);
                break;
            case 0x1e:
                CreateEffectEmitter_inline(0x48, &b8);
                CreateEffectEmitter_inline(0x52, &b8);
                break;
            case 0x1f:
                CreateEffectEmitter_inline(0x53, &b8);
                CreateEffectEmitter_inline(0x54, &b8);
                break;
            case 0x20:
                CreateEffectEmitter_inline(0x55, &b8);
                CreateEffectEmitter_inline(0x56, &b8);
                break;
        }
        switch (v1->mUnk_08) {
            case 0:
                CreateEffectEmitter_inline(0x79, &b8);
                break;
            case 1:
                CreateEffectEmitter_inline(0x60, &b8);
                break;
            case 2:
                CreateEffectEmitter_inline(0x5f, &b8);
                CreateEffectEmitter_inline(0x5e, &b8);
                break;
            case 3:
                CreateEffectEmitter_inline(0x5d, &b8);
                break;
            case 4:
                CreateEffectEmitter_inline(0x5c, &b8);
                CreateEffectEmitter_inline(0x5a, &b8);
                break;
            case 5:
                CreateEffectEmitter_inline(0x5b, &b8);
                CreateEffectEmitter_inline(0x59, &b8);
                break;
            case 6:
                CreateEffectEmitter_inline(0x58, &b8);
                break;
        }
        ComputeViewPos(GetFieldCamera(), &a0->mMotion.mPos, &b20);
        v2 = a0->mMotion.mVelocity.y;
        PlayItemSoundValueAt(&a0->mSound, 6, v2 > 0 ? v2 : -v2, &b20);
        PlayItemSoundVariableAt(&a0->mSound, v1->mUnk_08, &b20);
        AddMoney(v1->mUnk_04);
        RequestItemHide(a0);
    } else {
        BounceAndSettleItem(a0, a1, a2, v1->mUnk_00->mUnk_00[1], v1->mUnk_00->mUnk_00[4], 0);
    }
}
