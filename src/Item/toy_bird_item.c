#include "Item/toy_bird_item.h"
#include "Item/pot_item_setup.h"
#include "System/game_heap_helpers.h"
#include "bounded_string_print.h"
#include "vector_add_subtract_dot.h"
#include "texture_pattern_anim_names.h"
#include "archive_file_address.h"
#include "Trick/voice_recognize_thread.h"
#include "Item/item_update_and_draw.h"
#include "Item/held_item_motion.h"
#include "Item/held_item_swing.h"
#include "Item/item_collision.h"
#include "Item/item_bounce_response.h"
#include "Item/item_body_push.h"
#include "System/vector_matrix_math.h"
#include "Item/item_mouth_grip.h"
#include "Graphics/material_animation_setup.h"
#include "Walk/random_item_pick.h"
#include "Field/field_state_control.h"
#include "Item/physics_and_doll_items.h"
#include "Item/item_object_manager.h"

s32 gToyBirdOffsetY = -410;
s32 gToyBirdOffsetZ = 0x119a;
struct ItemHeldParams gToyBirdCaughtParams = {0, 0, 0, 1, 1, 0x4cd};

static inline void ResetToyBirdAnim_inline(struct AnimFrameState *anim) {
    anim->mPlayMode = 0;
    anim->mSpeed = 0;
    anim->mFrameIndex = 0;
}

void InitToyBirdItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    struct ToyBirdWork *work;
    struct NsbcaAnim *jointAnim;
    struct MatAnim *patternAnim;
    void *file;
    char jointPath[64];
    char patternPath[64];

    InitItem(item, ITEM_KIND_TOY_BIRD);
    item->mEnterStateCallback = EnterToyBirdState;
    item->mUpdateStateCallback = UpdateToyBirdState;
    item->mRemoveCallback = RemoveToyBirdItem;
    item->mWork = HeapAlloc(heap, sizeof(struct ToyBirdWork));
    work = item->mWork;
    work->mPhysicsParams = GetItemPhysicsParams(0x1f);
    ApplyItemPhysicsParams(0x1f, item);
    CreateModelNsbcaAnims(&item->mModelObject, heap, 1);
    snprintf(jointPath, sizeof(jointPath), "%s:Tbird.nsbca", item->mArcName);
    file = GetFileEntryByIndex(ArchiveFileGetAddress(jointPath), 0);
    jointAnim = item->mModelObject.mNsbcaAnims;
    SetNsbcaAnim(jointAnim, file);
    ResetToyBirdAnim_inline(&jointAnim->mFrameState);
    CreateModelNsbtpAnims(&item->mModelObject, heap, 1);
    snprintf(patternPath, sizeof(patternPath), "%s:Tbird.nsbtp", item->mArcName);
    file = GetFileEntryByIndex(ArchiveFileGetAddress(patternPath), 0);
    patternAnim = item->mModelObject.mNsbtpAnims;
    SetMatAnim(patternAnim, file);
    ResetToyBirdAnim_inline(&patternAnim->mPlayMode);
}

void RemoveToyBirdItem(struct ItemObject *item) {
    HideItem(item);
}

void EnterToyBirdState(struct ItemObject *item) {
    struct MatAnim *patternAnim;
    struct ToyBirdWork *work;
    struct NsbcaAnim *jointAnim;

    switch (item->mStatus.mState) {
        case ITEM_STATE_HIDDEN:
            HideItem(item);
            return;
        case ITEM_STATE_AWAIT_TOUCH:
            ShowItem(item);
            patternAnim = item->mModelObject.mNsbtpAnims;
            jointAnim = item->mModelObject.mNsbcaAnims;
            jointAnim->mFrameState.mFrameIndex = 0;
            patternAnim->mPlayMode.mFrameIndex = 0;
            return;
        case ITEM_STATE_DRAG:
            work = item->mWork;
            item->mStatus.mMoveLevel = 0;
            patternAnim = item->mModelObject.mNsbtpAnims;
            jointAnim = item->mModelObject.mNsbcaAnims;
            jointAnim->mFrameState.mFrameIndex = 0x1000;
            patternAnim->mPlayMode.mFrameIndex = 0x1000;
            work->mRecordingPlayed = FALSE;
            StartItemMicRecording(&item->mSound);
            return;
        case ITEM_STATE_FREE:
            OrthonormalizeItemRotation_inline(item);
            return;
        case ITEM_STATE_DOG_CATCH:
            StartItemGrip(item);
            return;
        case ITEM_STATE_DOG_HOLD:
        case ITEM_STATE_DRAG_GRAB:
        case ITEM_STATE_DOGS_GRAB:
        case ITEM_STATE_PEN_GRAB:
        default:
            return;
    }
}

void BounceToyBirdOffDog(struct ItemObject *item, Vec3 *push) {
    struct ToyBirdWork *work = item->mWork;
    BounceItemOffDog(item, push, work->mPhysicsParams->mMotionParams[3]);
}

void BounceToyBirdOnFloor(struct ItemObject *item, Vec3 *normal, struct RestRotation *rotation) {
    struct ItemPhysicsParams *physics;

    physics = GetItemPhysicsWork_inline(item)->mPhysicsParams;
    BounceAndSettleItem(item, normal, rotation, physics->mMotionParams[1], physics->mMotionParams[4], 0);
}

void BounceToyBirdOffWall(struct ItemObject *item, Vec3 *normal) {
    struct ToyBirdWork *work = item->mWork;
    BounceItemOffWall(item, normal, work->mPhysicsParams->mMotionParams[2], 0);
}

void CatchOrFreeToyBird(struct ItemObject *item, s32 dogIndex) {
    CatchOrFreeItemOnDogTouch(item, dogIndex);
}

static inline void CollideToyBird_inline(struct ItemObject *item) {
    CollideItem(item, item->mRadius, &item->mHalfExtents, &item->mFaceWeights,
                ComputeItemWallRadius(item->mStatus.mActiveFrames, item->mRadius), BounceToyBirdOffDog, NULL,
                BounceToyBirdOnFloor, (s32(*)()) BounceToyBirdOffWall, CatchOrFreeToyBird);
}

static inline void OffsetToyBirdPos_inline(s32 distance, Vec3 *axis, Vec3 *pos) {
    AddScaledVec3(-distance, axis, pos, pos);
}

// Moves a held toy bird from the holding point to where its model stands.
static inline void OffsetHeldToyBird_inline(struct ItemObject *item) {
    s32 offsetY;
    Vec3 axisY;
    Vec3 axisZ;

    offsetY = gToyBirdOffsetY;
    SetVec3_inline(&axisY, item->mMotion.mRotation.mRows[1].x, item->mMotion.mRotation.mRows[1].y,
                   item->mMotion.mRotation.mRows[1].z);
    SetVec3_inline(&axisZ, item->mMotion.mRotation.mRows[2].x, item->mMotion.mRotation.mRows[2].y,
                   item->mMotion.mRotation.mRows[2].z);
    OffsetToyBirdPos_inline(offsetY, &axisY, &item->mMotion.mPos);
    OffsetToyBirdPos_inline(gToyBirdOffsetZ, &axisZ, &item->mMotion.mPos);
}

// A dragged or thrown toy bird; plays the microphone recording back once.
void UpdateDraggedToyBird(struct ItemObject *item) {
    struct ToyBirdWork *work;
    struct ItemPhysicsParams *physics;
    struct MatAnim *patternAnim;
    struct NsbcaAnim *jointAnim;

    work = item->mWork;
    physics = work->mPhysicsParams;
    DragOrThrowItem(item, physics->mFaceThrowRollParams[6], physics->mFaceThrowRollParams[7],
                    physics->mFaceThrowRollParams[8], physics->mFaceThrowRollParams[9],
                    physics->mFaceThrowRollParams[10], 4);
    CollideToyBird_inline(item);
    OffsetHeldToyBird_inline(item);
    if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) && !gItemManager->mFreeItemsRequested &&
        item->mNextState == ITEM_STATE_DRAG && IsMicWaveRecording()) {
        return;
    }
    if (work->mRecordingPlayed) {
        return;
    }
    patternAnim = item->mModelObject.mNsbtpAnims;
    jointAnim = item->mModelObject.mNsbcaAnims;
    jointAnim->mFrameState.mFrameIndex = 0;
    patternAnim->mPlayMode.mFrameIndex = 0;
    PlayItemSound(&item->mSound, 8);
    work->mRecordingPlayed = TRUE;
    PlayItemMicRecording(&item->mSound);
}

void UpdateToyBirdFlight(struct ItemObject *item) {
    struct ToyBirdWork *work;
    Vec3 *pos;

    work = item->mWork;
    pos = &item->mMotion.mPos;
    item->mMotion.mVelocity.y += work->mPhysicsParams->mMotionParams[0];
    VEC_Add(pos, &item->mMotion.mVelocity, pos);
    RollItem(item, work->mPhysicsParams->mFaceThrowRollParams[11]);
    OrthonormalizeItemRotation_inline(item);
    CollideToyBird_inline(item);
}

void CollideToyBird(struct ItemObject *item) {
    CollideToyBird_inline(item);
}

void UpdateToyBirdState(struct ItemObject *item) {
    s32 state;
    struct ItemHeldParams *pParams;
    struct ItemHeldParams params;

    state = item->mStatus.mState;
    switch (state) {
        case ITEM_STATE_AWAIT_TOUCH:
            HoldItemAheadOfCamera(item);
            OffsetHeldToyBird_inline(item);
            return;
        case ITEM_STATE_DRAG:
            UpdateDraggedToyBird(item);
            return;
        case ITEM_STATE_FREE:
            UpdateToyBirdFlight(item);
            return;
        case ITEM_STATE_DOG_CATCH:
            pParams = &params;
            *pParams = gToyBirdCaughtParams;
            UpdateCaughtItem(item, CollideToyBird, pParams);
            return;
        case ITEM_STATE_DOG_HOLD:
            UpdateDogHeldItem(item, 0x1000);
            return;
        case ITEM_STATE_PEN_GRAB:
            UpdatePenGrabbedItem(item);
            return;
        case ITEM_STATE_HIDDEN:
        case ITEM_STATE_DRAG_GRAB:
        case ITEM_STATE_DOGS_GRAB:
        default:
            return;
    }
}
