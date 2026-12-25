#include "Item/trophy_items.h"
#include "System/game_heap_helpers.h"
#include "vector_add_subtract_dot.h"
#include "toon_table_clear_color.h"
#include "Item/item_update_and_draw.h"
#include "Item/item_object_init.h"
#include "Item/held_item_motion.h"
#include "Item/held_item_swing.h"
#include "Item/item_state_requests.h"
#include "Item/item_collision.h"
#include "Item/item_bounce_response.h"
#include "Item/item_dog_hit.h"
#include "Item/item_body_push.h"
#include "System/vector_matrix_math.h"
#include "Item/item_mouth_grip.h"
#include "particle_child_scale_anim.h"
#include "Field/time_of_day_light.h"
#include "Field/field_state_control.h"
#include "Item/jerky_treat_item.h"
#include "Wireless/scan_data_ggid.h"
#include "System/clock_and_touch.h"

struct TrophyHeldParams gTrophyHeldParams = {{-1, 0, 0x19a, 0, 0, 0x334}};

void InitTrophyItem(struct ItemObject *item, s32 *heap, s32 kind) {
    struct TrophyWork *work;
    struct SPLManager *manager;
    Vec3 *goldPos;
    struct EffectSystem *goldEffects;
    Vec3 *silverPos;
    struct EffectSystem *silverEffects;
    Vec3 *bronzePos;
    struct EffectSystem *bronzeEffects;

    InitItem(item, (s16) kind);
    item->mEnterStateCallback = EnterTrophyState;
    item->mUpdateStateCallback = UpdateTrophyState;
    item->mRemoveCallback = RemoveTrophyItem;
    item->mWork = HeapAlloc(heap, 8);
    work = item->mWork;
    if (work) {
        manager = NULL;
        work->mFlightFrames = 0;
        switch (item->mStatus.mKind) {
            case ITEM_KIND_TROPHY_GD:
                goldPos = &item->mMotion.mPos;
                goldEffects = gEffects;
                if (goldEffects) {
                    manager = goldEffects->mManager;
                }
                work->mEmitter = SPLManager_CreateEmitter(manager, 9, goldPos);
                break;
            case ITEM_KIND_TROPHY_SV:
                silverPos = &item->mMotion.mPos;
                silverEffects = gEffects;
                if (silverEffects) {
                    manager = silverEffects->mManager;
                }
                work->mEmitter = SPLManager_CreateEmitter(manager, 0xa, silverPos);
                break;
            case ITEM_KIND_TROPHY_BR:
                bronzePos = &item->mMotion.mPos;
                bronzeEffects = gEffects;
                if (bronzeEffects) {
                    manager = bronzeEffects->mManager;
                }
                work->mEmitter = SPLManager_CreateEmitter(manager, 8, bronzePos);
                break;
        }
    }
    item->mGripThickness = 0x19a;
    item->mStatus.mShadowScale = 0xbb8;
    item->mRadius = 0xe6a;
    item->mHalfExtents.x = 0xdc6;
    item->mHalfExtents.y = 0x1806;
    item->mHalfExtents.z = 0xdc6;
    item->mUprightAxis = 2;
    item->mGripLength = 0;
    item->mGripOffsetKind = 0;
    item->mFaceWeights[0] = 0x1806;
    item->mFaceWeights[1] = 0x1806;
    item->mFaceWeights[2] = 0x29;
    item->mFaceWeights[3] = 0x6e3;
    item->mFaceWeights[4] = 0x300c;
    item->mFaceWeights[5] = 0x300c;
}

void InitTrophyGDItem(struct ItemObject *item, s32 *heap) {
    InitTrophyItem(item, heap, 0x6b);
}

void InitTrophySVItem(struct ItemObject *item, s32 *heap) {
    InitTrophyItem(item, heap, 0x6c);
}

void InitTrophyBRItem(struct ItemObject *item, s32 *heap) {
    InitTrophyItem(item, heap, 0x6d);
}

void RemoveTrophyItem(struct ItemObject *item) {
    struct TrophyWork *work;
    struct ParticleEmitter *emitter;
    struct EffectSystem *effects;
    struct SPLManager *manager;
    struct SPLManager *deleteManager;

    work = item->mWork;
    HideItem(item);
    emitter = work->mEmitter;
    if (emitter == NULL) {
        return;
    }
    effects = gEffects;
    manager = effects ? effects->mManager : NULL;
    if (!manager) {
        return;
    }
    deleteManager = effects ? effects->mManager : NULL;
    SPLManager_DeleteEmitter(deleteManager, emitter);
    work->mEmitter = NULL;
}

void EnterTrophyState(struct ItemObject *object) {
    switch (object->mStatus.mState) {
        case ITEM_STATE_HIDDEN:
            HideItem(object);
            return;
        case ITEM_STATE_FREE:
            ShowItem(object);
            object->mMotion.mPos.y = 0x1806;
            object->mStatus.mReactionOverride = DOG_ITEM_REACTION_NEUTRAL;
            return;
        case ITEM_STATE_DOG_CATCH:
            StartItemGrip(object);
            return;
        case ITEM_STATE_AWAIT_TOUCH:
        case ITEM_STATE_DRAG:
        case ITEM_STATE_DOG_HOLD:
        case ITEM_STATE_DRAG_GRAB:
        case ITEM_STATE_DOGS_GRAB:
        case ITEM_STATE_PEN_GRAB:
        default:
            return;
    }
}

void PushTrophyOffDog(struct ItemObject *item, Vec3 *push) {
    Vec3 *pushCopyPtr;
    Vec3 pushCopy;

    pushCopyPtr = &pushCopy;
    *pushCopyPtr = *push;
    pushCopy.y = 0;
    PushItemOffDog(item, pushCopyPtr, -3);
}

void BounceTrophyOnFloor(struct ItemObject *item, Vec3 *push, struct RestRotation *restRotation) {
    BounceAndSettleItem(item, push, restRotation, 0x99c, 0x99c, 0);
}

void BounceTrophyOffWall(struct ItemObject *item, Vec3 *push) {
    BounceItemOffWall(item, push, 0x99c, 0);
}

void CatchTrophyOnDogTouch(struct ItemObject *item, s32 dogIndex) {
    GetDogObject(dogIndex);
    if (!ShouldDogTakeItem(item, dogIndex)) {
        return;
    }
    switch (item->mStatus.mState) {
        case ITEM_STATE_HIDDEN:
            return;
        case ITEM_STATE_FREE:
            RequestItemDogCatch(item, dogIndex);
            return;
        case ITEM_STATE_DOG_CATCH:
            return;
    }
}

void UpdateTrophyFlight(struct ItemObject *item) {
    Vec3 *pos;
    struct TrophyWork *work;

    pos = &item->mMotion.mPos;
    work = item->mWork;
    item->mMotion.mVelocity.y -= 0x52;
    VEC_Add(pos, &item->mMotion.mVelocity, pos);
    RollItem(item, 0x470);
    OrthonormalizeRotation_inline(&item->mMotion.mRotation);
    CollideItem(item, item->mRadius, &item->mHalfExtents, &item->mFaceWeights,
                ComputeItemWallRadius(item->mStatus.mActiveFrames, item->mRadius), PushTrophyOffDog, NULL,
                BounceTrophyOnFloor, (s32(*)()) BounceTrophyOffWall, CatchTrophyOnDogTouch);
    item->mStatus.mMoveLevel = 0x1f40000;
    work->mFlightFrames++;
    if (work->mFlightFrames > 0xb4) {
        item->mStatus.mReactionOverride = DOG_ITEM_REACTION_LIKE;
    }
}

void CollideTrophy(struct ItemObject *item) {
    CollideItem(item, item->mRadius, &item->mHalfExtents, &item->mFaceWeights,
                ComputeItemWallRadius(item->mStatus.mActiveFrames, item->mRadius), PushTrophyOffDog, NULL,
                BounceTrophyOnFloor, (s32(*)()) BounceTrophyOffWall, CatchTrophyOnDogTouch);
}

void UpdateTrophyState(struct ItemObject *item) {
    s32 state;
    struct TrophyWork *work;
    s32 stateAfter;
    s32 yAxisZ;
    s32 yAxisY;
    struct ParticleEmitter *emitter;
    Vec3 emitterPos;
    Vec3 yAxis;
    struct ItemHeldParams heldParams;

    state = item->mStatus.mState;
    work = item->mWork;
    switch (state) {
        case ITEM_STATE_FREE:
            UpdateTrophyFlight(item);
            break;
        case ITEM_STATE_DOG_CATCH:
            heldParams = gTrophyHeldParams.mParams;
            UpdateCaughtItem(item, CollideTrophy, &heldParams);
            break;
        case ITEM_STATE_HIDDEN:
        case ITEM_STATE_AWAIT_TOUCH:
        case ITEM_STATE_DRAG:
        case ITEM_STATE_DOG_HOLD:
        case ITEM_STATE_DRAG_GRAB:
        case ITEM_STATE_DOGS_GRAB:
        case ITEM_STATE_PEN_GRAB:
            break;
    }
    stateAfter = item->mStatus.mState;
    if (stateAfter != ITEM_STATE_FREE && stateAfter != ITEM_STATE_DOG_CATCH) {
        return;
    }
    yAxisZ = item->mMotion.mRotation.mRows[1].z;
    yAxisY = item->mMotion.mRotation.mRows[1].y;
    yAxis.x = item->mMotion.mRotation.mRows[1].x;
    yAxis.y = yAxisY;
    yAxis.z = yAxisZ;
    AddScaledVec3(0xc03, &yAxis, &item->mMotion.mPos, &emitterPos);
    emitter = work->mEmitter;
    emitter->mPosition.x = emitterPos.x + emitter->mResource->mHeader->mPositionOffset.x;
    emitter->mPosition.y = emitterPos.y + emitter->mResource->mHeader->mPositionOffset.y;
    emitter->mPosition.z = emitterPos.z + emitter->mResource->mHeader->mPositionOffset.z;
}

static inline BOOL IsMoveTooFast(Vec3 *motion) {
    s32 velX;
    s32 velY;
    s32 velZ;

    velX = motion->x;
    if (velX > 0xa000) {
        return TRUE;
    }
    if (velX < -0xa000) {
        return TRUE;
    }
    velY = motion->y;
    if (velY > 0xa000) {
        return TRUE;
    }
    if (velY < -0xa000) {
        return TRUE;
    }
    velZ = motion->z;
    if (velZ > 0xa000) {
        return TRUE;
    }
    if (velZ < -0xa000) {
        return TRUE;
    }
    return FALSE;
}

void UpdateMoveLevel(s32 *moveLevel, Vec3 *motion, s32 speedShift, BOOL addBonus, s32 bonusShift) {
    s32 velZ;
    s32 velY;
    BOOL tooFast;
    s32 velX;

    tooFast = IsMoveTooFast(motion);
    if (!tooFast) {
        velX = motion->x;
        velY = motion->y;
        velZ = motion->z;
        if (velY <= 0) {
            velY = -velY;
        }
        if (velX <= 0) {
            velX = -velX;
        }
        if (velZ <= 0) {
            velZ = -velZ;
        }
        *moveLevel += (velZ + (velX + velY) << speedShift + 6);
    }
    if (addBonus) {
        *moveLevel += (0x190000 << bonusShift);
    }
    *moveLevel -= 0x8000;
    if (*moveLevel > 0x1f40000) {
        *moveLevel = 0x1f40000;
    }
    if (*moveLevel < 0) {
        *moveLevel = 0;
    }
}

void SetToonTableWrapper(void *table) {
    G3X_SetToonTable(table);
}

// Time of day 0 to 3 from the clock by the mode; modes other than 0 and 1 give 1.
s32 ComputeTimeOfDay(s32 mode) {
    struct ClockAndTouch *clock;
    u32 hour;
    u32 minute;

    clock = gClockAndTouch;
    hour = clock->mTime.mHour;
    minute = clock->mTime.mMinute;
    switch (mode) {
        case LIGHTING_MODE_CLOCK:
            if (hour < 6) {
                return 3;
            }
            if (hour < 7) {
                return 0;
            }
            if (hour < 0x12) {
                return 1;
            }
            return hour < 0x13 ? 2 : 3;
        case LIGHTING_MODE_DAY_NIGHT:
            if (hour < 6) {
                return 3;
            }
            if (hour < 7 && minute < 0x1e) {
                return 3;
            }
            if (hour < 0x12) {
                return 1;
            }
            if (hour < 0x13 && minute < 0x1e) {
                return 1;
            }
            return 3;
        case LIGHTING_MODE_FIXED_DAY:
            return 1;
        default:
            return 1;
    }
}
