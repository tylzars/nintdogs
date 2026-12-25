#include "main/code_0210de64.h"
#include "code_020852e0.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_020681f8.h"
#include "code_02080f80.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020af390.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020c9720.h"
#include "main/code_0210d5dc.h"
#include "main/code_0210e47c.h"
#include "main/code_0210e4ac.h"

static inline void RecreateBubbleEmitter_inline(struct ItemObject *item, s32 resourceId,
                                                void (*callback)(struct ParticleEmitter *)) {
    struct BubbleWork *bubble;
    struct SPLManager *manager;

    bubble = item->mWork;
    SPLManager_DeleteEmitter(gEffects ? gEffects->mManager : NULL, bubble->mEmitter);
    bubble->mEmitter = NULL;
    gBubbleBurstPos.mPos = item->mMotion.mPos;
    gBubbleBurstScale = bubble->mSize >> 5;
    manager = gEffects ? gEffects->mManager : NULL;
    CreateEmitterAtOrigin(manager, resourceId, callback);
    bubble->mPresent = 0;
}

static inline s16 NextItemRandom_inline(void) {
    struct ItemManager *manager;
    s32 seed;

    manager = gItemManager;
    seed = manager->mRandomSeed[0] * 0x10dcd + 1;
    manager->mRandomSeed[0] = seed;
    return (u16) (seed & 0xfff);
}

static inline void CollideBubble_inline(struct ItemObject *item, struct BubbleWork *bubble) {
    void *dog;
    s16 i;
    s32 bottom;
    s32 radius;
    Vec3 *hitVec;
    Vec3 *wallVec;
    Vec3 hitBuf;
    Vec3 wallBuf;

    i = 0;
    radius = MUL_FIXED12_ROUNDED(bubble->mSize, 0x4cd);
    if (item->mStatus.mState != 0 && item->mStatus.mState != 2) {
        hitVec = (Vec3 *) &hitBuf.x;
        hitVec->x = i;
        hitVec->y = i;
        hitVec->z = i;
        for (; i < 3; i++) {
            dog = GetDogObject(i);
            if (dog != NULL && PushOutOfDogBody(dog, &item->mMotion.mPos, radius, hitVec) != 0) {
                BurstBubble(item);
                RequestDogEvent(dog, 3);
                return;
            }
        }
    }
    if (item->mStatus.mState != 0 && item->mStatus.mState != 2 && item->mStatus.mState != 3) {
        bottom = item->mMotion.mPos.y - radius;
        if (bottom < 0) {
            BurstBubble(item);
            return;
        }
        if (bottom > 0xef80) {
            item->mMotion.mPos.y = 0xef80 - radius;
        }
    }
    if (item->mStatus.mState != 0 && item->mStatus.mState != 2 && item->mStatus.mState != 3) {
        wallVec = (Vec3 *) &wallBuf.x;
        wallVec->x = 0;
        wallVec->y = 0;
        wallVec->z = 0;
        if (AddWallPush(&item->mMotion.mPos, radius, ComputeItemWallRadius(item->mStatus.mActiveFrames, 0x1000),
                        &wallBuf) != 0) {
            item->mMotion.mVelocity.x = -item->mMotion.mVelocity.x;
            item->mMotion.mVelocity.z = -item->mMotion.mVelocity.z;
        }
    }
}

// Lets the bubble drift until it hits something or its time runs out.
void UpdateBubbleState1(struct ItemObject *item) {
    struct BubbleWork *bubble;
    struct ParticleEmitter *emitter;
    s32 speed;
    s16 randomX;
    s16 randomZ;
    Vec3 soundPos;

    bubble = item->mWork;
    if (bubble->mLifeTimer != 0) {
        bubble->mLifeTimer--;
    } else {
        RecreateBubbleEmitter_inline(item, 0x14, PlaceBubbleBurstEmitter);
        ComputeViewPos(GetFieldCamera(), &item->mMotion.mPos, &soundPos);
        PlayItemSoundAt(&item->mSound, 7, &soundPos);
        RequestItemAwaitTouch(item);
        return;
    }
    if (bubble->mLaunchRequested != 0) {
        if (bubble->mEmitter != NULL) {
            RecreateBubbleEmitter_inline(item, 0x11, PlaceBubbleRecycleEmitter);
            RequestItemAwaitTouch(item);
        }
        RequestItemAwaitTouch(item);
        return;
    }
    GetFieldControl(item->mStatus.mControlIndex);
    if ((bubble->mLifeTimer & 0xff) == 0) {
        randomX = NextItemRandom_inline();
        randomZ = NextItemRandom_inline();
        item->mMotion.mVelocity.x += MUL_FIXED12_ROUNDED(randomX, 0x80) - 0x40;
        item->mMotion.mVelocity.z += MUL_FIXED12_ROUNDED(randomZ, 0x80) - 0x40;
        bubble->mRising = bubble->mRising == 0;
    }
    if (bubble->mRising != 0) {
        if ((NextItemRandom_inline() & 1) == 0) {
            item->mMotion.mVelocity.y++;
        }
    }
    if (bubble->mRising == 0) {
        if ((NextItemRandom_inline() & 1) == 0) {
            item->mMotion.mVelocity.y--;
        }
    }
    if ((NextItemRandom_inline() & 0x11) == 0) {
        item->mMotion.mVelocity.y--;
    }
    speed = item->mMotion.mVelocity.x;
    if ((speed > 0 ? speed : -speed) > 0x29) {
        item->mMotion.mVelocity.x -= speed >> 5;
    }
    speed = item->mMotion.mVelocity.y;
    if ((speed > 0 ? speed : -speed) > 0x29) {
        item->mMotion.mVelocity.y -= speed >> 5;
    }
    speed = item->mMotion.mVelocity.z;
    if ((speed > 0 ? speed : -speed) > 0x29) {
        item->mMotion.mVelocity.z -= speed >> 5;
    }
    VEC_Add(&item->mMotion.mPos, &item->mMotion.mVelocity, &item->mMotion.mPos);
    if ((item->mItemIndex & 1) == (gDisplaySettings->mFinishedFrames & 1) &&
        (u32) (0x12c0 - bubble->mLifeTimer) > 0x1e) {
        CollideBubble_inline(item, bubble);
    }
    emitter = bubble->mEmitter;
    if (emitter != NULL) {
        emitter->mPosition.x = item->mMotion.mPos.x + emitter->mResource->mHeader->mPositionOffset.x;
        emitter->mPosition.y = item->mMotion.mPos.y + emitter->mResource->mHeader->mPositionOffset.y;
        emitter->mPosition.z = item->mMotion.mPos.z + emitter->mResource->mHeader->mPositionOffset.z;
    } else {
        return;
    }
    item->mStatus.mShadowScale = MulFixedRounded_inline(bubble->mSize, 0x333);
    SetItemScale_inline(item->mShadow, item->mStatus.mShadowScale);
}
