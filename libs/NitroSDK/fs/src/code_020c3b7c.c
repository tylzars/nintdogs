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

s32 gPotBreakVelocity;

void EnterPotState(struct ItemObject *item) {
    s32 state;
    s32 rowXz;
    s32 rowXy;
    s32 rowYz;
    s32 rowYy;
    Vec3 *pAxisX;
    Vec3 *pAxisZ;
    Vec3 axisX;
    Vec3 axisY;
    Vec3 axisZ;

    state = item->mStatus.mState;
    switch (state) {
        case 0:
            HideItem(item);
            return;
        case 1:
            rowXz = item->mMotion.mRotation.mRows[0].z;
            rowXy = item->mMotion.mRotation.mRows[0].y;
            axisX.x = item->mMotion.mRotation.mRows[0].x;
            axisX.y = rowXy;
            axisX.z = rowXz;
            rowYz = item->mMotion.mRotation.mRows[1].z;
            rowYy = item->mMotion.mRotation.mRows[1].y;
            axisY.x = item->mMotion.mRotation.mRows[1].x;
            axisY.y = rowYy;
            axisY.z = rowYz;
            VEC_CrossProduct(&axisX, &axisY, &axisZ);
            pAxisX = &axisX;
            NormalizeAndGetLength(pAxisX, pAxisX);
            pAxisZ = &axisZ;
            NormalizeAndGetLength(pAxisZ, pAxisZ);
            VEC_CrossProduct(&axisZ, &axisX, &axisY);
            item->mMotion.mRotation.mRows[0].x = axisX.x;
            item->mMotion.mRotation.mRows[0].y = axisX.y;
            item->mMotion.mRotation.mRows[0].z = axisX.z;
            item->mMotion.mRotation.mRows[1].x = axisY.x;
            item->mMotion.mRotation.mRows[1].y = axisY.y;
            item->mMotion.mRotation.mRows[1].z = axisY.z;
            item->mMotion.mRotation.mRows[2].x = axisZ.x;
            item->mMotion.mRotation.mRows[2].y = axisZ.y;
            item->mMotion.mRotation.mRows[2].z = axisZ.z;
            return;
        case 2:
            RollPotMoney(item);
            return;
        case 3:
            item->mStatus.mMoveLevel = 0;
            return;
        default:
            return;
    }
}

void BouncePotOffDog(struct ItemObject *item, Vec3 *push) {
    struct Unk0210d688 *v1 = item->mWork;
    BounceItemOffDog(item, push, v1->mUnk_00->mMotionParams[3]);
}

// A pot that falls onto the floor breaks and pays its money.
void CollidePotOnFloor(struct ItemObject *item, Vec3 *normal, struct RestRotation *rotation) {
    struct PotWork *work;
    s32 fallSpeed;
    Vec3 effectPos;
    Vec3 soundPos;

    work = item->mWork;
    if (item->mMotion.mVelocity.y < gPotBreakVelocity) {
        effectPos = item->mMotion.mPos;
        effectPos.y = 0;
        RemoveFieldItem(item->mStatus.mKind);
        switch (item->mStatus.mKind) {
            case 0x1d:
                CreateEffectEmitter_inline(0x51, &effectPos);
                CreateEffectEmitter_inline(0x50, &effectPos);
                break;
            case 0x1e:
                CreateEffectEmitter_inline(0x48, &effectPos);
                CreateEffectEmitter_inline(0x52, &effectPos);
                break;
            case 0x1f:
                CreateEffectEmitter_inline(0x53, &effectPos);
                CreateEffectEmitter_inline(0x54, &effectPos);
                break;
            case 0x20:
                CreateEffectEmitter_inline(0x55, &effectPos);
                CreateEffectEmitter_inline(0x56, &effectPos);
                break;
        }
        switch (work->mPrizeTier) {
            case 0:
                CreateEffectEmitter_inline(0x79, &effectPos);
                break;
            case 1:
                CreateEffectEmitter_inline(0x60, &effectPos);
                break;
            case 2:
                CreateEffectEmitter_inline(0x5f, &effectPos);
                CreateEffectEmitter_inline(0x5e, &effectPos);
                break;
            case 3:
                CreateEffectEmitter_inline(0x5d, &effectPos);
                break;
            case 4:
                CreateEffectEmitter_inline(0x5c, &effectPos);
                CreateEffectEmitter_inline(0x5a, &effectPos);
                break;
            case 5:
                CreateEffectEmitter_inline(0x5b, &effectPos);
                CreateEffectEmitter_inline(0x59, &effectPos);
                break;
            case 6:
                CreateEffectEmitter_inline(0x58, &effectPos);
                break;
        }
        ComputeViewPos(GetFieldCamera(), &item->mMotion.mPos, &soundPos);
        fallSpeed = item->mMotion.mVelocity.y;
        PlayItemSoundValueAt(&item->mSound, 6, fallSpeed > 0 ? fallSpeed : -fallSpeed, &soundPos);
        PlayItemSoundVariableAt(&item->mSound, work->mPrizeTier, &soundPos);
        AddMoney(work->mMoney);
        RequestItemHide(item);
    } else {
        BounceAndSettleItem(item, normal, rotation, work->mUnk_00->mMotionParams[1], work->mUnk_00->mMotionParams[4],
                            0);
    }
}
