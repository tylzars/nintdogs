#include "code_020b182c.h"
#include "main/code_020208f4.h"
#include "code_020681f8.h"
#include "code_020a60fc.h"
#include "main/code_020dbb00.h"

static inline s32 ComputeDogHitLevel_inline(Vec3 *toDog, struct ItemObject *item) {
    s32 closing;
    s32 speedClass;

    closing = VEC_DotProduct(toDog, &item->mMotion.mVelocity);
    if (closing < 0x19a) {
        return 0;
    }
    {
        s32 levels[5][3] = {{0, 1, 1}, {0, 1, 2}, {1, 2, 2}, {1, 2, 3}, {3, 3, 4}};

        speedClass = closing < 0x4cd ? 0 : closing < 0x800 ? 1 : 2;
        return levels[GetItemHitClass(item->mStatus.mKind)][speedClass];
    }
}

void HitDogWithItem(struct DogObject *dog, struct ItemObject *item) {
    Vec3 toDog;

    GetDogPos(dog, &toDog);
    VEC_Subtract(&toDog, &item->mMotion.mPos, &toDog);
    if (NormalizeVecUnlessTiny_inline(&toDog) == 0) {
        return;
    }
    RequestDogHitEvent(item, dog, ComputeDogHitLevel_inline(&toDog, item));
}

void RequestDogHitEvent(struct ItemObject *item, struct DogObject *dog, s32 level) {
    if (item->mStatus.mState != ITEM_STATE_FREE) {
        return;
    }
    if (gFieldSetup->mMode == FIELD_MODE_DISC_DOG_COMPE) {
        return;
    }
    if (IsDogInCatchWindow(dog)) {
        return;
    }
    switch (level) {
        case DOG_HIT_WEAK:
            SetDogEventPos(dog, &item->mMotion.mPos);
            RequestDogEvent(dog, DOG_EVENT_RES);
            return;
        case DOG_HIT_MEDIUM:
            RequestDogEvent(dog, DOG_EVENT_IKAKU);
            return;
        case DOG_HIT_STRONG:
            RequestDogEvent(dog, DOG_EVENT_HOP);
            return;
        case DOG_HIT_STRONGEST:
            SetDogEventPos2(dog, &item->mMotion.mPos);
            RequestDogEvent(dog, DOG_EVENT_KNOCK_BACK);
            return;
        case DOG_HIT_NONE:
        default:
            return;
    }
}

// Pushes an item off the dogs without reflecting its speed
void PushItemOffDog(struct ItemObject *item, Vec3 *push, s32 shift) {
    Vec3 *pos;
    s16 dogSlot;
    void *dog;
    s32 speedX;
    s32 speedZ;
    s32 speedSum;
    Vec3 clamped;
    s32 speedY;

    clamped = *push;
    if (clamped.x > 0x333) {
        clamped.x = 0x333;
    }
    if (clamped.y > 0x333) {
        clamped.y = 0x333;
    }
    if (clamped.z > 0x333) {
        clamped.z = 0x333;
    }
    if (clamped.x < -0x333) {
        clamped.x = -0x333;
    }
    if (clamped.y < -0x333) {
        clamped.y = -0x333;
    }
    if (clamped.z < -0x333) {
        clamped.z = -0x333;
    }
    pos = &item->mMotion.mPos;
    VEC_Add(pos, &clamped, pos);
    for (dogSlot = 0; dogSlot < 3; dogSlot++) {
        if ((item->mContactFlags & (1 << dogSlot + 3)) != 0 && (dog = GetDogObject(dogSlot)) != NULL) {
            HitDogWithItem(dog, item);
        }
    }
    if (item->mStatus.mContactTimer == 0) {
        item->mMotion.mVelocity.x += (push->x << shift);
        item->mMotion.mVelocity.z += (push->z << shift);
    }
    if (item->mMotion.mVelocity.x > 0x99a) {
        item->mMotion.mVelocity.x = 0x99a;
    }
    if (item->mMotion.mVelocity.y > 0x99a) {
        item->mMotion.mVelocity.y = 0x99a;
    }
    if (item->mMotion.mVelocity.z > 0x99a) {
        item->mMotion.mVelocity.z = 0x99a;
    }
    if (item->mMotion.mVelocity.x < -0x99a) {
        item->mMotion.mVelocity.x = -0x99a;
    }
    if (item->mMotion.mVelocity.y < -0x99a) {
        item->mMotion.mVelocity.y = -0x99a;
    }
    if (item->mMotion.mVelocity.z < -0x99a) {
        item->mMotion.mVelocity.z = -0x99a;
    }
    if (item->mStatus.mState != ITEM_STATE_FREE) {
        return;
    }
    speedY = item->mMotion.mVelocity.y;
    speedX = item->mMotion.mVelocity.x;
    if (speedY <= 0) {
        speedY = -speedY;
    }
    if (speedX <= 0) {
        speedX = -speedX;
    }
    speedZ = item->mMotion.mVelocity.z;
    speedSum = speedX + speedY;
    if (speedZ <= 0) {
        speedZ = -speedZ;
    }
    PlayItemSoundValue(&item->mSound, 2, speedZ + speedSum);
}
