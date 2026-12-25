#include "ov003/code_0217cf38.h"
#include "ov003/code_0217cd3c.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "ov003/code_0217d608.h"

static inline void UpdateDogPoseUntilAnimEnd_inline(struct DogObject *a0) {
    s32 v1;

    v1 = IsDogAnimAtEnd(a0);
    if (UpdateDogPoseTouchState(a0, (s16) (a0->mEventValue + 7), 0) != 0) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    if (a0->mEventValue == 0) {
        SetDogState(a0, 0x20d);
        return;
    }
    SetDogState(a0, 0x20e);
}

static inline void UpdateDogPoseUntilFrame_inline(struct DogObject *a0, s32 a1) {
    if (UpdateDogPoseTouchState(a0, (s16) (a0->mEventValue + 5), 0) != 0) {
        return;
    }
    if (IsDogAnimFrameAtLeast(a0, a1) == 0) {
        return;
    }
    SetDogState(a0, (s16) (a0->mEventValue + 0x211));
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
    if (IsDogAnimFrameAtLeast(dog, 0x32) == 0) {
        return;
    }
    SetDogStateByRandomLevel_inline(dog);
}

void UpdateDogState547(struct DogObject *dog) {
    if (IsDogAnimFrameAtLeast(dog, 0x32) == 0) {
        return;
    }
    SetDogStateByRandomLevel_inline(dog);
}
