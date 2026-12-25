#include "ov003/code_02167154.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"

void EnterDogState424(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x71;
    dog->mAimModes[1] = 3;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 6);
}

void EnterDogState425(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1da;
    dog->mAimModes[1] = 3;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 7);
}

void EnterDogState426(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1dc;
    dog->mAimModes[1] = 3;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 8);
}

void EnterDogState427(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1a8;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0x12, 1);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogState428(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x19;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 1);
}

void EnterDogState429(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x218;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogState430(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x27;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogState431(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4f;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 4);
}

void EnterDogState432(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x70;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 5);
}

void EnterDogState433(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1d0;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0x14, 1);
    RequestDogPoseCamera(dog, 6);
}

void EnterDogState434(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1d3;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0x15, 1);
    RequestDogPoseCamera(dog, 7);
}

void EnterDogState435(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1d4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0x16, 1);
    RequestDogPoseCamera(dog, 8);
}

void EnterDogState436(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1a9;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0x12, 2);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogState437(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x19;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 1);
}

void EnterDogState438(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x218;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogState439(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x27;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogState440(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4f;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 4);
}

void EnterDogState441(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1ce;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0x13, 1);
    RequestDogPoseCamera(dog, 5);
}

void EnterDogState442(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x71;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 6);
}

void EnterDogState443(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1d3;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0x15, 1);
    RequestDogPoseCamera(dog, 7);
}

void EnterDogState444(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1d4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0x16, 1);
    RequestDogPoseCamera(dog, 8);
}

void EnterDogState445(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mNextAnimIds[1] = 0x43;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
    CountDogSettleEvent(dog, 1);
}

void EnterDogState446(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x19;
    dog->mNextAnimIds[1] = 1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 1);
    CountDogSettleEvent(dog, 1);
}

void EnterDogState447(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1b;
    dog->mNextAnimIds[1] = 1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 2);
    CountDogSettleEvent(dog, 1);
}

void EnterDogState448(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1e9;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 3);
    CountDogSettleEvent(dog, 1);
}

void EnterDogState449(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4f;
    dog->mNextAnimIds[1] = 0x43;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 4);
    CountDogSettleEvent(dog, 1);
}

void EnterDogState450(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1ea;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 5);
    CountDogSettleEvent(dog, 1);
}

void EnterDogState451(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1eb;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 6);
    CountDogSettleEvent(dog, 1);
}

void EnterDogState452(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1ec;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 7);
    CountDogSettleEvent(dog, 1);
}

void EnterDogState453(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1ed;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 8);
    CountDogSettleEvent(dog, 1);
}

void EnterDogState454(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x15c;
    dog->mLookMode = 6;
    dog->mTailMode = 1;
    dog->mWinkKind = 1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

static inline void SetupDogWaitByCameraSide_inline(struct DogObject *dog) {
    s32 side;
    s32 animId;

    side = GetDogTurnSideToCamera(dog);
    switch (side) {
        case 1:
            animId = 0x1e3;
            break;
        case 2:
            animId = 0x1e4;
            break;
        default:
            animId = 0;
            break;
    }
    dog->mNextAnimIds[0] = animId;
    dog->mWinkKind = 1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState455(struct DogObject *dog) {
    SetupDogWaitByCameraSide_inline(dog);
    SetSettledDogTrickCandidate(dog, 0x1b, 1);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogState456(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x125;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    if (IsSelectedOrFocusDog(dog) == 0) {
        return;
    }
    RequestCameraView(0xa, dog->mDogIndex);
    SetDogCameraHoldByFocus(dog);
}

void EnterDogState457(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x126;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0x1c, 1);
    if (IsSelectedOrFocusDog(dog) == 0) {
        return;
    }
    RequestCameraView(0xa, dog->mDogIndex);
    SetDogCameraHoldByFocus(dog);
}

void EnterDogState458(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x127;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogState459(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1d;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0x1d, 1);
    RequestDogPoseCamera(dog, 1);
}

void EnterDogState460(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1e;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0x1d, 2);
    RequestDogPoseCamera(dog, 1);
}

void EnterDogState461(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1f;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0x1e, 1);
    RequestDogPoseCamera(dog, 2);
}

void EnterDogState462(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x128;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    if (dog->mCandidateTrickIdU != 0x1f) {
        SetSettledDogTrickCandidate(dog, 0x1f, 1);
    }
    RequestDogPoseCamera(dog, 8);
}

void EnterDogState463(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x129;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    if (dog->mCandidateTrickIdU != 0x1f) {
        SetSettledDogTrickCandidate(dog, 0x1f, 2);
    }
    RequestDogPoseCamera(dog, 7);
}

void EnterDogState464(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12a;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0x20, 1);
    RequestDogPoseCamera(dog, 7);
}

void EnterDogState465(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12b;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0x20, 2);
    RequestDogPoseCamera(dog, 8);
}

void EnterDogState466(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x191;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0x21, 1);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogState467(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x192;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0x21, 2);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogState468(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x145;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0x22, 1);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogState469(struct DogObject *dog) {
    SetupDogWaitByCameraSide_inline(dog);
    RequestDogPoseCamera(dog, 0);
}
