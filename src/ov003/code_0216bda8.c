#include "ov003/code_0216bda8.h"
#include "ov003/code_02162568.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_0200615c.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "itcm/code_01ff8058.h"
#include "code_02074848.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "sin_cos_table.h"
#include "code_020b2a54.h"

void EnterDogState1054(struct DogObject *dog) {
    struct ItemObject *item;
    s32 itemKind;

    dog->mNextAnimIds[0] = 0x153;
    func_02026b58(dog);
    SetDogCurrentSpeeds(dog);
    func_02025ad0(dog);
    item = GetDogTargetItem(dog);
    if (item && item->mStatus.mCategory == 0) {
        itemKind = item->mStatus.mKind;
        SetDogSavePending(dog);
        dog->mSaveData->mLastItemId = itemKind;
        if (GetDogStat(dog, 3) <= 0x7d0) {
            return;
        }
        SetDogStat(dog, 3, 0x7d0);
    } else {
        if (GetDogStat(dog, 4) <= 0x3e8) {
            return;
        }
        SetDogStat(dog, 4, 0x3e8);
    }
}

void EnterDogState1055(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x208;
    dog->mLookMode = 5;
    StopDogMotion(dog);
    func_02025538(dog);
}

void EnterDogState1056(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x27;
    dog->mNextAnimIds[1] = 0x25;
    dog->mLookMode = 9;
    StopDogMotion(dog);
    func_02025538(dog);
}

void EnterDogState1057(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x27;
    dog->mLookMode = 9;
    StopDogMotion(dog);
    func_02025538(dog);
}

void EnterDogState1058(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x8e;
    dog->mLookMode = 5;
    SetDogBackWalkMotion(dog);
    func_02025ba0(dog);
}

void EnterDogState1059(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x8e;
    dog->mLookMode = 5;
    SetDogBackWalkMotion(dog);
    func_02025ba0(dog);
}

void EnterDogState1060(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x209;
    StopDogMotion(dog);
    func_02025a74(dog);
}

void EnterDogState1061(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x20a;
    StopDogMotion(dog);
    func_02025a74(dog);
}

void EnterDogState1062(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x84;
    StopDogMotion(dog);
    func_02025ad0(dog);
}

void EnterDogState1063(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x153;
    SetDogTurnMotion(dog);
    func_02025ad0(dog);
}

void EnterDogState1064(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13;
    dog->mNextAnimIds[2] = 1;
    dog->mLookMode = 5;
    dog->mSwingKind = 1;
    SetDogRunAMotion(dog);
    func_02025538(dog);
    dog->mItemGripFlags |= 4;
}

void EnterDogState1065(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x27;
    dog->mNextAnimIds[2] = 1;
    dog->mLookMode = 5;
    dog->mSwingKind = 1;
    SetDogTurnMotion(dog);
    func_02025538(dog);
    dog->mItemGripFlags |= 4;
}

void EnterDogState1066(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13;
    dog->mLookMode = 5;
    dog->mSwingKind = 5;
    SetDogRunAMotion(dog);
    func_02025ba0(dog);
    AddDogToFrontRow(dog);
}

void EnterDogState1067(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13;
    dog->mLookMode = 5;
    dog->mSwingKind = 5;
    SetDogRunAMotion(dog);
    func_02025ba0(dog);
    AddDogToFrontRow(dog);
}

void EnterDogState1068(struct DogObject *dog) {
    s32 bodySize;

    dog->mNextAnimIds[0] = 0x173;
    dog->mLookMode = 5;
    func_02025ec4(dog);
    func_020259c0(dog);
    AddDogToFrontRow(dog);
    bodySize = GetDogBodySize(dog);
    dog->mGravity = MUL_FIXED12_ROUNDED(bodySize, -0x50);
    dog->mVelocity.y = -(dog->mGravity << 4);
}

void EnterDogState1069(struct DogObject *dog) {
    s32 bodySize;

    dog->mNextAnimIds[0] = 0x174;
    dog->mLookMode = 5;
    func_02025ec4(dog);
    func_020259c0(dog);
    AddDogToFrontRow(dog);
    bodySize = GetDogBodySize(dog);
    dog->mGravity = MUL_FIXED12_ROUNDED(bodySize, -0x54);
    dog->mVelocity.y = dog->mGravity * -0xc;
}

void EnterDogState1070(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x175;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    func_02025538(dog);
}

void EnterDogState1071(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickDogHopSideAnim();
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    func_02025538(dog);
}

void EnterDogState1072(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x176;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    func_02025538(dog);
}

void EnterDogState1073(struct DogObject *dog) {
    s32 inverseScale;

    dog->mNextAnimIds[0] = 0x177;
    dog->mWinkKind = 4;
    StopDogMotionSlow(dog);
    func_02025ba0(dog);
    inverseScale = InvertUnlessZero(GetDogScale(dog));
    dog->mGravity = MUL_FIXED12_ROUNDED(inverseScale, -0xc0);
}

void EnterDogState1074(struct DogObject *dog) {
    s32 inverseScale;

    dog->mNextAnimIds[0] = 0x178;
    dog->mWinkKind = 4;
    StopDogMotionSlow(dog);
    func_02025ba0(dog);
    inverseScale = InvertUnlessZero(GetDogScale(dog));
    dog->mGravity = MUL_FIXED12_ROUNDED(inverseScale, -0xc0);
}

void EnterDogState1075(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x179;
    dog->mWinkKind = 4;
    StopDogMotionSlow(dog);
    func_02025538(dog);
}

void EnterDogState1076(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xb0;
    dog->mWinkKind = 4;
    StopDogMotionSlow(dog);
    func_02025538(dog);
}

void EnterDogState1077(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xb1;
    dog->mWinkKind = 4;
    StopDogMotionSlow(dog);
    func_02025538(dog);
}

void EnterDogState1078(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13;
    dog->mSwingKind = 6;
    SetDogRunAMotion(dog);
    func_02025ba0(dog);
}

void EnterDogState1079(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x208;
    dog->mLookMode = 5;
    dog->mSwingKind = 1;
    SetDogTurnMotion(dog);
    func_02025a74(dog);
    SetDogTarget(dog, (s16) (gFieldControl->mItemIndex + 3));
}

void EnterDogState1080(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x14d;
    dog->mLookMode = 5;
    dog->mSwingKind = 1;
    SetDogTurnMotion(dog);
    func_02025a74(dog);
    SetSettledDogTrickCandidate(dog, 0x4f, 1);
    dog->mStateValue2 = 0x1f4;
    dog->mStateValue3 = -1;
}

void EnterDogState1081(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    SetDogTrotMotion(dog);
    func_02025640(dog);
}

void EnterDogState1082(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12;
    SetDogTrotMotion(dog);
    func_02025640(dog);
}

void EnterDogState1083(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12;
    dog->mLookMode = 2;
    SetDogTrotMotion(dog);
    func_02025640(dog);
}

void EnterDogState1084(struct DogObject *dog) {
    struct Unkov006_0215e870 *toolEntry;

    dog->mNextAnimIds[0] = 0x12;
    dog->mNextAnimIds[2] = 1;
    dog->mSwingKind = 1;
    SetDogTrotMotion(dog);
    func_02025ba0(dog);
    dog->mItemGripFlags |= 1;
    toolEntry = GetMapToolEntry(9, 0);
    if (toolEntry == NULL) {
        return;
    }
    dog->mMoveTargetPos = toolEntry->mUnk_08;
    dog->mFaceTargetPos.x = SIN_OF_ANGLE(toolEntry->mUnk_04) * 10 + toolEntry->mUnk_08.x;
    dog->mFaceTargetPos.y = toolEntry->mUnk_08.y;
    dog->mFaceTargetPos.z = COS_OF_ANGLE(toolEntry->mUnk_04) * 10 + toolEntry->mUnk_08.z;
}

void SetDogRandomNearTargets(struct DogObject *dog) {
    s32 sideSteps;
    Vec3 *moveTarget;
    Vec3 *faceTarget;
    Vec3 axis;

    sideSteps = PickRandomBelow_inline(0x5a) + 0x1e;
    if (PickRandomBelow_inline(2) != 0) {
        sideSteps = -sideSteps;
    }
    axis.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    axis.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    axis.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    AddScaledVec3(sideSteps * 0x29, &axis, &dog->mPos, &dog->mMoveTargetPos);
    AddScaledVec3(sideSteps * 0xfffffe66, &axis, &dog->mPos, &dog->mFaceTargetPos);
    moveTarget = &dog->mMoveTargetPos;
    axis.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    axis.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    axis.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    AddScaledVec3(0x1806, &axis, moveTarget, moveTarget);
    faceTarget = &dog->mFaceTargetPos;
    AddScaledVec3(0xf03c, &axis, faceTarget, faceTarget);
}

void SetDogRandomFarTargets(struct DogObject *dog) {
    s32 sideSteps;
    Vec3 *moveTarget;
    Vec3 *faceTarget;
    Vec3 axis;

    sideSteps = PickRandomBelow_inline(0x14) + 0x32;
    if (PickRandomBelow_inline(2) != 0) {
        sideSteps = -sideSteps;
    }
    axis.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    axis.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    axis.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    AddScaledVec3(sideSteps * 0x29, &axis, &dog->mPos, &dog->mMoveTargetPos);
    AddScaledVec3(sideSteps * 0xfffffe66, &axis, &dog->mPos, &dog->mFaceTargetPos);
    moveTarget = &dog->mMoveTargetPos;
    axis.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    axis.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    axis.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    AddScaledVec3(0xffffe7fa, &axis, moveTarget, moveTarget);
    faceTarget = &dog->mFaceTargetPos;
    AddScaledVec3(0xffff0fc4, &axis, faceTarget, faceTarget);
}

void SetDogRandomNearFaceTarget(struct DogObject *dog) {
    s32 sideSteps;
    Vec3 *faceTarget;
    Vec3 right;
    Vec3 look;

    sideSteps = PickRandomBelow_inline(0x78) + 0x1e;
    if (PickRandomBelow_inline(2) != 0) {
        sideSteps = -sideSteps;
    }
    right.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    right.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    right.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    look.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    look.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    look.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    SetDogMoveTargetToPos(dog);
    AddScaledVec3(sideSteps * 0x19a, &right, &dog->mPos, &dog->mFaceTargetPos);
    faceTarget = &dog->mFaceTargetPos;
    AddScaledVec3(0xf03c, &look, faceTarget, faceTarget);
}
