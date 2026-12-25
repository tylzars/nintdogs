#include "ov003/code_0217cf38.h"
#include "main/code_020208f4.h"
#include "ov003/code_0217d608.h"

static inline void UpdateDogPoseUntilAnimEnd_inline(struct DogObject *dog) {
    BOOL isAtEnd;

    isAtEnd = IsDogAnimAtEnd(dog);
    if (UpdateDogPoseTouchState(dog, (s16) (dog->mEventValue + 7), FALSE)) {
        return;
    }
    if (!isAtEnd) {
        return;
    }
    if (dog->mEventValue == 0) {
        SetDogState(dog, 0x20d);
        return;
    }
    SetDogState(dog, 0x20e);
}

static inline void UpdateDogPoseUntilFrame_inline(struct DogObject *dog, s32 frame) {
    if (UpdateDogPoseTouchState(dog, (s16) (dog->mEventValue + 5), FALSE)) {
        return;
    }
    if (!IsDogAnimFrameAtLeast(dog, frame)) {
        return;
    }
    SetDogState(dog, (s16) (dog->mEventValue + 0x211));
}

void UpdateDogState536(struct DogObject *dog) {
    UpdateDogPoseUntilAnimEnd_inline(dog);
}

void UpdateDogState537(struct DogObject *dog) {
    UpdateDogPoseUntilAnimEnd_inline(dog);
}

void UpdateDogState538(struct DogObject *dog) {
    UpdateDogPoseUntilAnimEnd_inline(dog);
}

void UpdateDogState539(struct DogObject *dog) {
    UpdateDogPoseUntilAnimEnd_inline(dog);
}

void UpdateDogState544(struct DogObject *dog) {
    UpdateDogPoseUntilAnimEnd_inline(dog);
}

void UpdateDogState545(struct DogObject *dog) {
    UpdateDogPoseUntilAnimEnd_inline(dog);
}

void UpdateDogState540(struct DogObject *dog) {
    UpdateDogPoseUntilFrame_inline(dog, 0x1c);
}

void UpdateDogState541(struct DogObject *dog) {
    UpdateDogPoseUntilFrame_inline(dog, 0x1c);
}

void UpdateDogState542(struct DogObject *dog) {
    UpdateDogPoseUntilFrame_inline(dog, 0x22);
}

void UpdateDogState543(struct DogObject *dog) {
    UpdateDogPoseUntilFrame_inline(dog, 0x22);
}

void UpdateDogState546(struct DogObject *dog) {
    if (!IsDogAnimFrameAtLeast(dog, 0x32)) {
        return;
    }
    SetDogStateByRandomLevel_inline(dog);
}

void UpdateDogState547(struct DogObject *dog) {
    if (!IsDogAnimFrameAtLeast(dog, 0x32)) {
        return;
    }
    SetDogStateByRandomLevel_inline(dog);
}
