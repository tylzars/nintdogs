#include "ov003/code_02172ffc.h"
#include "main/code_020208f4.h"
#include "ov003/code_021734f8.h"

void UpdateDogState944(struct DogObject *dog) {
    UpdateDogFollowItem(dog, 0x3b0, 0, 0x300, TRUE, TRUE, TRUE, TRUE, FALSE);
}

void UpdateDogState945(struct DogObject *dog) {
    BOOL notPushed;
    s32 scale;
    BOOL pushed;

    notPushed = TRUE;
    scale = GetDogBodySize(dog);
    pushed = AddDogFrontVelocityBetweenFrames(dog, 5, 0x11, MUL_FIXED12_ROUNDED_S64(scale, -0x276));
    if (pushed) {
        notPushed = FALSE;
    }
    if (UpdateDogFollowItem(dog, 0x3b0, 0, 0x300, TRUE, FALSE, TRUE, notPushed, FALSE)) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, 0x3b0);
}

void UpdateDogState946(struct DogObject *dog) {
    UpdateDogFollowItem(dog, 0x3b0, 1, 0x200, FALSE, FALSE, FALSE, FALSE, TRUE);
}

static inline void UpdateDogState947And948_inline(struct DogObject *dog) {
    s32 scale;
    BOOL inRange;

    if (IsDogAnimFrame(dog, 3)) {
        scale = GetDogBodySize(dog);
        dog->mGravity = MUL_FIXED12_ROUNDED_S64(scale, -0x20);
        dog->mVelocity.y = -(dog->mGravity << 3);
    }
    inRange = IsDogAnimFrameAtLeast(dog, 3) && IsDogAnimFrameAtMost(dog, 0x14);
    if (UpdateDogFollowItem(dog, 0x3b0, 1, 0x200, FALSE, FALSE, FALSE, inRange, FALSE)) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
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
    UpdateDogFollowItem(dog, 0x3b0, 2, 0x300, TRUE, FALSE, FALSE, FALSE, FALSE);
}

void UpdateDogState950(struct DogObject *dog) {
    s32 scale;

    scale = GetDogBodySize(dog);
    AddDogSideVelocityFromFrame(dog, 1, MUL_FIXED12_ROUNDED_S64(scale, 0x1eb));
    if (UpdateDogFollowItem(dog, 0x3b0, 0, 0x300, TRUE, FALSE, TRUE, FALSE, FALSE)) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, 0x3b0);
}

void UpdateDogState951(struct DogObject *dog) {
    s32 scale;

    scale = GetDogBodySize(dog);
    AddDogSideVelocityFromFrame(dog, 1, -MUL_FIXED12_ROUNDED_S64(scale, 0x1eb));
    if (UpdateDogFollowItem(dog, 0x3b0, 0, 0x300, TRUE, FALSE, TRUE, FALSE, FALSE)) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, 0x3b0);
}
