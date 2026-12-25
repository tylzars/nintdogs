#include "ov003/code_02172ffc.h"
#include "ov003/code_02172e74.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "ov003/code_021734f8.h"

void UpdateDogState944(struct DogObject *dog) {
    UpdateDogFollowItem(dog, 0x3b0, 0, 0x300, 1, 1, 1, 1, 0);
}

void UpdateDogState945(struct DogObject *dog) {
    s32 notPushed;
    s32 scale;
    s32 pushed;

    notPushed = 1;
    scale = GetDogBodySize(dog);
    pushed = AddDogFrontVelocityBetweenFrames(dog, 5, 0x11, MUL_FIXED12_ROUNDED_S64(scale, -0x276));
    if (pushed != 0) {
        notPushed = 0;
    }
    if (UpdateDogFollowItem(dog, 0x3b0, 0, 0x300, 1, 0, 1, notPushed, 0) != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0x3b0);
}

void UpdateDogState946(struct DogObject *dog) {
    UpdateDogFollowItem(dog, 0x3b0, 1, 0x200, 0, 0, 0, 0, 1);
}

static inline void UpdateDogState947And948_inline(struct DogObject *dog) {
    s32 scale;
    s32 inRange;

    if (IsDogAnimFrame(dog, 3) != 0) {
        scale = GetDogBodySize(dog);
        dog->mGravity = MUL_FIXED12_ROUNDED_S64(scale, -0x20);
        dog->mVelocity.y = -(dog->mGravity << 3);
    }
    inRange = IsDogAnimFrameAtLeast(dog, 3) != 0 && IsDogAnimFrameAtMost(dog, 0x14) != 0;
    if (UpdateDogFollowItem(dog, 0x3b0, 1, 0x200, 0, 0, 0, inRange, 0) != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0x3b2);
}

void UpdateDogState947(struct DogObject *dog) {
    UpdateDogState947And948_inline(dog);
}

void UpdateDogState948(struct DogObject *dog) {
    UpdateDogState947And948_inline(dog);
}

void UpdateDogState949(struct DogObject *dog) {
    UpdateDogFollowItem(dog, 0x3b0, 2, 0x300, 1, 0, 0, 0, 0);
}

void UpdateDogState950(struct DogObject *dog) {
    s32 scale;

    scale = GetDogBodySize(dog);
    AddDogSideVelocityFromFrame(dog, 1, MUL_FIXED12_ROUNDED_S64(scale, 0x1eb));
    if (UpdateDogFollowItem(dog, 0x3b0, 0, 0x300, 1, 0, 1, 0, 0) != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0x3b0);
}

void UpdateDogState951(struct DogObject *dog) {
    s32 scale;

    scale = GetDogBodySize(dog);
    AddDogSideVelocityFromFrame(dog, 1, -MUL_FIXED12_ROUNDED_S64(scale, 0x1eb));
    if (UpdateDogFollowItem(dog, 0x3b0, 0, 0x300, 1, 0, 1, 0, 0) != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0x3b0);
}
