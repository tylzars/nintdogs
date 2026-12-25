#include "Item/car_item.h"
#include "System/game_heap_helpers.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "vector_cross_product.h"
#include "vector_add_subtract_dot.h"
#include "Item/item_update_and_draw.h"
#include "Item/item_object_init.h"
#include "Item/item_state_requests.h"
#include "Item/item_bounce_response.h"
#include "Item/item_dog_hit.h"
#include "System/vector_matrix_math.h"
#include "Item/bubble_item.h"
#include "Item/heli_flight.h"
#include "sin_cos_table.h"
#include "Graphics/model_node_commands.h"
#include "Item/heli_item_setup.h"

void UpdateHeliState(struct ItemObject *item) {
    s32 state;

    state = item->mStatus.mState;
    switch (state) {
        default:
            return;
        case ITEM_STATE_AWAIT_TOUCH:
            RequestItemFree(item);
            return;
        case ITEM_STATE_FREE:
            UpdateHeliFlight(item);
            return;
    }
}

void RotateHeliPrA(struct NNSG3dRS *unused, MtxFx43 *mtx) {
    const s16 *table;
    s32 angle;
    MtxFx43 rotation;

    table = FX_SinCosTable_;
    angle = ((struct HeliWork *) ((struct ItemObject *) gCurrentModelObject)->mWork)->mRotorAngle >> 4 << 1;
    MTX_RotY43_(&rotation, table[angle], table[angle + 1]);
    ConcatMtx43(&rotation, mtx, mtx);
}

void RotateHeliPrB(struct NNSG3dRS *unused, MtxFx43 *mtx) {
    const s16 *table;
    s32 angle;
    MtxFx43 rotation;

    table = FX_SinCosTable_;
    angle = ((struct HeliWork *) ((struct ItemObject *) gCurrentModelObject)->mWork)->mRotorAngle >> 4 << 1;
    MTX_RotX43_(&rotation, table[angle], table[angle + 1]);
    ConcatMtx43(&rotation, mtx, mtx);
}

void InitCarItem(struct ItemObject *item, NNSFndHeapHandle heap, s32 kind) {
    struct CarWork *work;
    s32 itemKind;

    InitItem(item, (s16) kind);
    item->mWork = HeapAlloc(heap, 0x3c);
    item->mEnterStateCallback = EnterCarState;
    item->mUpdateStateCallback = UpdateCarState;
    work = item->mWork;
    work->mUnk_00 = 0;
    work->mSpinTimer = 0;
    item->mMotion.mVelocity.x = 0;
    item->mMotion.mVelocity.y = 0;
    item->mMotion.mVelocity.z = 0;
    work->mSpeed = 0;
    work->mSpinTurn = 0;
    work->mIsSkidding = FALSE;
    itemKind = item->mStatus.mKind;
    switch (itemKind) {
        case ITEM_KIND_CAR:
            item->mRadius = 0x333;
            item->mStatus.mReactionOverride = DOG_ITEM_REACTION_NEUTRAL;
            item->mStatus.mShadowScale = 0x5dc;
            work->mSpeedLimit = 0x600;
            work->mAccel = 0x10;
            work->mTurnBoost = 0x1d0;
            work->mTurnRate = 0xd0;
            break;
        case ITEM_KIND_CAR_KUPPA:
            item->mRadius = 0x333;
            item->mStatus.mReactionOverride = DOG_ITEM_REACTION_DISLIKE;
            item->mStatus.mShadowScale = 0x708;
            work->mSpeedLimit = 0x800;
            work->mAccel = 8;
            work->mTurnBoost = 0x1d0;
            work->mTurnRate = 0xd0;
            break;
        case ITEM_KIND_CAR_PEACH:
            item->mRadius = 0x333;
            item->mStatus.mReactionOverride = DOG_ITEM_REACTION_LIKE;
            item->mStatus.mShadowScale = 0x5dc;
            work->mSpeedLimit = 0x400;
            work->mAccel = 0x19;
            work->mTurnBoost = 0x1d0;
            work->mTurnRate = 0xd0;
            break;
    }
    work->mReverseSpeedLimit = work->mSpeedLimit;
    work->mReverseAccel = work->mAccel;
}

void InitCarAItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitCarItem(item, heap, 0x40);
}

void InitCarBItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitCarItem(item, heap, 0x41);
}

void InitCarCItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitCarItem(item, heap, 0x42);
}

void EnterCarState(struct ItemObject *item) {
    switch (item->mStatus.mState) {
        case ITEM_STATE_HIDDEN:
            HideItem(item);
            return;
        case ITEM_STATE_FREE:
            return;
        case ITEM_STATE_AWAIT_TOUCH:
            ShowItem(item);
            return;
    }
}

s32 TurnCar(struct ItemObject *item, s32 turn) {
    struct CarWork *work;
    Vec3 *frontVec;
    s32 sideZ;
    s32 sideY;
    s32 frontZ;
    s32 frontY;
    s32 upZ;
    s32 upY;
    Vec3 *unit;
    s32 spin;
    s32 facing;
    Vec3 side;
    Vec3 upAxis;
    Vec3 front;

    work = item->mWork;
    frontVec = &front;
    sideZ = item->mMotion.mRotation.mRows[0].z;
    sideY = item->mMotion.mRotation.mRows[0].y;
    side.x = item->mMotion.mRotation.mRows[0].x;
    side.y = sideY;
    side.z = sideZ;
    frontZ = item->mMotion.mRotation.mRows[2].z;
    frontY = item->mMotion.mRotation.mRows[2].y;
    front.x = item->mMotion.mRotation.mRows[2].x;
    front.y = frontY;
    front.z = frontZ;
    upZ = item->mMotion.mRotation.mRows[1].z;
    upY = item->mMotion.mRotation.mRows[1].y;
    upAxis.x = item->mMotion.mRotation.mRows[1].x;
    upAxis.y = upY;
    upAxis.z = upZ;
    AddScaledVec3(turn, &side, frontVec, frontVec);
    unit = &front;
    NormalizeAndGetLength(unit, unit);
    VEC_CrossProduct(&upAxis, &front, &side);
    item->mMotion.mRotation.mRows[0].x = side.x;
    item->mMotion.mRotation.mRows[0].y = side.y;
    item->mMotion.mRotation.mRows[0].z = side.z;
    item->mMotion.mRotation.mRows[1].x = upAxis.x;
    item->mMotion.mRotation.mRows[1].y = upAxis.y;
    item->mMotion.mRotation.mRows[1].z = upAxis.z;
    item->mMotion.mRotation.mRows[2].x = front.x;
    item->mMotion.mRotation.mRows[2].y = front.y;
    item->mMotion.mRotation.mRows[2].z = front.z;
    spin = work->mSpinTimer;
    if (spin != 1) {
        return spin;
    }
    facing = VEC_DotProduct(&front, &work->mHitFrontAxis);
    if (facing <= 0xe66) {
        facing = work->mSpinTimer + 1;
        work->mSpinTimer = facing;
    }
    return facing;
}

static inline s32 NormalizeCarVec(Vec3 *vec) {
    return GetVecLengthSquared_inline(vec) < gMinNormalizeLengthSquared ? 0 : NormalizeAndGetLength(vec, vec);
}

void BounceCarOffDog(struct ItemObject *item, Vec3 *push) {
    struct CarWork *work;
    s16 i;
    void *dog;
    s32 closing;
    s32 impact;
    Vec3 front;
    Vec3 clamped;
    Vec3 toward;

    work = item->mWork;
    clamped = *push;
    if (clamped.x > 0x334) {
        clamped.x = 0x334;
    }
    if (clamped.y > 0x334) {
        clamped.y = 0x334;
    }
    if (clamped.z > 0x334) {
        clamped.z = 0x334;
    }
    if (clamped.x < -0x334) {
        clamped.x = -0x334;
    }
    if (clamped.y < -0x334) {
        clamped.y = -0x334;
    }
    if (clamped.z < -0x334) {
        clamped.z = -0x334;
    }
    VEC_Add(&item->mMotion.mPos, &clamped, &item->mMotion.mPos);
    SetVec3_inline(&front, item->mMotion.mRotation.mRows[2].x, item->mMotion.mRotation.mRows[2].y,
                   item->mMotion.mRotation.mRows[2].z);
    item->mMotion.mVelocity.x += (push->x >> 1) - MulFixedRounded_inline(work->mSpeed, front.x);
    item->mMotion.mVelocity.z += (push->z >> 1) - MulFixedRounded_inline(work->mSpeed, front.z);
    if (item->mMotion.mVelocity.x > 0x99c) {
        item->mMotion.mVelocity.x = 0x99c;
    }
    if (item->mMotion.mVelocity.y > 0x99c) {
        item->mMotion.mVelocity.y = 0x99c;
    }
    if (item->mMotion.mVelocity.z > 0x99c) {
        item->mMotion.mVelocity.z = 0x99c;
    }
    if (item->mMotion.mVelocity.x < -0x99c) {
        item->mMotion.mVelocity.x = -0x99c;
    }
    if (item->mMotion.mVelocity.y < -0x99c) {
        item->mMotion.mVelocity.y = -0x99c;
    }
    if (item->mMotion.mVelocity.z < -0x99c) {
        item->mMotion.mVelocity.z = -0x99c;
    }
    for (i = 0; i < 3; i++) {
        if ((item->mContactFlags & (1 << i + 3)) != 0) {
            dog = GetDogObject(i);
            if (dog != NULL) {
                GetDogPos(dog, &toward);
                VEC_Subtract(&toward, &item->mMotion.mPos, &toward);
                if (NormalizeCarVec(&toward) == 0) {
                    return;
                }
                closing = VEC_DotProduct(&toward, &front);
                impact = MulFixedRounded_inline(closing, work->mSpeed);
                SetVec3_inline(&work->mHitFrontAxis, item->mMotion.mRotation.mRows[2].x,
                               item->mMotion.mRotation.mRows[2].y, item->mMotion.mRotation.mRows[2].z);
                if (impact >= 0x19a) {
                    if (impact < 0x333) {
                        RequestDogHitEvent(item, dog, DOG_HIT_MEDIUM);
                        work->mSpinTimer = 0x19;
                        if ((item->mMotion.mPos.x & 1) == 0) {
                            work->mSpinTurn = 0x4cd;
                        } else {
                            work->mSpinTurn = -0x4cd;
                        }
                        PlayItemSound(&item->mSound, 0xa);
                        work->mSoundIndex = CAR_SOUND_HIT_SOFT;
                    } else if (impact < 0x59a) {
                        RequestDogHitEvent(item, dog, DOG_HIT_STRONG);
                        work->mSpinTimer = 0x32;
                        if ((item->mMotion.mPos.x & 1) == 0) {
                            work->mSpinTurn = 0x800;
                        } else {
                            work->mSpinTurn = -0x800;
                        }
                        PlayItemSound(&item->mSound, 9);
                        work->mSoundIndex = CAR_SOUND_HIT_MEDIUM;
                    } else {
                        RequestDogHitEvent(item, dog, DOG_HIT_STRONGEST);
                        work->mSpinTimer = 0x50;
                        if ((item->mMotion.mPos.x & 1) == 0) {
                            work->mSpinTurn = 0xccd;
                        } else {
                            work->mSpinTurn = -0xccd;
                        }
                        PlayItemSound(&item->mSound, 8);
                        work->mSoundIndex = CAR_SOUND_HIT_HARD;
                    }
                }
            }
        }
    }
}

void SnapCarToFloor(struct ItemObject *item) {
    item->mMotion.mPos.y = 0;
}

void BounceCarOffWall(struct ItemObject *item, Vec3 *push) {
    struct CarWork *work;
    s32 speed;
    s32 absSpeed;
    Vec3 side;
    Vec3 upAxis;
    Vec3 front;
    Vec3 motion;

    work = item->mWork;
    BounceItemOffWall(item, push, 0x333, 0);
    speed = work->mSpeed;
    work->mSpeed = speed - (speed >> 4);
    motion = item->mMotion.mPos;
    SetVec3_inline(&side, item->mMotion.mRotation.mRows[0].x, item->mMotion.mRotation.mRows[0].y,
                   item->mMotion.mRotation.mRows[0].z);
    SetVec3_inline(&front, item->mMotion.mRotation.mRows[2].x, item->mMotion.mRotation.mRows[2].y,
                   item->mMotion.mRotation.mRows[2].z);
    SetVec3_inline(&upAxis, item->mMotion.mRotation.mRows[1].x, item->mMotion.mRotation.mRows[1].y,
                   item->mMotion.mRotation.mRows[1].z);
    if (GetVecLengthSquared_inline(&motion) >= gMinNormalizeLengthSquared) {
        NormalizeAndGetLength(&motion, &motion);
    }
    if (work->mSpeed > 0) {
        AddScaledVec3(-0x19a, &motion, &front, &front);
    } else {
        AddScaledVec3(0x19a, &motion, &front, &front);
    }
    NormalizeAndGetLength(&front, &front);
    VEC_CrossProduct(&upAxis, &front, &side);
    VEC_CrossProduct(&side, &upAxis, &front);
    item->mMotion.mRotation.mRows[0].x = side.x;
    item->mMotion.mRotation.mRows[0].y = side.y;
    item->mMotion.mRotation.mRows[0].z = side.z;
    item->mMotion.mRotation.mRows[1].x = upAxis.x;
    item->mMotion.mRotation.mRows[1].y = upAxis.y;
    item->mMotion.mRotation.mRows[1].z = upAxis.z;
    item->mMotion.mRotation.mRows[2].x = front.x;
    item->mMotion.mRotation.mRows[2].y = front.y;
    item->mMotion.mRotation.mRows[2].z = front.z;
    absSpeed = work->mSpeed;
    if (absSpeed <= 0) {
        absSpeed = -absSpeed;
    }
    if (absSpeed > 0xa4) {
        work->mSoundIndex = CAR_SOUND_WALL;
    }
    if (item->mStatus.mActiveFrames == 0x3c) {
        item->mStatus.mActiveFrames = 0;
    }
}
