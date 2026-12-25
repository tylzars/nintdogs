#include "ov004/code_02162b90.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020681f8.h"
#include "main/code_0211c2b4.h"
#include "main/code_0211c830.h"
#include "main/code_0211e104.h"
#include "code_020142a4.h"

void UpdateDogState1166(struct DogObject *dog) {
    dog->mEventValue = 0;
    dog->mPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mStateCounter++;
    if (IsRoadLoaded() != 0) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    PickDogConditionStateForMode(dog);
}

void UpdateDogState1167(struct DogObject *dog) {
    Vec3 offset;

    dog->mEventValue = 0;
    dog->mPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mStateCounter++;
    if (IsRoadLoaded() != 0) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
    offset = dog->mEventVector;
    if (IsDogAnimFrameAtLeast(dog, 0xc) != 0 && IsDogAnimFrameAtMost(dog, 0x12) != 0) {
        if (PickRandomBelow_inline(0xb4) == 0) {
            StartDogSideState1175(dog, &offset);
            return;
        }
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogNextAnim(dog, 0, 0x138);
    PickDogConditionStateForMode(dog);
}

void UpdateDogState1168(struct DogObject *dog) {
    Vec3 offset;

    if (IsDogAnimFrameAtMost(dog, 0x12) != 0) {
        TurnDogFrontAxis(dog, 0x100);
    }
    dog->mEventValue = 0;
    dog->mPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mStateCounter++;
    if (IsRoadLoaded() != 0) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
    offset = dog->mEventVector;
    if (IsDogAnimFrameAtLeast(dog, 0xc) != 0 && IsDogAnimFrameAtMost(dog, 0x12) != 0) {
        if (PickRandomBelow_inline(0xb4) == 0) {
            StartDogSideState1175(dog, &offset);
            return;
        }
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogNextAnim(dog, 0, 0x138);
    PickDogConditionStateForMode(dog);
}

void UpdateDogState1169(struct DogObject *dog) {
    Vec3 offset;

    if (IsDogAnimFrameAtMost(dog, 0x12) != 0) {
        TurnDogFrontAxis(dog, 0xff00);
    }
    dog->mEventValue = 0;
    dog->mPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mStateCounter++;
    if (IsRoadLoaded() != 0) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
    offset = dog->mEventVector;
    if (IsDogAnimFrameAtLeast(dog, 0xc) != 0 && IsDogAnimFrameAtMost(dog, 0x12) != 0) {
        if (PickRandomBelow_inline(0xb4) == 0) {
            StartDogSideState1175(dog, &offset);
            return;
        }
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogNextAnim(dog, 0, 0x138);
    PickDogConditionStateForMode(dog);
}

void UpdateDogState1170(struct DogObject *dog) {
    Vec3 offset;

    dog->mEventValue = 0;
    dog->mPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mStateCounter++;
    if (IsRoadLoaded() != 0) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
    offset = dog->mEventVector;
    if (IsDogAnimFrameAtLeast(dog, 0xc) != 0 && IsDogAnimFrameAtMost(dog, 0x12) != 0) {
        if (PickRandomBelow_inline(0xb4) == 0) {
            StartDogSideState1175(dog, &offset);
            return;
        }
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogNextAnim(dog, 0, 0x138);
    PickDogConditionStateForMode(dog);
}

void UpdateDogState1171(struct DogObject *dog) {
    Vec3 offset;

    dog->mEventValue = 0;
    dog->mPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mStateCounter++;
    if (IsRoadLoaded() != 0) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
    offset = dog->mEventVector;
    if (IsDogAnimFrameAtLeast(dog, 0xc) != 0 && IsDogAnimFrameAtMost(dog, 0x12) != 0) {
        if (PickRandomBelow_inline(0xb4) == 0) {
            StartDogSideState1175(dog, &offset);
            return;
        }
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogNextAnim(dog, 0, 0x138);
    PickDogConditionStateForMode(dog);
}

void UpdateDogState1172(struct DogObject *dog) {
    Vec3 offset;

    if (IsDogAnimFrameAtMost(dog, 0x16) != 0) {
        TurnDogFrontAxis(dog, 0xc0);
    }
    dog->mEventValue = 0;
    dog->mPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mStateCounter++;
    if (IsRoadLoaded() != 0) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
    offset = dog->mEventVector;
    if (IsDogAnimFrameAtLeast(dog, 0xc) != 0 && IsDogAnimFrameAtMost(dog, 0x12) != 0) {
        if (PickRandomBelow_inline(0xb4) == 0) {
            StartDogSideState1175(dog, &offset);
            return;
        }
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogNextAnim(dog, 0, 0x138);
    PickDogConditionStateForMode(dog);
}

void UpdateDogState1173(struct DogObject *dog) {
    Vec3 offset;

    if (IsDogAnimFrameAtMost(dog, 0x16) != 0) {
        TurnDogFrontAxis(dog, 0xff40);
    }
    dog->mEventValue = 0;
    dog->mPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mStateCounter++;
    if (IsRoadLoaded() != 0) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
    offset = dog->mEventVector;
    if (IsDogAnimFrameAtLeast(dog, 0xc) != 0 && IsDogAnimFrameAtMost(dog, 0x12) != 0) {
        if (PickRandomBelow_inline(0xb4) == 0) {
            StartDogSideState1175(dog, &offset);
            return;
        }
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogNextAnim(dog, 0, 0x138);
    PickDogConditionStateForMode(dog);
}

void UpdateDogState1174(struct DogObject *dog) {
    Vec3 offset;

    dog->mEventValue = 0;
    dog->mPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mStateCounter++;
    if (IsRoadLoaded() != 0) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
    offset = dog->mEventVector;
    if (IsDogAnimFrameAtLeast(dog, 0xc) != 0 && IsDogAnimFrameAtMost(dog, 0x12) != 0) {
        if (PickRandomBelow_inline(0xb4) == 0) {
            StartDogSideState1175(dog, &offset);
            return;
        }
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogNextAnim(dog, 0, 0x138);
    PickDogConditionStateForMode(dog);
}

void UpdateDogState1175(struct DogObject *dog) {
    Vec3 offset;

    dog->mEventValue = 0;
    dog->mPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mStateCounter++;
    if (IsRoadLoaded() != 0) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
    offset = dog->mEventVector;
    SetDogMoveTargetToPos(dog);
    VEC_Add(&dog->mPos, &offset, &dog->mFaceTargetPos);
    UpdateDogWalkToTarget(dog, 0x300);
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, (s16) (PickRandomBelow_inline(3) + 0x499));
}

void UpdateDogState1176(struct DogObject *dog) {
    Vec3 offset;

    dog->mEventValue = 0;
    dog->mPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mStateCounter++;
    if (IsRoadLoaded() != 0) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
    offset = dog->mEventVector;
    SetDogMoveTargetToPos(dog);
    VEC_Add(&dog->mPos, &offset, &dog->mFaceTargetPos);
    UpdateDogWalkToTarget(dog, 0x300);
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, (s16) (PickRandomBelow_inline(3) + 0x499));
}
