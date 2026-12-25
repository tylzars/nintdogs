#include "ov003/code_02172ffc.h"
#include "main/code_020208f4.h"
#include "ov003/code_021734f8.h"
#include "ov003/code_02172200.h"

void UpdateDogFollowItemThreaten(struct DogObject *dog) {
    UpdateDogFollowItem(dog, 0x3b0, DOG_ITEM_HEIGHT_LOW, 0x300, TRUE, TRUE, TRUE, TRUE, FALSE);
}

void UpdateDogFollowItemHopBack(struct DogObject *dog) {
    BOOL notPushed;
    s32 scale;
    BOOL pushed;

    notPushed = TRUE;
    scale = GetDogBodySize(dog);
    pushed = AddDogFrontVelocityBetweenFrames(dog, 5, 0x11, MUL_FIXED12_ROUNDED_S64(scale, -0x276));
    if (pushed) {
        notPushed = FALSE;
    }
    if (UpdateDogFollowItem(dog, 0x3b0, DOG_ITEM_HEIGHT_LOW, 0x300, TRUE, FALSE, TRUE, notPushed, FALSE)) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_FOLLOW_ITEM_THREATEN);
}

void UpdateDogFollowItemPull(struct DogObject *dog) {
    UpdateDogFollowItem(dog, 0x3b0, DOG_ITEM_HEIGHT_MIDDLE, 0x200, FALSE, FALSE, FALSE, FALSE, TRUE);
}

static inline void UpdateDogFollowItemPullSideState_inline(struct DogObject *dog) {
    s32 scale;
    BOOL inRange;

    if (IsDogAnimFrame(dog, 3)) {
        scale = GetDogBodySize(dog);
        dog->mGravity = MUL_FIXED12_ROUNDED_S64(scale, -0x20);
        dog->mVelocity.y = -(dog->mGravity << 3);
    }
    inRange = IsDogAnimFrameAtLeast(dog, 3) && IsDogAnimFrameAtMost(dog, 0x14);
    if (UpdateDogFollowItem(dog, 0x3b0, DOG_ITEM_HEIGHT_MIDDLE, 0x200, FALSE, FALSE, FALSE, inRange, FALSE)) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_FOLLOW_ITEM_PULL);
}

void UpdateDogFollowItemPullLeft(struct DogObject *dog) {
    UpdateDogFollowItemPullSideState_inline(dog);
}

void UpdateDogFollowItemPullRight(struct DogObject *dog) {
    UpdateDogFollowItemPullSideState_inline(dog);
}

void UpdateDogFollowItemPullHigh(struct DogObject *dog) {
    UpdateDogFollowItem(dog, 0x3b0, DOG_ITEM_HEIGHT_HIGH, 0x300, TRUE, FALSE, FALSE, FALSE, FALSE);
}

void UpdateDogFollowItemHopLeft(struct DogObject *dog) {
    s32 scale;

    scale = GetDogBodySize(dog);
    AddDogSideVelocityFromFrame(dog, 1, MUL_FIXED12_ROUNDED_S64(scale, 0x1eb));
    if (UpdateDogFollowItem(dog, 0x3b0, DOG_ITEM_HEIGHT_LOW, 0x300, TRUE, FALSE, TRUE, FALSE, FALSE)) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_FOLLOW_ITEM_THREATEN);
}

void UpdateDogFollowItemHopRight(struct DogObject *dog) {
    s32 scale;

    scale = GetDogBodySize(dog);
    AddDogSideVelocityFromFrame(dog, 1, -MUL_FIXED12_ROUNDED_S64(scale, 0x1eb));
    if (UpdateDogFollowItem(dog, 0x3b0, DOG_ITEM_HEIGHT_LOW, 0x300, TRUE, FALSE, TRUE, FALSE, FALSE)) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_FOLLOW_ITEM_THREATEN);
}
