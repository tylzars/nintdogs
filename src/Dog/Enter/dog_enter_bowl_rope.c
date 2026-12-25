#include "Dog/Enter/dog_enter_bowl_rope.h"
#include "Dog/Enter/dog_enter_item_play.h"
#include "Dog/dog_particle_emitters.h"
#include "Field/wander_box_geometry.h"
#include "System/vector_matrix_math.h"
#include "sin_cos_table.h"
#include "Field/field_state_control.h"
#include "global_camera_base_transform.h"
#include "System/clock_and_touch.h"

void EnterDogBowlEatB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_EAT_B;
    EnterDogBowlEat_inline(dog);
}

void EnterDogBowlTouchedSitDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SIT_ST_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogBowlTouchedSitHeadShake(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SIT_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_IYAIYA_A_COPY;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOW;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogBowlTouchedSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SIT_A;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOW;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogBowlWalkBackwardSated(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WALK_A_REVERSE;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogBackWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogBowlWalkBackwardEmpty(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WALK_A_REVERSE;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogBackWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogBowlSitDownLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITL_ST_B;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogBowlSitDownRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITR_ST_B;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogBowlSmell(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SMELL_A;
    StopDogMotion(dog);
    SetDogCollisionRadius190(dog);
}

void EnterDogBowlEatEmpty(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_EAT_B;
    SetDogTurnMotion(dog);
    SetDogCollisionRadius190(dog);
}

void EnterDogCatchBringRun(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RUN_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_SLOW;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mItemGripFlags |= DOG_GRIP_PULL;
}

void EnterDogCatchBringSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SIT_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_SLOW;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mItemGripFlags |= DOG_GRIP_PULL;
}

void EnterDogRopeItemRunHopRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RUN_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_CHAIN_PLUS;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
    AddDogToFrontRow(dog);
}

void EnterDogRopeItemRunHopLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RUN_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_CHAIN_PLUS;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
    AddDogToFrontRow(dog);
}

void EnterDogRopeItemJumpA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_JUMP_A_MIDWAY;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogSpeed20Motion(dog);
    SetDogCollision80Priority1(dog);
    AddDogToFrontRow(dog);
    dog->mGravity = MUL_FIXED12_ROUNDED(GetDogBodySize(dog), -0x50);
    dog->mVelocity.y = -(dog->mGravity << 4);
}

void EnterDogRopeItemHopH(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOP_H_COPY;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogSpeed20Motion(dog);
    SetDogCollision80Priority1(dog);
    AddDogToFrontRow(dog);
    dog->mGravity = MUL_FIXED12_ROUNDED(GetDogBodySize(dog), -0x54);
    dog->mVelocity.y = dog->mGravity * -0xc;
}

void EnterDogRopeItemHopA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOP_A_QUICK_BLEND;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogRopeItemHopSide(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickDogHopSideAnim();
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogRopeItemCrawlStart(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOHUK_ST_COPY;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogRopeItemSlipA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLIP_B;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotionSlow(dog);
    SetDogWideCollisionPriority1(dog);
    dog->mGravity = MUL_FIXED12_ROUNDED(InvertUnlessZero(GetDogScale(dog)), -0xc0);
}

void EnterDogRopeItemSlipB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLIP_B_COPY;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotionSlow(dog);
    SetDogWideCollisionPriority1(dog);
    dog->mGravity = MUL_FIXED12_ROUNDED(InvertUnlessZero(GetDogScale(dog)), -0xc0);
}

void EnterDogRopeItemSlipEnd(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLIP_END_B;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotionSlow(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogRopeItemStepLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_STEPL_A;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotionSlow(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogRopeItemStepRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_STEPR_A;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotionSlow(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogRopeItemRunToCamera(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RUN_A;
    dog->mSwingKind = DOG_SWING_CHAIN_MINUS;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogPianoSitDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SIT_ST_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_SLOW;
    SetDogTurnMotion(dog);
    SetDogCollision160Priority2(dog);
    SetDogTarget(dog, (s16) (gFieldControl->mItemIndex + 3));
}

void EnterDogSitSingNotes(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SIT_A_QUICK_BLEND;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_SLOW;
    SetDogTurnMotion(dog);
    SetDogCollision160Priority2(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_TUNE_FIRST, 1);
    dog->mStateValue2 = 0x1f4;
    dog->mStateValue3 = -1;
}

void EnterDogJoinQueue(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority0(dog);
}

void EnterDogLeadQueue(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_TROT_A;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority0(dog);
}

void EnterDogFollowQueue(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_TROT_A;
    dog->mLookMode = DOG_LOOK_AT_TARGET;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority0(dog);
}

void EnterDogCarryTrophyToSpot(struct DogObject *dog) {
    struct MapToolEntry *toolEntry;

    dog->mNextAnimIds[0] = DOG_ANIM_TROT_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mSwingKind = DOG_SWING_SLOW;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
    dog->mItemGripFlags |= DOG_GRIP_KEEP;
    toolEntry = GetMapToolEntry(MAP_GROUP_OBSTACLES, 0);
    if (toolEntry == NULL) {
        return;
    }
    dog->mMoveTargetPos = toolEntry->mPos;
    dog->mFaceTargetPos.x = SIN_OF_ANGLE(toolEntry->mRotY) * 10 + toolEntry->mPos.x;
    dog->mFaceTargetPos.y = toolEntry->mPos.y;
    dog->mFaceTargetPos.z = COS_OF_ANGLE(toolEntry->mRotY) * 10 + toolEntry->mPos.z;
}

void SetDogRandomNearTargets(struct DogObject *dog) {
    s32 sideSteps;
    Vec3 axis;

    sideSteps = PickRandomBelow_inline(0x5a) + 0x1e;
    if (PickRandomBelow_inline(2) != 0) {
        sideSteps = -sideSteps;
    }
    SetVec3_inline(&axis, NNS_G3dGlb.mCameraMtx.mRows[0].x, NNS_G3dGlb.mCameraMtx.mRows[1].x,
                   NNS_G3dGlb.mCameraMtx.mRows[2].x);
    AddScaledVec3(sideSteps * 0x29, &axis, &dog->mPos, &dog->mMoveTargetPos);
    AddScaledVec3(sideSteps * -0x19a, &axis, &dog->mPos, &dog->mFaceTargetPos);
    SetVec3_inline(&axis, NNS_G3dGlb.mCameraMtx.mRows[0].z, NNS_G3dGlb.mCameraMtx.mRows[1].z,
                   NNS_G3dGlb.mCameraMtx.mRows[2].z);
    AddScaledVec3(0x1806, &axis, &dog->mMoveTargetPos, &dog->mMoveTargetPos);
    AddScaledVec3(0xf03c, &axis, &dog->mFaceTargetPos, &dog->mFaceTargetPos);
}

void SetDogRandomFarTargets(struct DogObject *dog) {
    s32 sideSteps;
    Vec3 axis;

    sideSteps = PickRandomBelow_inline(0x14) + 0x32;
    if (PickRandomBelow_inline(2) != 0) {
        sideSteps = -sideSteps;
    }
    SetVec3_inline(&axis, NNS_G3dGlb.mCameraMtx.mRows[0].x, NNS_G3dGlb.mCameraMtx.mRows[1].x,
                   NNS_G3dGlb.mCameraMtx.mRows[2].x);
    AddScaledVec3(sideSteps * 0x29, &axis, &dog->mPos, &dog->mMoveTargetPos);
    AddScaledVec3(sideSteps * -0x19a, &axis, &dog->mPos, &dog->mFaceTargetPos);
    SetVec3_inline(&axis, NNS_G3dGlb.mCameraMtx.mRows[0].z, NNS_G3dGlb.mCameraMtx.mRows[1].z,
                   NNS_G3dGlb.mCameraMtx.mRows[2].z);
    AddScaledVec3(-0x1806, &axis, &dog->mMoveTargetPos, &dog->mMoveTargetPos);
    AddScaledVec3(-0xf03c, &axis, &dog->mFaceTargetPos, &dog->mFaceTargetPos);
}

void SetDogRandomNearFaceTarget(struct DogObject *dog) {
    s32 sideSteps;
    Vec3 right;
    Vec3 look;

    sideSteps = PickRandomBelow_inline(0x78) + 0x1e;
    if (PickRandomBelow_inline(2) != 0) {
        sideSteps = -sideSteps;
    }
    SetVec3_inline(&right, NNS_G3dGlb.mCameraMtx.mRows[0].x, NNS_G3dGlb.mCameraMtx.mRows[1].x,
                   NNS_G3dGlb.mCameraMtx.mRows[2].x);
    SetVec3_inline(&look, NNS_G3dGlb.mCameraMtx.mRows[0].z, NNS_G3dGlb.mCameraMtx.mRows[1].z,
                   NNS_G3dGlb.mCameraMtx.mRows[2].z);
    SetDogMoveTargetToPos(dog);
    AddScaledVec3(sideSteps * 0x19a, &right, &dog->mPos, &dog->mFaceTargetPos);
    AddScaledVec3(0xf03c, &look, &dog->mFaceTargetPos, &dog->mFaceTargetPos);
}
