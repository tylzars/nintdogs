#include "Item/pot_flight.h"
#include "Item/pot_entry_and_bounce.h"
#include "vector_add_subtract_dot.h"
#include "DogCamera/camera_orbit.h"
#include "Item/held_item_motion.h"
#include "Item/item_collision.h"
#include "Item/item_bounce_response.h"
#include "Item/item_body_push.h"
#include "Item/item_box_item.h"
#include "Camera/show_and_meet_cameras.h"
#include "Item/pot_item_setup.h"
#include "System/game_loop_field_setup.h"
#include "Field/field_state_control.h"
#include "Item/physics_and_doll_items.h"

void BouncePotOffWall(struct ItemObject *item, Vec3 *normal) {
    struct PotWork *work = item->mWork;
    BounceItemOffWall(item, normal, work->mPhysicsParams->mMotionParams[2], 0);
}

void CatchOrFreePot(struct ItemObject *item, s32 dogIndex) {
    CatchOrFreeItemOnDogTouch(item, dogIndex);
}

static inline void CollidePot_inline(struct ItemObject *item) {
    CollideItem(item, item->mRadius, &item->mHalfExtents, &item->mFaceWeights,
                ComputeItemWallRadius(item->mStatus.mActiveFrames, item->mRadius), BouncePotOffDog, NULL,
                CollidePotOnFloor, (s32(*)()) BouncePotOffWall, CatchOrFreePot);
}

void UpdatePotFlight(struct ItemObject *item) {
    struct PotWork *work;
    Vec3 *pos;

    work = item->mWork;
    pos = &item->mMotion.mPos;
    item->mMotion.mVelocity.y += work->mPhysicsParams->mMotionParams[0];
    VEC_Add(pos, &item->mMotion.mVelocity, pos);
    RollItem(item, work->mPhysicsParams->mFaceThrowRollParams[11]);
    OrthonormalizeItemRotation_inline(item);
    CollidePot_inline(item);
}

void UpdatePotState(struct ItemObject *item) {
    s32 state;
    struct PotWork *work;
    struct ItemPhysicsParams *physics;
    struct FieldControl *field;
    s32 penMoveY;
    s32 penMoveX;

    state = item->mStatus.mState;
    switch (state) {
        case ITEM_STATE_FREE:
            UpdatePotFlight(item);
            break;
        case ITEM_STATE_AWAIT_TOUCH:
            HoldItemAheadOfCamera(item);
            break;
        case ITEM_STATE_DRAG:
            work = item->mWork;
            physics = work->mPhysicsParams;
            DragOrThrowItem(item, physics->mFaceThrowRollParams[6], physics->mFaceThrowRollParams[7],
                            physics->mFaceThrowRollParams[8], physics->mFaceThrowRollParams[9],
                            physics->mFaceThrowRollParams[10], 4);
            CollidePot_inline(item);
            field = gFieldControl;
            penMoveY = field->mTouchMoveY;
            penMoveX = field->mTouchMoveX;
            PlayItemSoundLoopVariable(&item->mSound, work->mPrizeTier, penMoveX * penMoveX + penMoveY * penMoveY);
            break;
        case ITEM_STATE_HIDDEN:
        default:
            break;
    }
}

static inline void EnterDogShowCameraState_inline(struct DogShowCamera *camera, s32 state) {
    s32 orbitRadius;
    s32 orbitHeight;
    Vec3 offset;

    if (camera->mState == state) {
        return;
    }
    camera->mState = state;
    switch (camera->mState) {
        case DOG_SHOW_STATE_SWEEP:
            StartDogShowCameraSweep(camera, DOG_SHOW_SWEEP_UP);
            return;
        case DOG_SHOW_STATE_DOG_VIEW:
            orbitRadius = GetCameraOrbitRadius();
            orbitHeight = GetCameraOrbitDefaultHeight();
            offset.x = 0;
            offset.z = orbitRadius;
            offset.y = orbitHeight;
            camera->mDogIndex = FindNextCameraDog(-1);
            ComputeDogShowView0(&camera->mView, &offset, camera->mDogIndex);
            return;
        case DOG_SHOW_STATE_PULL_BACK:
            if (gField->mFieldIndex != DOG_SHOW_FIELD_THEATER) {
                camera->mDistance = gDogShowPullRadius;
                camera->mAngle = FixedDegreesToAngle_inline(
                    RandomDogShowSweepRange_inline(gDogShowPullAngleMin, gDogShowPullAngleMax));
                camera->mHeight = gDogShowPullHeight;
            } else {
                camera->mDistance = gDogShowTheaterPullRadius;
                camera->mAngle = FixedDegreesToAngle_inline(
                    RandomDogShowSweepRange_inline(gDogShowTheaterPullAngleMin, gDogShowTheaterPullAngleMax));
                camera->mHeight = gDogShowTheaterPullHeight;
            }
            return;
    }
}

void EnterDogShowCameraState(struct DogShowCamera *camera, s32 state) {
    EnterDogShowCameraState_inline(camera, state);
}

void SetDogShowCameraDogView(struct DogShowCamera *camera, s32 view) {
    camera->mViewChoice = view;
}

void InitDogShowCamera(struct DogShowCamera *camera) {
    camera->mState = DOG_SHOW_STATE_DOG_VIEW;
    EnterDogShowCameraState_inline(camera, DOG_SHOW_STATE_SWEEP);
}
