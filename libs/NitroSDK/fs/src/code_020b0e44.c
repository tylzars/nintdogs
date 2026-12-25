#include "code_020b0e44.h"
#include "main/code_020208f4.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_020a6ff8.h"
#include "code_020a85bc.h"
#include "code_020a9624.h"
#include "code_020af390.h"
#include "code_020b182c.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020dc7dc.h"
#include "code_020a60fc.h"

static inline s32 NormalizeBounceAxis_inline(Vec3 *vec, Vec3 *out) {
    if (LENGTH_SQUARED(*vec) < gMinNormalizeLengthSquared) {
        return 0;
    }
    return NormalizeAndGetLength(vec, out);
}

// Bounces an item off the dogs it touches
void BounceItemOffDog(struct ItemObject *item, Vec3 *push, s32 restitution) {
    Vec3 pushCopy;
    Vec3 normal;
    s16 dogSlot;
    struct DogObject *dog;
    s32 speedY;
    s32 speedZ;
    s32 speedX;

    pushCopy = *push;
    if (pushCopy.x > 0x333) {
        pushCopy.x = 0x333;
    }
    if (pushCopy.y > 0x333) {
        pushCopy.y = 0x333;
    }
    if (pushCopy.z > 0x333) {
        pushCopy.z = 0x333;
    }
    if (pushCopy.x < -0x333) {
        pushCopy.x = -0x333;
    }
    if (pushCopy.y < -0x333) {
        pushCopy.y = -0x333;
    }
    if (pushCopy.z < -0x333) {
        pushCopy.z = -0x333;
    }
    VEC_Add(&item->mMotion.mPos, &pushCopy, &item->mMotion.mPos);
    for (dogSlot = 0; dogSlot < 3; dogSlot++) {
        if (item->mContactFlags & (1 << (dogSlot + 3))) {
            dog = GetDogObject(dogSlot);
            if (dog != NULL) {
                HitDogWithItem(dog, item);
            }
        }
    }
    pushCopy = *push;
    if (NormalizeBounceAxis_inline(&pushCopy, &normal)) {
        BounceVelocity(&item->mMotion.mVelocity, &normal, restitution, &item->mMotion.mVelocity);
    }
    if (push->x > 0) {
        item->mMotion.mVelocity.x += 0x52;
    } else {
        item->mMotion.mVelocity.x -= 0x52;
    }
    if (push->z > 0) {
        item->mMotion.mVelocity.z += 0x52;
    } else {
        item->mMotion.mVelocity.z -= 0x52;
    }
    item->mMotion.mVelocity.x += push->x >> 3;
    item->mMotion.mVelocity.z += push->z >> 3;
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
    speedX += speedY;
    if (speedZ <= 0) {
        speedZ = -speedZ;
    }
    PlayItemSoundValue(&item->mSound, 2, speedZ + speedX);
}

// Floor bounce: the fall speed is reflected and the sideways speed damped
void BounceItemOnFloor(struct ItemObject *item, Vec3 *push, s32 bounce, s32 sideScale, s32 soundFlag) {
    Vec3 *pos;
    s32 fallSpeed;
    s32 velY;
    s32 absY;
    s32 velX;
    s32 absX;
    s32 velZ;
    s32 absZ;
    Vec3 clamped;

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
    fallSpeed = item->mMotion.mVelocity.y;
    if (fallSpeed >= 0) {
        return;
    }
    if (soundFlag >= 0) {
        if (fallSpeed <= 0) {
            fallSpeed = -fallSpeed;
        }
        PlayItemSoundValue(&item->mSound, 0, fallSpeed);
    }
    velY = item->mMotion.mVelocity.y;
    absY = velY > 0 ? velY : -velY;
    if (absY < 0x29) {
        item->mMotion.mVelocity.y = 0;
    } else {
        item->mMotion.mVelocity.y = -MUL_FIXED12_ROUNDED(velY, bounce);
    }
    velX = item->mMotion.mVelocity.x;
    absX = velX > 0 ? velX : -velX;
    if (absX < 0x29) {
        item->mMotion.mVelocity.x = 0;
    } else {
        item->mMotion.mVelocity.x = MUL_FIXED12_ROUNDED(velX, sideScale);
    }
    velZ = item->mMotion.mVelocity.z;
    absZ = velZ > 0 ? velZ : -velZ;
    if (absZ < 0x29) {
        item->mMotion.mVelocity.z = 0;
        return;
    }
    item->mMotion.mVelocity.z = MUL_FIXED12_ROUNDED(velZ, sideScale);
}

void PushAndBounceDisc(struct ItemObject *disc, Vec3 *push, s32 bounce, s32 sideScale, s32 soundFlag) {
    Vec3 *pushPtr;
    Vec3 *pos;
    s32 velY;
    s32 velX;
    s32 absX;
    s32 velZ;
    s32 absZ;
    s32 speed;
    struct SoundEmitter *emitter;
    Vec3 pushCopy;

    pushPtr = &pushCopy;
    *pushPtr = *push;
    pos = &disc->mMotion.mPos;
    VEC_Add(pos, pushPtr, pos);
    velY = disc->mMotion.mVelocity.y;
    if (velY >= 0) {
        return;
    }
    disc->mMotion.mVelocity.y = -MUL_FIXED12_ROUNDED(velY, bounce);
    velX = disc->mMotion.mVelocity.x;
    absX = velX > 0 ? velX : -velX;
    if (absX < 0x29) {
        disc->mMotion.mVelocity.x = 0;
    } else {
        disc->mMotion.mVelocity.x = MUL_FIXED12_ROUNDED(velX, sideScale);
    }
    velZ = disc->mMotion.mVelocity.z;
    absZ = velZ > 0 ? velZ : -velZ;
    if (absZ < 0x29) {
        disc->mMotion.mVelocity.z = 0;
    } else {
        disc->mMotion.mVelocity.z = MUL_FIXED12_ROUNDED(velZ, sideScale);
    }
    if (soundFlag < 0) {
        return;
    }
    speed = disc->mMotion.mVelocity.y;
    emitter = &disc->mSound;
    if (speed <= 0) {
        speed = -speed;
    }
    PlayItemSoundValue(emitter, 0, speed);
}

// Floor bounce that lets a slow item come to rest at the passed rotation
void BounceAndSettleItem(struct ItemObject *item, Vec3 *push, struct RestRotation *restRotation, s32 bounce,
                         s32 sideScale, s32 soundFlag) {
    Vec3 *pos;
    s32 velX;
    s32 absX;
    s32 velZ;
    s32 absZ;
    s32 fallSpeed;
    s32 speed;
    struct SoundEmitter *emitter;
    s32 velY;
    Vec3 clamped;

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
    if (item->mMotion.mVelocity.y >= 0) {
        return;
    }
    velX = item->mMotion.mVelocity.x;
    absX = velX > 0 ? velX : -velX;
    if (absX < 0x29) {
        item->mMotion.mVelocity.x = 0;
    } else {
        item->mMotion.mVelocity.x = MUL_FIXED12_ROUNDED(velX, sideScale);
    }
    velZ = item->mMotion.mVelocity.z;
    absZ = velZ > 0 ? velZ : -velZ;
    if (absZ < 0x29) {
        item->mMotion.mVelocity.z = 0;
    } else {
        item->mMotion.mVelocity.z = MUL_FIXED12_ROUNDED(velZ, sideScale);
    }
    if (VEC_Mag(&item->mMotion.mVelocity) > 0x333) {
        if (soundFlag >= 0) {
            speed = item->mMotion.mVelocity.y;
            emitter = &item->mSound;
            if (speed <= 0) {
                speed = -speed;
            }
            PlayItemSoundValue(emitter, 0, speed);
        }
        velY = item->mMotion.mVelocity.y;
        item->mMotion.mVelocity.y = -MUL_FIXED12_ROUNDED(velY, bounce);
        return;
    }
    fallSpeed = item->mMotion.mVelocity.y;
    item->mMotion.mVelocity.y = fallSpeed - (fallSpeed >> 2);
    item->mMotion.mRotation = restRotation->mRotation;
}

// Bounces an item back toward the middle of the field
void BounceItemOffWall(struct ItemObject *item, Vec3 *push, s32 bounce, s32 soundFlag) {
    s32 speedX;
    s32 speedZ;
    s32 speed;
    Vec3 *pos;
    s32 restitution;
    Vec3 velocity;
    Vec3 toCenter;

    velocity = item->mMotion.mVelocity;
    speedZ = item->mMotion.mVelocity.z;
    speedX = item->mMotion.mVelocity.x;
    if (speedZ <= 0) {
        speedZ = -speedZ;
    }
    if (speedX <= 0) {
        speedX = -speedX;
    }
    speed = speedX + speedZ;
    if (soundFlag >= 0) {
        PlayItemSoundValue(&item->mSound, 1, speed);
    }
    pos = &item->mMotion.mPos;
    restitution = bounce - 0x400;
    if (restitution < 0) {
        restitution = 0;
    }
    VEC_Add(pos, push, pos);
    toCenter.x = -item->mMotion.mPos.x;
    toCenter.y = -item->mMotion.mPos.y;
    toCenter.z = -item->mMotion.mPos.z;
    NormalizeBounceAxis_inline(&toCenter, &toCenter);
    toCenter.y = 0;
    BounceVelocity(&velocity, &toCenter, restitution, &item->mMotion.mVelocity);
    AddScaledVec3(0xa4, &toCenter, &item->mMotion.mVelocity, &item->mMotion.mVelocity);
    if (item->mStatus.mActiveFrames == 0x3c) {
        item->mStatus.mActiveFrames = 0;
    }
}

static inline u16 StepItemRandom_inline(void) {
    struct ItemManager *manager;
    s32 seed;

    manager = gItemManager;
    seed = manager->mRandomSeed[0] * 0x10dcd + 1;
    manager->mRandomSeed[0] = seed;
    return seed;
}

static inline BOOL ShouldDogTakeItem_inline(struct ItemObject *item, s32 dogIndex) {
    void *dog;

    dog = GetDogObject(dogIndex);
    if (dog != NULL && IsDogBigEnoughForItem(dog, item)) {
        if (item->mMotion.mPos.y < item->mRadius << 1) {
            return TRUE;
        }
        if (RollDogCatch(dog)) {
            if (item->mStatus.mState == ITEM_STATE_DRAG) {
                if (StepItemRandom_inline() < 0x4000) {
                    return TRUE;
                }
            } else {
                return TRUE;
            }
        }
    }
    return FALSE;
}

// A dog takes an item it is big enough for if the item is low or a catch roll passes (two rolls in state 3)
BOOL ShouldDogTakeItem(struct ItemObject *item, s32 dogIndex) {
    return ShouldDogTakeItem_inline(item, dogIndex);
}

void CatchOrFreeItemOnDogTouch(struct ItemObject *item, s32 dogIndex) {
    if (GetDogObject(dogIndex) == NULL) {
        return;
    }
    if (!ShouldDogTakeItem_inline(item, dogIndex)) {
        return;
    }
    switch (item->mStatus.mState) {
        case ITEM_STATE_DOG_CATCH:
        case ITEM_STATE_DOG_HOLD:
            RequestItemFree(item);
            return;
        case ITEM_STATE_FREE:
        case ITEM_STATE_DRAG:
            RequestItemDogCatch(item, dogIndex);
            gFieldControl->mMoveLevel = 0;
            break;
        case ITEM_STATE_PEN_GRAB:
            break;
    }
}
