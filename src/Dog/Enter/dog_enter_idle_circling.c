#include "Dog/Enter/dog_enter_idle_circling.h"
#include "Dog/dog_particle_emitters.h"
#include "Field/wander_box_geometry.h"
#include "fixed_arctangent.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Dog/Enter/dog_enter_bowl_rope.h"
#include "Camera/field_camera_control.h"
#include "sin_cos_table.h"
#include "Field/field_state_control.h"
#include "global_camera_base_transform.h"
#include "System/clock_and_touch.h"

void EnterDogIdleSmellTouch(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_B_RANDOM_START;
    dog->mLookMode = DOG_LOOK_AHEAD;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    SetDogTurnMotion180DecayCD0(dog);
    SetDogWideCollisionPriority2(dog);
    AddDogToFrontRow(dog);
    SetDogRandomNearTargets(dog);
}

void EnterDogIdleWhat(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    AddDogToFrontRow(dog);
    SetDogRandomNearTargets(dog);
}

void EnterDogIdleWaitTouchThenBite(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mLookMode = DOG_LOOK_AT_POINT_FAST;
    dog->mSwingKind = DOG_SWING_CHAIN_PLUS;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    AddDogToFrontRow(dog);
}

void EnterDogIdleHopThreaten(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mLookMode = DOG_LOOK_AT_POINT_FAST;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion111DecayCD0(dog);
    SetDogWideCollisionPriority2(dog);
    AddDogToFrontRow(dog);
    SetDogRandomNearTargets(dog);
}

void EnterDogIdleHop(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mLookMode = DOG_LOOK_AT_POINT_FAST;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    SetDogTurnMotion111DecayCD0(dog);
    SetDogWideCollisionPriority2(dog);
    AddDogToFrontRow(dog);
    SetDogRandomNearTargets(dog);
}

void EnterDogIdleShake(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SHAKE_A;
    dog->mNextAnimIds[3] = GetDogBreedEarAnimId(dog);
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mWinkKind = DOG_WINK_C;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    AddDogToFrontRow(dog);
}

void EnterDogIdleSubTrotTouchSide(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_TROT_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_C;
    dog->mLookMode = DOG_LOOK_AT_POINT_FAST;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    AddDogToFrontRow(dog);
}

void EnterDogIdleSmell(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SMELL_A;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    AddDogToFrontRow(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_SMELL, 1);
}

void EnterDogFrontRowWait(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    AddDogToFrontRow(dog);
}

void EnterDogCircleStartWalkLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_ALA;
    dog->mWinkKind = DOG_WINK_D;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogCircleStartWalkRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_ARA;
    dog->mWinkKind = DOG_WINK_D;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogCircleStartTrotLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_ALA;
    dog->mWinkKind = DOG_WINK_C;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogCircleStartTrotRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_ARA;
    dog->mWinkKind = DOG_WINK_C;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogCircleStartRunALeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_ALA;
    dog->mWinkKind = DOG_WINK_B;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogCircleStartRunARight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_ARA;
    dog->mWinkKind = DOG_WINK_B;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogCircleStartRunBLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_ALA;
    dog->mWinkKind = DOG_WINK_B;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogCircleStartRunBRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_ARA;
    dog->mWinkKind = DOG_WINK_B;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

// The eight circle start states come in left and right pairs; after any other state the look side decides.
static inline void SetDogCircleSwingKind_inline(struct DogObject *dog) {
    switch (dog->mPrevState) {
        case DOG_STATE_CIRCLE_START_WALK_LEFT:
        case DOG_STATE_CIRCLE_START_TROT_LEFT:
        case DOG_STATE_CIRCLE_START_RUN_A_LEFT:
        case DOG_STATE_CIRCLE_START_RUN_B_LEFT:
            dog->mSwingKind = DOG_SWING_HELD_MINUS;
            break;
        case DOG_STATE_CIRCLE_START_WALK_RIGHT:
        case DOG_STATE_CIRCLE_START_TROT_RIGHT:
        case DOG_STATE_CIRCLE_START_RUN_A_RIGHT:
        case DOG_STATE_CIRCLE_START_RUN_B_RIGHT:
            dog->mSwingKind = DOG_SWING_HELD_PLUS;
            break;
        default:
            if (dog->mLookSide == 1) {
                dog->mSwingKind = DOG_SWING_HELD_MINUS;
            } else {
                dog->mSwingKind = DOG_SWING_HELD_PLUS;
            }
            break;
    }
}

void EnterDogCircleWalk(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WALK_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
    SetDogCircleSwingKind_inline(dog);
    if (dog->mSwingKind == DOG_SWING_HELD_MINUS) {
        SetSettledDogTrickCandidate(dog, DOG_TRICK_CIRCLE, 1);
        return;
    }
    SetSettledDogTrickCandidate(dog, DOG_TRICK_CIRCLE, 2);
}

void EnterDogCircleTrot(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_TROT_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
    SetDogCircleSwingKind_inline(dog);
    if (dog->mSwingKind == DOG_SWING_HELD_MINUS) {
        SetSettledDogTrickCandidate(dog, DOG_TRICK_CIRCLE, 3);
        return;
    }
    SetSettledDogTrickCandidate(dog, DOG_TRICK_CIRCLE, 4);
}

void EnterDogCircleRunA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RUN_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
    SetDogCircleSwingKind_inline(dog);
    if (dog->mSwingKind == DOG_SWING_HELD_MINUS) {
        SetSettledDogTrickCandidate(dog, DOG_TRICK_CIRCLE, 5);
        return;
    }
    SetSettledDogTrickCandidate(dog, DOG_TRICK_CIRCLE, 6);
}

void EnterDogCircleRunB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RUN_B_COPY;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogSlowRunBMotion(dog);
    SetDogWideCollisionPriority1(dog);
    SetDogCircleSwingKind_inline(dog);
    if (dog->mSwingKind == DOG_SWING_HELD_MINUS) {
        SetSettledDogTrickCandidate(dog, DOG_TRICK_CIRCLE, 7);
        return;
    }
    SetSettledDogTrickCandidate(dog, DOG_TRICK_CIRCLE, 8);
}

void EnterDogCloseUpBite(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_BITE_B;
    dog->mNextAnimIds[3] = GetDogBreedEarAnimId(dog);
    dog->mLookMode = DOG_LOOK_TWIST_FAST;
    dog->mWinkKind = DOG_WINK_B;
    dog->mOrientMode = DOG_ORIENT_TOWARD_TARGET;
    SetDogTurnMotion111Decay668(dog);
    SetDogCollision100Priority3(dog);
}

void EnterDogCloseUpPullLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_PULLL_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mLookMode = DOG_LOOK_TWIST_FAST;
    dog->mWinkKind = DOG_WINK_B;
    dog->mOrientMode = DOG_ORIENT_TOWARD_TARGET;
    SetDogTurnMotion111Decay668(dog);
    SetDogCollision100Priority3(dog);
}

void EnterDogCloseUpPullRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_PULLR_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mLookMode = DOG_LOOK_TWIST_FAST;
    dog->mWinkKind = DOG_WINK_B;
    dog->mOrientMode = DOG_ORIENT_TOWARD_TARGET;
    SetDogTurnMotion111Decay668(dog);
    SetDogCollision100Priority3(dog);
}

// Aims at the view spot, shifted a random distance to the side of the camera and kept inside the field.
void SetDogScatteredViewSpot(struct DogObject *dog) {
    struct MapToolEntry *point;
    struct DogManager *manager;
    s32 seed;
    s32 random;
    s32 angleIndex;
    s32 distance;
    s32 rightX;
    s32 rightZ;
    s32 targetZ;
    s32 targetX;

    if (gFieldSetup->mMode == FIELD_MODE_DISC_DOG_COMPE || gFieldSetup->mMode == FIELD_MODE_DOG_SHOW) {
        point = GetMapToolEntry(MAP_GROUP_FOCUS_POINT, 0);
        if (point != NULL) {
            dog->mMoveTargetPos = point->mPos;
        }
        dog->mLookTargetPos = gFieldControl->mCamera->mCamera.mPos;
        manager = gDogManager;
        seed = manager->mRandomSeed * 0x10dcd + 1;
        manager->mRandomSeed = seed;
        random = (s16) (u16) (seed & 0xfff);
        distance = MUL_FIXED12_ROUNDED(random, 0x6000) - 0x3000;
    } else {
        GetDogViewSpot(dog, &dog->mMoveTargetPos, &dog->mLookTargetPos);
        manager = gDogManager;
        seed = manager->mRandomSeed * 0x10dcd + 1;
        manager->mRandomSeed = seed;
        random = (s16) (u16) (seed & 0xfff);
        distance = MUL_FIXED12_ROUNDED(random, 0xa000) - 0x5000;
    }
    rightX = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    rightZ = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    dog->mMoveTargetPos.x += MUL_FIXED12_ROUNDED(distance, rightX);
    dog->mMoveTargetPos.z += MUL_FIXED12_ROUNDED(distance, rightZ);
    targetZ = dog->mMoveTargetPos.z;
    targetX = dog->mMoveTargetPos.x;
    distance = gField->mRadius - MUL_FIXED12_ROUNDED(GetDogScale(dog), 0x14cc);
    if (MUL_FIXED12_ROUNDED(targetX, targetX) + MUL_FIXED12_ROUNDED(targetZ, targetZ) <=
        MUL_FIXED12_ROUNDED(distance, distance)) {
        return;
    }
    angleIndex = FX_Atan2Idx(dog->mMoveTargetPos.x, dog->mMoveTargetPos.z) >> 4;
    dog->mMoveTargetPos.x = MUL_FIXED12_ROUNDED(distance, FX_SinCosTable_[angleIndex * 2]);
    dog->mMoveTargetPos.z = MUL_FIXED12_ROUNDED(distance, FX_SinCosTable_[angleIndex * 2 + 1]);
}

void EnterDogScatteredViewSpotWalk(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WALK_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
    SetDogScatteredViewSpot(dog);
}

void EnterDogScatteredViewSpotWalkB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WALK_B;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mWinkKind = DOG_WINK_C;
    SetDogSpeed39Motion(dog);
    SetDogWideCollisionPriority1(dog);
    SetDogScatteredViewSpot(dog);
}
