#include "Item/bubble_drift.h"
#include "particle_child_scale_anim.h"
#include "System/game_heap_helpers.h"
#include "vector_add_subtract_dot.h"
#include "Camera/field_camera_creation.h"
#include "Item/item_state_requests.h"
#include "Item/item_body_push.h"
#include "Item/bubble_wall_push.h"
#include "Item/bubble_item.h"
#include "Field/field_state_control.h"
#include "Field/time_of_day_light.h"
#include "Item/item_object_manager.h"
#include "Wireless/scan_data_ggid.h"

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
    bubble->mPresent = FALSE;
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
    if (item->mStatus.mState != ITEM_STATE_HIDDEN && item->mStatus.mState != ITEM_STATE_AWAIT_TOUCH) {
        hitVec = (Vec3 *) &hitBuf.x;
        hitVec->x = i;
        hitVec->y = i;
        hitVec->z = i;
        for (; i < 3; i++) {
            dog = GetDogObject(i);
            if (dog != NULL && PushOutOfDogBody(dog, &item->mMotion.mPos, radius, hitVec)) {
                BurstBubble(item);
                RequestDogEvent(dog, DOG_EVENT_IKAKU);
                return;
            }
        }
    }
    if (item->mStatus.mState != ITEM_STATE_HIDDEN && item->mStatus.mState != ITEM_STATE_AWAIT_TOUCH &&
        item->mStatus.mState != ITEM_STATE_DRAG) {
        bottom = item->mMotion.mPos.y - radius;
        if (bottom < 0) {
            BurstBubble(item);
            return;
        }
        if (bottom > 0xef80) {
            item->mMotion.mPos.y = 0xef80 - radius;
        }
    }
    if (item->mStatus.mState != ITEM_STATE_HIDDEN && item->mStatus.mState != ITEM_STATE_AWAIT_TOUCH &&
        item->mStatus.mState != ITEM_STATE_DRAG) {
        wallVec = (Vec3 *) &wallBuf.x;
        wallVec->x = 0;
        wallVec->y = 0;
        wallVec->z = 0;
        if (AddWallPush(&item->mMotion.mPos, radius, ComputeItemWallRadius(item->mStatus.mActiveFrames, 0x1000),
                        &wallBuf)) {
            item->mMotion.mVelocity.x = -item->mMotion.mVelocity.x;
            item->mMotion.mVelocity.z = -item->mMotion.mVelocity.z;
        }
    }
}

// Lets the bubble drift until it hits something or its time runs out.
void UpdateBubbleFree(struct ItemObject *item) {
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
    if (bubble->mLaunchRequested) {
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
        bubble->mRising = bubble->mRising == FALSE;
    }
    if (bubble->mRising) {
        if ((NextItemRandom_inline() & 1) == 0) {
            item->mMotion.mVelocity.y++;
        }
    }
    if (!bubble->mRising) {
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
