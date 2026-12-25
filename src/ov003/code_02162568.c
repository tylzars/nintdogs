#include "ov003/code_02162568.h"
#include "code_02007de4.h"
#include "fixed_arctangent.h"
#include "main/code_020208f4.h"
#include "ov003/code_0216bda8.h"
#include "code_020a54c0.h"
#include "sin_cos_table.h"
#include "main/code_020dc7dc.h"
#include "code_020748c0.h"
#include "main/code_020dbb00.h"
#include "code_02006fd8.h"

void EnterDogIdleSmellTouch(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_B_RANDOM_START;
    dog->mLookMode = 0;
    dog->mSwingKind = 9;
    SetDogTurnMotion180DecayCD0(dog);
    SetDogWideCollisionPriority2(dog);
    AddDogToFrontRow(dog);
    SetDogRandomNearTargets(dog);
}

void EnterDogIdleWhat(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mSwingKind = 9;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    AddDogToFrontRow(dog);
    SetDogRandomNearTargets(dog);
}

void EnterDogIdleWaitTouchThenBite(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mLookMode = 7;
    dog->mSwingKind = 5;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    AddDogToFrontRow(dog);
}

void EnterDogIdleHopThreaten(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mLookMode = 7;
    dog->mSwingKind = 9;
    dog->mWinkKind = 1;
    SetDogTurnMotion111DecayCD0(dog);
    SetDogWideCollisionPriority2(dog);
    AddDogToFrontRow(dog);
    SetDogRandomNearTargets(dog);
}

void EnterDogIdleHop(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mLookMode = 7;
    dog->mSwingKind = 9;
    SetDogTurnMotion111DecayCD0(dog);
    SetDogWideCollisionPriority2(dog);
    AddDogToFrontRow(dog);
    SetDogRandomNearTargets(dog);
}

void EnterDogIdleShake(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SHAKE_A;
    dog->mNextAnimIds[3] = GetDogBreedEarAnimId(dog);
    dog->mLookMode = 5;
    dog->mWinkKind = 2;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    AddDogToFrontRow(dog);
}

void EnterDogIdleSubTrotTouchSide(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_TROT_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_C;
    dog->mLookMode = 7;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    AddDogToFrontRow(dog);
}

void EnterDogIdleSmell(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SMELL_A;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    AddDogToFrontRow(dog);
    SetSettledDogTrickCandidate(dog, 0x29, 1);
}

void EnterDogFrontRowWait(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    AddDogToFrontRow(dog);
}

void EnterDogCircleStartWalkLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_ALA;
    dog->mWinkKind = 5;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogCircleStartWalkRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_ARA;
    dog->mWinkKind = 5;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogCircleStartTrotLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_ALA;
    dog->mWinkKind = 2;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogCircleStartTrotRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_ARA;
    dog->mWinkKind = 2;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogCircleStartRunALeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_ALA;
    dog->mWinkKind = 1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogCircleStartRunARight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_ARA;
    dog->mWinkKind = 1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogCircleStartRunBLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_ALA;
    dog->mWinkKind = 1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogCircleStartRunBRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_ARA;
    dog->mWinkKind = 1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogCircleWalk(struct DogObject *dog) {
    s32 prevStateOffset;

    dog->mNextAnimIds[0] = DOG_ANIM_WALK_A;
    dog->mLookMode = 5;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
    prevStateOffset = dog->mPrevState - 0x39c;
    switch (prevStateOffset) {
        case 0:
        case 2:
        case 4:
        case 6:
            dog->mSwingKind = 7;
            break;
        case 1:
        case 3:
        case 5:
        case 7:
            dog->mSwingKind = 8;
            break;
        default:
            if (dog->mLookSide == 1) {
                dog->mSwingKind = 7;
            } else {
                dog->mSwingKind = 8;
            }
            break;
    }
    if (dog->mSwingKind == 7) {
        SetSettledDogTrickCandidate(dog, 0x23, 1);
        return;
    }
    SetSettledDogTrickCandidate(dog, 0x23, 2);
}

void EnterDogCircleTrot(struct DogObject *dog) {
    s32 prevStateOffset;

    dog->mNextAnimIds[0] = DOG_ANIM_TROT_A;
    dog->mLookMode = 5;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
    prevStateOffset = dog->mPrevState - 0x39c;
    switch (prevStateOffset) {
        case 0:
        case 2:
        case 4:
        case 6:
            dog->mSwingKind = 7;
            break;
        case 1:
        case 3:
        case 5:
        case 7:
            dog->mSwingKind = 8;
            break;
        default:
            if (dog->mLookSide == 1) {
                dog->mSwingKind = 7;
            } else {
                dog->mSwingKind = 8;
            }
            break;
    }
    if (dog->mSwingKind == 7) {
        SetSettledDogTrickCandidate(dog, 0x23, 3);
        return;
    }
    SetSettledDogTrickCandidate(dog, 0x23, 4);
}

void EnterDogCircleRunA(struct DogObject *dog) {
    s32 prevStateOffset;

    dog->mNextAnimIds[0] = DOG_ANIM_RUN_A;
    dog->mLookMode = 5;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
    prevStateOffset = dog->mPrevState - 0x39c;
    switch (prevStateOffset) {
        case 0:
        case 2:
        case 4:
        case 6:
            dog->mSwingKind = 7;
            break;
        case 1:
        case 3:
        case 5:
        case 7:
            dog->mSwingKind = 8;
            break;
        default:
            if (dog->mLookSide == 1) {
                dog->mSwingKind = 7;
            } else {
                dog->mSwingKind = 8;
            }
            break;
    }
    if (dog->mSwingKind == 7) {
        SetSettledDogTrickCandidate(dog, 0x23, 5);
        return;
    }
    SetSettledDogTrickCandidate(dog, 0x23, 6);
}

void EnterDogCircleRunB(struct DogObject *dog) {
    s32 prevStateOffset;

    dog->mNextAnimIds[0] = DOG_ANIM_RUN_B_COPY;
    dog->mLookMode = 5;
    SetDogSlowRunBMotion(dog);
    SetDogWideCollisionPriority1(dog);
    prevStateOffset = dog->mPrevState - 0x39c;
    switch (prevStateOffset) {
        case 0:
        case 2:
        case 4:
        case 6:
            dog->mSwingKind = 7;
            break;
        case 1:
        case 3:
        case 5:
        case 7:
            dog->mSwingKind = 8;
            break;
        default:
            if (dog->mLookSide == 1) {
                dog->mSwingKind = 7;
            } else {
                dog->mSwingKind = 8;
            }
            break;
    }
    if (dog->mSwingKind == 7) {
        SetSettledDogTrickCandidate(dog, 0x23, 7);
        return;
    }
    SetSettledDogTrickCandidate(dog, 0x23, 8);
}

void EnterDogCloseUpBite(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_BITE_B;
    dog->mNextAnimIds[3] = GetDogBreedEarAnimId(dog);
    dog->mLookMode = 0xc;
    dog->mWinkKind = 1;
    dog->mOrientMode = 1;
    SetDogTurnMotion111Decay668(dog);
    SetDogCollision100Priority3(dog);
}

void EnterDogCloseUpPullLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_PULLL_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mLookMode = 0xc;
    dog->mWinkKind = 1;
    dog->mOrientMode = 1;
    SetDogTurnMotion111Decay668(dog);
    SetDogCollision100Priority3(dog);
}

void EnterDogCloseUpPullRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_PULLR_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mLookMode = 0xc;
    dog->mWinkKind = 1;
    dog->mOrientMode = 1;
    SetDogTurnMotion111Decay668(dog);
    SetDogCollision100Priority3(dog);
}

void SetDogScatteredViewSpot(struct DogObject *dog) {
    struct MapToolEntry *point;
    struct DogManager *manager;
    s32 seed;
    s32 value;
    s32 distance;
    s32 rightX;
    s32 rightZ;
    s32 targetZ;
    s32 targetX;

    if (gFieldSetup->mMode == 1 || gFieldSetup->mMode == 4) {
        point = GetMapToolEntry(0, 0);
        if (point != NULL) {
            dog->mMoveTargetPos = point->mPos;
        }
        dog->mLookTargetPos = gFieldControl->mCamera->mCamera.mPos;
        manager = gDogManager;
        seed = manager->mRandomSeed * 0x10dcd + 1;
        manager->mRandomSeed = seed;
        value = (s16) (u16) (seed & 0xfff);
        distance = MUL_FIXED12_ROUNDED(value, 0x6000) - 0x3000;
    } else {
        GetDogViewSpot(dog, &dog->mMoveTargetPos, &dog->mLookTargetPos);
        manager = gDogManager;
        seed = manager->mRandomSeed * 0x10dcd + 1;
        manager->mRandomSeed = seed;
        value = (s16) (u16) (seed & 0xfff);
        distance = MUL_FIXED12_ROUNDED(value, 0xa000) - 0x5000;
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
    value = FX_Atan2Idx(dog->mMoveTargetPos.x, dog->mMoveTargetPos.z) >> 4;
    dog->mMoveTargetPos.x = MUL_FIXED12_ROUNDED(distance, FX_SinCosTable_[value * 2]);
    dog->mMoveTargetPos.z = MUL_FIXED12_ROUNDED(distance, FX_SinCosTable_[value * 2 + 1]);
}

void EnterDogScatteredViewSpotWalk(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WALK_A;
    dog->mLookMode = 5;
    dog->mSwingKind = 9;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
    SetDogScatteredViewSpot(dog);
}

void EnterDogScatteredViewSpotWalkB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WALK_B;
    dog->mLookMode = 5;
    dog->mWinkKind = 2;
    SetDogSpeed39Motion(dog);
    SetDogWideCollisionPriority1(dog);
    SetDogScatteredViewSpot(dog);
}
