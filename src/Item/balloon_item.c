#include "Item/balloon_item.h"
#include "particle_child_scale_anim.h"
#include "System/game_heap_helpers.h"
#include "vector_cross_product.h"
#include "vector_add_subtract_dot.h"
#include "Camera/field_camera_creation.h"
#include "Item/item_update_and_draw.h"
#include "Item/item_dog_hit.h"
#include "Item/wind_up_toy_item.h"
#include "Item/balloon_flight.h"
#include "Item/bubble_drift.h"
#include "Item/bubble_item.h"
#include "Item/trophy_items.h"
#include "Field/field_state_control.h"
#include "Field/time_of_day_light.h"
#include "Item/item_object_manager.h"
#include "Field/field_items_and_touch.h"
#include "Wireless/scan_data_ggid.h"

s16 gBalloonBurstScale;
struct BalloonBurstPos gBalloonBurstPos;

void UpdateBubbleState(struct ItemObject *item) {
    s32 state;

    state = item->mStatus.mState;
    switch (state) {
        case ITEM_STATE_AWAIT_TOUCH:
            UpdateBubbleAwaitTouch(item);
            return;
        case ITEM_STATE_DRAG:
            UpdateBubbleDrag(item);
            return;
        case ITEM_STATE_FREE:
            UpdateBubbleFree(item);
            return;
        case ITEM_STATE_HIDDEN:
        default:
            return;
    }
}

void UpdateBubbleMoveLevel(struct ItemObject *item) {
    item->mStatus.mMoveLevel += 0xc000;
    UpdateMoveLevel(&item->mStatus.mMoveLevel, &item->mMotion.mVelocity, 0, FALSE, 0);
}

void InitBalloonItem(struct ItemObject *item, s32 *heap) {
    struct BalloonWork *work;
    struct EffectSystem *system;
    struct SPLManager *particles;

    InitItem(item, ITEM_KIND_BALLOON);
    item->mEnterStateCallback = EnterBalloonState;
    item->mUpdateStateCallback = UpdateBalloonState;
    item->mRemoveCallback = RemoveBalloon;
    item->mMoveLevelCallback = UpdateBalloonMoveLevel;
    item->mWork = HeapAlloc(heap, 0x1c);
    work = item->mWork;
    if (!work) {
        return;
    }
    system = gEffects;
    particles = system ? system->mManager : NULL;
    work->mParticles = particles;
    work->mFlightFrames = 0;
}

void RemoveBalloon(struct ItemObject *item) {
    HideItem(item);
}

void EnterBalloonInView(struct ItemObject *item) {
    struct ItemManager *random;
    s32 seed;
    struct BalloonWork *work;
    u16 look;
    Vec3 *eye;
    Vec3 *flat;
    Vec3 down;
    Vec3 toward;
    Vec3 side;
    Vec3 eyeCopy;

    random = gItemManager;
    seed = random->mRandomSeed[0] * 0x10dcd + 1;
    work = item->mWork;
    random->mRandomSeed[0] = seed;
    look = (u32) ((u16) seed * 3) >> 0x10;
    item->mModelObject.mModelFlags |= MODEL_FLAG_SINGLE_SHAPE;
    item->mModelObject.mMatId = look;
    item->mModelObject.mShpId = look;
    work->mKind = look;
    work->mShrinking = FALSE;
    work->mBurstProgress = 0;
    item->mModelObject.mScale.x = BALLOON_SCALE_MIN;
    item->mModelObject.mScale.y = BALLOON_SCALE_MIN;
    item->mModelObject.mScale.z = BALLOON_SCALE_MIN;
    work->mBurst = FALSE;
    GetFieldControl(item->mStatus.mControlIndex);
    eye = &eyeCopy;
    *eye = gFieldControl->mCamera->mCamera.mPos;
    VEC_Subtract(&item->mMotion.mPos, eye, &toward);
    flat = &toward;
    toward.y = 0;
    NormalizeAndGetLength(flat, flat);
    down.x = 0;
    down.z = 0;
    down.y = -0x1000;
    VEC_CrossProduct(&toward, &down, &side);
    item->mMotion.mRotation.mRows[0].x = side.x;
    item->mMotion.mRotation.mRows[0].y = side.y;
    item->mMotion.mRotation.mRows[0].z = side.z;
    item->mMotion.mRotation.mRows[1].x = toward.x;
    item->mMotion.mRotation.mRows[1].y = toward.y;
    item->mMotion.mRotation.mRows[1].z = toward.z;
    item->mMotion.mRotation.mRows[2].x = down.x;
    item->mMotion.mRotation.mRows[2].y = down.y;
    item->mMotion.mRotation.mRows[2].z = down.z;
    item->mStatus.mReactionOverride = DOG_ITEM_REACTION_DISLIKE;
    ShowItem(item);
    SetupItemSound(&item->mSound, item->mStatus.mKind);
}

void EnterBalloonState(struct ItemObject *item) {
    s32 state;
    struct BalloonWork *work;

    state = item->mStatus.mState;
    switch (state) {
        case ITEM_STATE_HIDDEN:
            HideItem(item);
            return;
        case ITEM_STATE_AWAIT_TOUCH:
            EnterBalloonInView(item);
            return;
        case ITEM_STATE_FREE:
            work = item->mWork;
            work->mFlightFrames = 0;
            item->mStatus.mReactionOverride = DOG_ITEM_REACTION_LIKE;
            return;
        case ITEM_STATE_DRAG:
        default:
            return;
    }
}

void PlaceBalloonBurstEmitter(struct ParticleEmitter *emitter) {
    if (!emitter) {
        return;
    }
    emitter->mPosition.x = gBalloonBurstPos.mPos.x + emitter->mResource->mHeader->mPositionOffset.x;
    emitter->mPosition.y = gBalloonBurstPos.mPos.y + emitter->mResource->mHeader->mPositionOffset.y;
    emitter->mPosition.z = gBalloonBurstPos.mPos.z + emitter->mResource->mHeader->mPositionOffset.z;
    emitter->mSizeScale = gBalloonBurstScale;
}

void BurstBalloon(struct ItemObject *item) {
    struct BalloonWork *work;
    s32 look;
    Vec3 viewPos;

    work = item->mWork;
    ComputeViewPos(GetFieldCamera(), &item->mMotion.mPos, &viewPos);
    PlayItemSoundValueAt(&item->mSound, 6, item->mModelObject.mScale.x, &viewPos);
    work->mBurst = TRUE;
    gBalloonBurstScale = item->mModelObject.mScale.x;
    gBalloonBurstPos.mPos = item->mMotion.mPos;
    look = work->mKind;
    switch (look) {
        case 0:
            CreateEmitterAtOrigin(work->mParticles, 1, PlaceBalloonBurstEmitter);
            break;
        case 1:
            CreateEmitterAtOrigin(work->mParticles, 2, PlaceBalloonBurstEmitter);
            break;
        case 2:
            CreateEmitterAtOrigin(work->mParticles, 0, PlaceBalloonBurstEmitter);
            break;
    }
    CreateEmitterAtOrigin(work->mParticles, 3, PlaceBalloonBurstEmitter);
    CreateEmitterAtOrigin(work->mParticles, 4, PlaceBalloonBurstEmitter);
    RequestItemRemoval(item);
    RemoveFieldItem(item->mStatus.mKind);
}

// Pushes the balloon away from items it overlaps
void PushBalloonFromItems(struct ItemObject *item, s32 radius) {
    s32 i;
    s32 index;
    s32 step;
    struct ItemObject *other;
    s32 otherScale;
    s32 reach;
    s32 diffX;
    s32 negReach;
    s32 diffY;
    s32 diffZ;
    s32 pushX;
    Vec3 *pos;
    Vec3 *velocity;
    Vec3 *push;
    Vec3 sum;
    Vec3 diff;

    push = (Vec3 *) &sum.x;
    push->x = 0;
    push->y = 0;
    push->z = 0;
    index = item->mItemIndex;
    if ((index & 3) == (gDisplaySettings->mFinishedFrames & 3)) {
        i = (s16) (index + 1);
        index = 7;
        step = 1;
    } else {
        i = 6;
        step = -1;
    }
    while (i <= index) {
        other = GetItemOrNull_inline(i);
        if (other) {
            otherScale = other->mModelObject.mScale.x;
            reach = radius + MUL_FIXED12_ROUNDED(otherScale, 0x166c);
            VEC_Subtract(&item->mMotion.mPos, &other->mMotion.mPos, &diff);
            diffX = diff.x;
            if (diffX < reach) {
                negReach = -reach;
                if (diffX > negReach && (diffY = diff.y) < reach && diffY > negReach && (diffZ = diff.z) < reach &&
                    diffZ > negReach) {
                    if (diffX > 0) {
                        sum.x += reach - diffX;
                    } else {
                        sum.x += diffX - reach;
                    }
                    if (diffY > 0) {
                        sum.y += (reach - diffY << 1);
                    } else {
                        sum.y += (diffY - reach << 1);
                    }
                    if (diffZ > 0) {
                        sum.z += reach - diffZ;
                    } else {
                        sum.z += diffZ - reach;
                    }
                }
            }
        }
        i = (s16) (i + step);
    }
    if (sum.x > 0xa4) {
        sum.x = 0xa4;
    }
    pushX = sum.x;
    if (sum.y > 0xa4) {
        sum.y = 0xa4;
    }
    if (sum.z > 0xa4) {
        sum.z = 0xa4;
    }
    if (pushX < -0xa4) {
        sum.x = -0xa4;
    }
    if (sum.y < -0xa4) {
        sum.y = -0xa4;
    }
    if (sum.z < -0xa4) {
        sum.z = -0xa4;
    }
    pos = &item->mMotion.mPos;
    VEC_Add(pos, &sum, pos);
    velocity = &item->mMotion.mVelocity;
    sum.x >>= 3;
    sum.y >>= 3;
    sum.z >>= 3;
    VEC_Add(velocity, &sum, velocity);
}

void BounceBalloonOffDog(struct ItemObject *item, Vec3 *contact) {
    struct BalloonWork *work;
    s32 speed;
    s32 scale;
    s32 volume;

    work = item->mWork;
    PushItemOffDog(item, contact, 0);
    if (item->mMotion.mVelocity.x > 0x802) {
        item->mMotion.mVelocity.x = 0x802;
    }
    if (item->mMotion.mVelocity.y > 0x802) {
        item->mMotion.mVelocity.y = 0x802;
    }
    if (item->mMotion.mVelocity.z > 0x802) {
        item->mMotion.mVelocity.z = 0x802;
    }
    if (item->mMotion.mVelocity.x < -0x802) {
        item->mMotion.mVelocity.x = -0x802;
    }
    if (item->mMotion.mVelocity.y < -0x802) {
        item->mMotion.mVelocity.y = -0x802;
    }
    if (item->mMotion.mVelocity.z < -0x802) {
        item->mMotion.mVelocity.z = -0x802;
    }
    item->mMotion.mVelocity.y += 0x29;
    speed = GetAbsValue_inline(item->mMotion.mVelocity.x) + GetAbsValue_inline(item->mMotion.mVelocity.y) +
            GetAbsValue_inline(item->mMotion.mVelocity.z);
    scale = item->mModelObject.mScale.x;
    volume = MUL_FIXED12_ROUNDED(speed, scale);
    if (work->mBurst) {
        return;
    }
    PlayItemSoundValue(&item->mSound, 2, volume);
}

void BounceBalloonOnFloor(struct ItemObject *item, Vec3 *push) {
    Vec3 *pos;
    struct BalloonWork *work;
    s32 fall;
    s32 velY;
    s32 scale;

    pos = &item->mMotion.mPos;
    work = item->mWork;
    VEC_Add(pos, push, pos);
    fall = item->mMotion.mVelocity.y;
    if (fall >= 0) {
        return;
    }
    item->mMotion.mVelocity.y = -MUL_FIXED12_ROUNDED(fall, 0x1004);
    if (work->mBurst) {
        return;
    }
    velY = item->mMotion.mVelocity.y;
    scale = item->mModelObject.mScale.x;
    PlayItemSoundValue(&item->mSound, 0, MUL_FIXED12_ROUNDED(velY, scale));
}
