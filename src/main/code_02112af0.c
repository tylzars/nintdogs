#include "main/code_02112af0.h"
#include "code_020033f8.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_0206a6b4.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020a85bc.h"
#include "code_020af390.h"
#include "code_020aff08.h"
#include "code_020b0e44.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020a8df4.h"
#include "main/code_021143e8.h"
#include "code_020852e0.h"
#include "main/code_02113760.h"
#include "main/code_02111ea4.h"
#include "main/code_020dc7dc.h"

struct TrophyHeldParams gTrophyHeldParams = {{-1, 0, 0x19a, 0, 0, 0x334}};

void UpdatePianoItemSound(struct ItemObject *item) {
    UpdateItemSound(&item->mSound, NULL);
}

s32 GetPianoCameraDog(struct ItemObject *item) {
    struct PianoWork *work;

    work = item->mWork;
    return work->mCameraDogIndex;
}

void InitBallCItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_SOCCER_BALL);
    item->mEnterStateCallback = EnterBallState;
    item->mUpdateStateCallback = UpdateBallCState;
    item->mRemoveCallback = RemoveBallItem;
    item->mWork = HeapAlloc(heap, 2);
    item->mStatus.mShadowScale = 0x6a4;
    ShowItem(item);
    MTX_Identity43_(&item->mMotion.mRotation);
    item->mRadius = 0xe6a;
    item->mHitRadius = 0xe6a;
    item->mGripLength = 0xe6a;
    item->mModelObject.mModelFlags |= MODEL_FLAG_SINGLE_SHAPE;
    item->mModelObject.mMatId = 0;
    item->mModelObject.mShpId = 0;
}

void PushBallCOffDog(struct ItemObject *item, Vec3 *push) {
    s32 lift;
    s32 speedX;
    s32 speedZ;

    PushItemOffDog(item, push, 0);
    speedZ = item->mMotion.mVelocity.z;
    speedX = item->mMotion.mVelocity.x;
    if (speedZ <= 0) {
        speedZ = -speedZ;
    }
    if (speedX <= 0) {
        speedX = -speedX;
    }
    lift = (speedX + speedZ << 3) + 0x666;
    item->mMotion.mVelocity.y += MUL_FIXED12_ROUNDED(lift, 0xcd);
    if (item->mMotion.mVelocity.y > 0x666) {
        item->mMotion.mVelocity.y = 0x666;
    }
}

void BounceBallCOnFloor(struct ItemObject *item, Vec3 *push) {
    s32 velY;

    velY = item->mMotion.mVelocity.y;
    if (velY < 0xa4 && velY > -0xa4) {
        BounceItemOnFloor(item, push, 0xa40, 0xfb2, 0);
        return;
    }
    BounceItemOnFloor(item, push, 0xa40, 0xe6a, 0);
}

void BounceBallCOffWall(struct ItemObject *item, Vec3 *push) {
    BounceItemOffWall(item, push, 0xa40, 0);
    item->mMotion.mVelocity.y += 0x19a;
    if (item->mMotion.mVelocity.y > 0x666) {
        item->mMotion.mVelocity.y = 0x666;
    }
}

void NopCatchBallC(void) {}

void UpdateBallCFlight(struct ItemObject *item) {
    Vec3 *pos;
    s32 xAxisZ;
    s32 xAxisY;
    s32 yAxisZ;
    s32 yAxisY;
    Vec3 *xAxisPtr;
    Vec3 *zAxisPtr;
    Vec3 xAxis;
    Vec3 yAxis;
    Vec3 zAxis;

    pos = &item->mMotion.mPos;
    item->mMotion.mVelocity.y -= 0x52;
    VEC_Add(pos, &item->mMotion.mVelocity, pos);
    RollItem(item, 0x11c2);
    xAxisZ = item->mMotion.mRotation.mRows[0].z;
    xAxisY = item->mMotion.mRotation.mRows[0].y;
    xAxis.x = item->mMotion.mRotation.mRows[0].x;
    xAxis.y = xAxisY;
    xAxis.z = xAxisZ;
    yAxisZ = item->mMotion.mRotation.mRows[1].z;
    yAxisY = item->mMotion.mRotation.mRows[1].y;
    yAxis.x = item->mMotion.mRotation.mRows[1].x;
    yAxis.y = yAxisY;
    yAxis.z = yAxisZ;
    VEC_CrossProduct(&xAxis, &yAxis, &zAxis);
    xAxisPtr = &xAxis;
    NormalizeAndGetLength(xAxisPtr, xAxisPtr);
    zAxisPtr = &zAxis;
    NormalizeAndGetLength(zAxisPtr, zAxisPtr);
    VEC_CrossProduct(&zAxis, &xAxis, &yAxis);
    item->mMotion.mRotation.mRows[0].x = xAxis.x;
    item->mMotion.mRotation.mRows[0].y = xAxis.y;
    item->mMotion.mRotation.mRows[0].z = xAxis.z;
    item->mMotion.mRotation.mRows[1].x = yAxis.x;
    item->mMotion.mRotation.mRows[1].y = yAxis.y;
    item->mMotion.mRotation.mRows[1].z = yAxis.z;
    item->mMotion.mRotation.mRows[2].x = zAxis.x;
    item->mMotion.mRotation.mRows[2].y = zAxis.y;
    item->mMotion.mRotation.mRows[2].z = zAxis.z;
    CollideItem(item, item->mRadius, NULL, NULL, ComputeItemWallRadius(item->mStatus.mActiveFrames, item->mRadius),
                PushBallCOffDog, BounceBallCOnFloor, NULL, (s32(*)()) BounceBallCOffWall, NopCatchBallC);
}

void UpdateBallCState(struct ItemObject *item) {
    s32 state;

    state = item->mStatus.mState;
    switch (state) {
        case ITEM_STATE_FREE:
            UpdateBallCFlight(item);
            break;
        case ITEM_STATE_AWAIT_TOUCH:
            HoldItemAheadOfCamera(item);
            break;
        case ITEM_STATE_DRAG:
            DragOrThrowItem(item, 0x40, 0x40, 0x60, 0x1ec, 0x802, 4);
            CollideItem(item, item->mRadius, NULL, NULL,
                        ComputeItemWallRadius(item->mStatus.mActiveFrames, item->mRadius), PushBallCOffDog,
                        BounceBallCOnFloor, NULL, (s32(*)()) BounceBallCOffWall, NopCatchBallC);
            break;
        case ITEM_STATE_HIDDEN:
        case ITEM_STATE_DOG_CATCH:
        case ITEM_STATE_DOG_HOLD:
        case ITEM_STATE_DRAG_GRAB:
        case ITEM_STATE_DOGS_GRAB:
        default:
            break;
    }
}

void InitTrophyItem(struct ItemObject *item, s32 *heap, s32 kind) {
    struct TrophyWork *work;
    struct SPLManager *manager;
    s32 trophyKind;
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
        work->mFlightFrames = manager;
        trophyKind = item->mStatus.mKind;
        switch (trophyKind) {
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
    s32 state;

    state = object->mStatus.mState;
    switch (state) {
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
    s32 state;

    GetDogObject(dogIndex);
    if (!ShouldDogTakeItem(item, dogIndex)) {
        return;
    }
    state = item->mStatus.mState;
    switch (state) {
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
    u32 *frames;
    s32 xAxisZ;
    s32 xAxisY;
    s32 yAxisZ;
    s32 yAxisY;
    Vec3 *xAxisPtr;
    Vec3 *zAxisPtr;
    Vec3 xAxis;
    Vec3 yAxis;
    Vec3 zAxis;

    pos = &item->mMotion.mPos;
    frames = item->mWork;
    item->mMotion.mVelocity.y -= 0x52;
    VEC_Add(pos, &item->mMotion.mVelocity, pos);
    RollItem(item, 0x470);
    xAxisZ = item->mMotion.mRotation.mRows[0].z;
    xAxisY = item->mMotion.mRotation.mRows[0].y;
    xAxis.x = item->mMotion.mRotation.mRows[0].x;
    xAxis.y = xAxisY;
    xAxis.z = xAxisZ;
    yAxisZ = item->mMotion.mRotation.mRows[1].z;
    yAxisY = item->mMotion.mRotation.mRows[1].y;
    yAxis.x = item->mMotion.mRotation.mRows[1].x;
    yAxis.y = yAxisY;
    yAxis.z = yAxisZ;
    VEC_CrossProduct(&xAxis, &yAxis, &zAxis);
    xAxisPtr = &xAxis;
    NormalizeAndGetLength(xAxisPtr, xAxisPtr);
    zAxisPtr = &zAxis;
    NormalizeAndGetLength(zAxisPtr, zAxisPtr);
    VEC_CrossProduct(&zAxis, &xAxis, &yAxis);
    item->mMotion.mRotation.mRows[0].x = xAxis.x;
    item->mMotion.mRotation.mRows[0].y = xAxis.y;
    item->mMotion.mRotation.mRows[0].z = xAxis.z;
    item->mMotion.mRotation.mRows[1].x = yAxis.x;
    item->mMotion.mRotation.mRows[1].y = yAxis.y;
    item->mMotion.mRotation.mRows[1].z = yAxis.z;
    item->mMotion.mRotation.mRows[2].x = zAxis.x;
    item->mMotion.mRotation.mRows[2].y = zAxis.y;
    item->mMotion.mRotation.mRows[2].z = zAxis.z;
    CollideItem(item, item->mRadius, &item->mHalfExtents, &item->mFaceWeights,
                ComputeItemWallRadius(item->mStatus.mActiveFrames, item->mRadius), PushTrophyOffDog, NULL,
                BounceTrophyOnFloor, (s32(*)()) BounceTrophyOffWall, CatchTrophyOnDogTouch);
    item->mStatus.mMoveLevel = 0x1f40000;
    *frames = *frames + 1;
    if (*frames > 0xb4) {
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
    struct ItemHeldParams *heldParamsPtr;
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
            heldParamsPtr = &heldParams;
            *heldParamsPtr = gTrophyHeldParams.mParams;
            UpdateCaughtItem(item, CollideTrophy, heldParamsPtr);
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
