#include "Item/wind_up_toy_item.h"
#include "resource_name_lookup.h"
#include "System/game_heap_helpers.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "bounded_string_print.h"
#include "fixed_divide_and_inverse.h"
#include "vector_length_and_normalize.h"
#include "vector_cross_product.h"
#include "texture_pattern_anim_names.h"
#include "archive_file_address.h"
#include "Item/item_update_and_draw.h"
#include "Item/held_item_motion.h"
#include "Item/held_item_swing.h"
#include "Item/item_state_requests.h"
#include "Item/item_bounce_response.h"
#include "Item/item_dog_hit.h"
#include "Item/item_body_push.h"
#include "fixed_arctangent.h"
#include "System/vector_matrix_math.h"
#include "Item/item_mouth_grip.h"
#include "Graphics/material_animation_setup.h"
#include "Contest/agility_finish_panel.h"
#include "Item/balloon_flight.h"
#include "Item/trophy_items.h"
#include "Walk/random_item_pick.h"
#include "vector_add_subtract_dot.h"
#include "Sound/music_and_jingles.h"
#include "Item/item_collision.h"
#include "Field/field_state_control.h"
#include "Item/physics_and_doll_items.h"
#include "Item/item_object_manager.h"

void UpdateBalloonState(struct ItemObject *item) {
    s32 state;

    state = item->mStatus.mState;
    switch (state) {
        case ITEM_STATE_AWAIT_TOUCH:
            UpdateBalloonInView(item);
            return;
        case ITEM_STATE_DRAG:
            UpdateHeldBalloon(item);
            return;
        case ITEM_STATE_FREE:
            UpdateBalloonFlight(item);
            return;
        case ITEM_STATE_HIDDEN:
        default:
            return;
    }
}

void UpdateBalloonMoveLevel(struct ItemObject *item) {
    s32 isDragged;

    item->mStatus.mMoveLevel += 0xc000;
    isDragged = item->mStatus.mState == ITEM_STATE_DRAG;
    UpdateMoveLevel(&item->mStatus.mMoveLevel, &item->mMotion.mVelocity, isDragged << 1, FALSE, 0);
}

void InitWindUpToyItem(struct ItemObject *item, s32 *heap) {
    struct WindUpToyWork *toy;
    char path[64];

    InitItem(item, ITEM_KIND_WIND_UP_TOY);
    item->mEnterStateCallback = EnterWindUpToyState;
    item->mUpdateStateCallback = UpdateWindUpToyState;
    item->mRemoveCallback = RemoveWindUpToy;
    item->mWork = HeapAlloc(heap, 0xb0);
    toy = item->mWork;
    toy->mPhysicsParams = GetItemPhysicsParams(0x20);
    snprintf(path, 0x40, "%s:Toy_a_walk.nsbca", item->mArcName);
    toy->mWalkAnimRes = GetFileEntryByIndex(ArchiveFileGetAddress(path), 0);
    snprintf(path, 0x40, "%s:Toy_a_neji.nsbca", item->mArcName);
    toy->mNejiAnimRes = GetFileEntryByIndex(ArchiveFileGetAddress(path), 0);
    CreateModelNsbcaAnims(&item->mModelObject, heap, 2);
    SetModelNodeAnim(&item->mModelObject, 1,
                     (s16) NNS_G3dGetResDictIdxByName(&item->mModelObject.mModel->mRenderObj.mResMdl->mNodeInfo,
                                                      gWindUpToyNejiName));
    SetNsbcaAnim(item->mModelObject.mNsbcaAnims, toy->mWalkAnimRes);
    SetNsbcaAnim(item->mModelObject.mNsbcaAnims + 1, toy->mNejiAnimRes);
    toy->mWalkAnim = &item->mModelObject.mNsbcaAnims->mFrameState;
    toy->mNejiAnim = (struct AnimFrameState *) ((u8 *) (item->mModelObject.mNsbcaAnims + 1) + 0x14);
    toy->mWindTurnLength = TO_FIXED12(toy->mNejiAnim->mFrameCount);
    ApplyItemPhysicsParams(0x20, item);
}

void RemoveWindUpToy(struct ItemObject *item) {
    HideItem(item);
}

// Stops the toy and saves its pose to ease from while it is dragged.
void StartWindUpToyDrag(struct ItemObject *item) {
    struct WindUpToyWork *toy;
    Vec3 *startPos;

    toy = item->mWork;
    item->mMotion.mVelocity.x = 0;
    item->mMotion.mVelocity.y = 0;
    item->mMotion.mVelocity.z = 0;
    item->mStatus.mReactionOverride = DOG_ITEM_REACTION_DISLIKE;
    toy->mWindAmount = 0;
    toy->mIsFullyWound = FALSE;
    toy->mIsUpright = FALSE;
    toy->mIsNearFloor = FALSE;
    toy->mEaseFrames = 0;
    startPos = &toy->mEaseStartPos;
    if (toy->mEaseFromStartPos) {
        toy->mEaseFrameCount = 0xa000;
    } else {
        toy->mEaseFrameCount = 0x28000;
    }
    *startPos = item->mMotion.mPos;
    toy->mEaseStartMtx = item->mMotion.mRotation;
    item->mStatus.mMoveLevel = 0;
}

void StartWindUpToyFree(struct ItemObject *item) {
    struct WindUpToyWork *toy;
    s32 sideZ;
    s32 sideY;
    s32 topZ;
    s32 topY;
    Vec3 *sideAxis;
    Vec3 *frontAxis;
    Vec3 side;
    Vec3 top;
    Vec3 front;

    toy = item->mWork;
    sideZ = item->mMotion.mRotation.mRows[0].z;
    sideY = item->mMotion.mRotation.mRows[0].y;
    side.x = item->mMotion.mRotation.mRows[0].x;
    side.y = sideY;
    side.z = sideZ;
    topZ = item->mMotion.mRotation.mRows[1].z;
    topY = item->mMotion.mRotation.mRows[1].y;
    top.x = item->mMotion.mRotation.mRows[1].x;
    top.y = topY;
    top.z = topZ;
    VEC_CrossProduct(&side, &top, &front);
    sideAxis = &side;
    NormalizeAndGetLength(sideAxis, sideAxis);
    frontAxis = &front;
    NormalizeAndGetLength(frontAxis, frontAxis);
    VEC_CrossProduct(&front, &side, &top);
    item->mMotion.mRotation.mRows[0].x = side.x;
    item->mMotion.mRotation.mRows[0].y = side.y;
    item->mMotion.mRotation.mRows[0].z = side.z;
    item->mMotion.mRotation.mRows[1].x = top.x;
    item->mMotion.mRotation.mRows[1].y = top.y;
    item->mMotion.mRotation.mRows[1].z = top.z;
    item->mMotion.mRotation.mRows[2].x = front.x;
    item->mMotion.mRotation.mRows[2].y = front.y;
    item->mMotion.mRotation.mRows[2].z = front.z;
    toy->mWalkVelocity.x = 0;
    toy->mWalkVelocity.y = 0;
    toy->mWalkVelocity.z = 0;
}

void EnterWindUpToyState(struct ItemObject *object) {
    s32 state;
    struct WindUpToyWork *toy;

    state = object->mStatus.mState;
    switch (state) {
        case ITEM_STATE_HIDDEN:
            HideItem(object);
            return;
        case ITEM_STATE_AWAIT_TOUCH:
            toy = object->mWork;
            toy->mNejiAnim->mFrameIndex = 0;
            toy->mNejiAnim->mSpeed = 0;
            toy->mWalkAnim->mFrameIndex = 0;
            toy->mWalkAnim->mSpeed = 0;
            ShowItem(object);
            toy->mEaseFromStartPos = FALSE;
            return;
        case ITEM_STATE_DRAG:
            StartWindUpToyDrag(object);
            return;
        case ITEM_STATE_FREE:
            StartWindUpToyFree(object);
            return;
        case ITEM_STATE_DOG_CATCH:
            StartItemGrip(object);
            return;
        case ITEM_STATE_PEN_GRAB:
            toy = object->mWork;
            toy->mEaseFromStartPos = TRUE;
            return;
        case ITEM_STATE_DOG_HOLD:
        case ITEM_STATE_DRAG_GRAB:
        case ITEM_STATE_DOGS_GRAB:
        default:
            return;
    }
}

void BounceWindUpToyOffDog(struct ItemObject *item, Vec3 *push) {
    PushItemOffDog(item, push, -2);
}

void BounceWindUpToyOnFloor(struct ItemObject *item, Vec3 *push, struct RestRotation *restRotation) {
    struct WindUpToyWork *toy;
    struct ItemPhysicsParams *params;

    toy = item->mWork;
    params = toy->mPhysicsParams;
    BounceAndSettleItem(item, push, restRotation, params->mMotionParams[1], params->mMotionParams[4], 0);
    if (item->mMotion.mVelocity.y >= 0x148) {
        return;
    }
    toy->mIsNearFloor = TRUE;
    if (item->mMotion.mRotation.mRows[1].y >= 0xe6a) {
        toy->mIsUpright = TRUE;
    }
}

void BounceWindUpToyOffWall(struct ItemObject *item, Vec3 *push) {
    struct WindUpToyWork *toy = item->mWork;

    BounceItemOffWall(item, push, toy->mPhysicsParams->mMotionParams[2], 0);
}

void CatchWindUpToyOnDogTouch(struct ItemObject *item, s32 dogIndex) {
    struct WindUpToyWork *toy;

    toy = item->mWork;
    CatchOrFreeItemOnDogTouch(item, dogIndex);
    toy->mIsNearFloor = FALSE;
    toy->mIsUpright = FALSE;
}

// Turns a wound toy that stands on the floor by the sideways pen movement.
void TurnWindUpToyByTouch(struct ItemObject *item) {
    struct WindUpToyWork *toy;
    struct FieldControl *input;
    s32 penDeltaX;
    Vec3 *frontAxis;
    s32 turnAmount;
    s32 sideZ;
    s32 sideY;
    s32 topZ;
    s32 topY;
    s32 frontZ;
    s32 frontY;
    Vec3 *frontPtr;
    Vec3 front;
    Vec3 top;
    Vec3 side;

    toy = item->mWork;
    GetFieldControl(item->mStatus.mControlIndex);
    input = gFieldControl;
    if ((input->mTouch.mFlags & TOUCH_STATE_DOWN) == 0) {
        return;
    }
    if (toy->mWindAmount <= 0) {
        return;
    }
    if (!toy->mIsNearFloor) {
        return;
    }
    if (!toy->mIsUpright) {
        return;
    }
    penDeltaX = input->mTouchOffsetX;
    frontAxis = &front;
    turnAmount = -penDeltaX * VEC_Mag(&toy->mWalkVelocity);
    sideZ = item->mMotion.mRotation.mRows[0].z;
    sideY = item->mMotion.mRotation.mRows[0].y;
    side.x = item->mMotion.mRotation.mRows[0].x;
    side.y = sideY;
    side.z = sideZ;
    topZ = item->mMotion.mRotation.mRows[1].z;
    topY = item->mMotion.mRotation.mRows[1].y;
    top.x = item->mMotion.mRotation.mRows[1].x;
    top.y = topY;
    top.z = topZ;
    frontZ = item->mMotion.mRotation.mRows[2].z;
    frontY = item->mMotion.mRotation.mRows[2].y;
    front.x = item->mMotion.mRotation.mRows[2].x;
    front.y = frontY;
    front.z = frontZ;
    AddScaledVec3(turnAmount >> 8, &side, frontAxis, frontAxis);
    frontPtr = &front;
    VEC_Normalize(frontPtr, frontPtr);
    VEC_CrossProduct(&top, &front, &side);
    item->mMotion.mRotation.mRows[0].x = side.x;
    item->mMotion.mRotation.mRows[0].y = side.y;
    item->mMotion.mRotation.mRows[0].z = side.z;
    item->mMotion.mRotation.mRows[1].x = top.x;
    item->mMotion.mRotation.mRows[1].y = top.y;
    item->mMotion.mRotation.mRows[1].z = top.z;
    item->mMotion.mRotation.mRows[2].x = front.x;
    item->mMotion.mRotation.mRows[2].y = front.y;
    item->mMotion.mRotation.mRows[2].z = front.z;
}

// Holds the dragged toy before the camera; circling the pen winds it.
void UpdateDraggedWindUpToy(struct ItemObject *item) {
    struct WindUpToyWork *toy;
    s32 ratio;
    void *targetMtx;
    s32 frames;
    s32 penFlags;
    s32 prevWindAmount;
    struct WindUpToyWork *work;
    struct FieldControl *input;
    s32 penDeltaX;
    s32 penDeltaY;
    s32 angle;
    s32 angleDelta;
    s32 turnIndex;
    s32 windStep;
    s32 gain;
    s64 windAdd;
    s32 turnLength;
    s32 capTurnLength;
    s32 maxAmount;
    s32 windAmount;
    s32 clickStep;
    void *control;
    Vec3 heldPos;
    MtxFx43 rotMtx;

    control = GetFieldControl(item->mStatus.mControlIndex);
    toy = item->mWork;
    ratio = 0x1000;
    if (control == NULL) {
        return;
    }
    GetItemPosAheadOfCamera(item, &heldPos);
    heldPos.y += 0xfffffccd;
    GetCameraFacingMtx(item, &toy->mTargetMtx);
    MTX_RotY43_(&rotMtx, 0, -ratio);
    targetMtx = &toy->mTargetMtx;
    ConcatMtx43(targetMtx, &rotMtx, targetMtx);
    frames = toy->mEaseFrames;
    if (frames < toy->mEaseFrameCount) {
        toy->mEaseFrames = frames + 0x1000;
        ratio = FX_Div(toy->mEaseFrames, toy->mEaseFrameCount);
        BlendMtxRotation(&toy->mEaseStartMtx, &toy->mTargetMtx, &item->mMotion.mRotation, ratio);
    } else {
        penFlags = gFieldControl->mTouch.mFlags;
        if ((penFlags & TOUCH_STATE_RELEASED) != 0 || gItemManager->mFreeItemsRequested) {
            RequestItemFree(item);
            return;
        }
        if ((penFlags & TOUCH_STATE_DOWN) != 0) {
            prevWindAmount = toy->mWindAmount;
            work = item->mWork;
            GetFieldControl(item->mStatus.mControlIndex);
            input = gFieldControl;
            penDeltaX = input->mTouchOffsetX;
            penDeltaY = input->mTouchOffsetY;
            if (GetAbsValue_inline(penDeltaX) < 2 && GetAbsValue_inline(penDeltaY) < 2) {
                angle = work->mPrevTouchAngle;
            } else {
                angle = FX_Atan2Idx(penDeltaY, penDeltaX);
            }
            angleDelta = angle - toy->mPrevTouchAngle;
            {
                struct WindGainTable windGains = {
                    {0x4010, 0x4010, 0x4010, 0x4010, 0x4010, 0x4010, 0x300c, 0x300c, 0x2008, 0x1004, 0x802}};

                if (angleDelta < 0) {
                    angleDelta += 0x10000;
                }
                if (angleDelta > 0x8000) {
                    turnIndex = toy->mWindAmount / toy->mWindTurnLength;
                    if (angleDelta < 0xe000) {
                        angleDelta = 0xe000;
                    }
                    windStep = 0x10000 - angleDelta;
                    if (toy->mIsFullyWound) {
                        toy->mWindAmount -= 0x19a;
                    } else {
                        gain = windGains.mGains[turnIndex];
                        windAdd = (s64) windStep * gain;
                        toy->mWindAmount += windAdd / 0x2000;
                    }
                    turnLength = toy->mWindTurnLength;
                    if (toy->mWindAmount >= turnLength * 0xa + (turnLength >> 4)) {
                        toy->mIsFullyWound = TRUE;
                    }
                    if (toy->mWindAmount <= toy->mWindTurnLength * 0xa) {
                        toy->mIsFullyWound = FALSE;
                    }
                    capTurnLength = toy->mWindTurnLength;
                    maxAmount = capTurnLength * 0xa + (capTurnLength >> 4);
                    if (toy->mWindAmount >= maxAmount) {
                        toy->mWindAmount = maxAmount - 0x1000;
                    }
                    if (toy->mWindAmount < 0) {
                        toy->mWindAmount = 0;
                    }
                    windAmount = toy->mWindAmount;
                    clickStep = toy->mWindTurnLength >> 5;
                    if (windAmount / clickStep > prevWindAmount / clickStep) {
                        PlayItemSoundValue(&item->mSound, 4, windAmount - prevWindAmount);
                    }
                }
                toy->mPrevTouchAngle = angle;
            }
        }
    }
    if (!toy->mEaseFromStartPos) {
        item->mMotion.mPos = heldPos;
        return;
    }
    item->mMotion.mPos.x = LerpFixed_inline(toy->mEaseStartPos.x, heldPos.x, ratio);
    item->mMotion.mPos.y = LerpFixed_inline(toy->mEaseStartPos.y, heldPos.y, ratio);
    item->mMotion.mPos.z = LerpFixed_inline(toy->mEaseStartPos.z, heldPos.z, ratio);
}

static inline void UnwindWindUpToy_inline(struct ItemObject *item) {
    struct WindUpToyWork *toy = item->mWork;
    s32 speeds[11] = {0x19a, 0x334, 0x59b, 0x8cf, 0xb36, 0xcd0, 0xe6a, 0x1004, 0x1004, 0x1004, 0x1004};
    s32 speed = speeds[toy->mWindAmount / toy->mWindTurnLength];

    toy->mWindAmount -= speed;
    if (toy->mWindAmount < 0x78000) {
        item->mStatus.mReactionOverride = DOG_ITEM_REACTION_NEUTRAL;
    }
    if (toy->mWindAmount < 0) {
        toy->mWindAmount = 0;
        item->mStatus.mReactionOverride = DOG_ITEM_REACTION_LIKE;
    }
    if (toy->mWindAmount > 0) {
        SetItemMusicSpeed(speed);
    } else {
        SetItemMusicSpeed(0);
    }
}

static inline void NormalizeItemRotation_inline(struct ItemObject *item) {
    s32 sideZ;
    s32 sideY;
    s32 topZ;
    s32 topY;
    void *sideAxis;
    void *frontAxis;
    Vec3 side;
    Vec3 top;
    Vec3 front;

    sideZ = item->mMotion.mRotation.mRows[0].z;
    sideY = item->mMotion.mRotation.mRows[0].y;
    side.x = item->mMotion.mRotation.mRows[0].x;
    side.y = sideY;
    side.z = sideZ;
    topZ = item->mMotion.mRotation.mRows[1].z;
    topY = item->mMotion.mRotation.mRows[1].y;
    top.x = item->mMotion.mRotation.mRows[1].x;
    top.y = topY;
    top.z = topZ;
    VEC_CrossProduct(&side, &top, &front);
    sideAxis = &side;
    NormalizeAndGetLength(sideAxis, sideAxis);
    frontAxis = &front;
    NormalizeAndGetLength(frontAxis, frontAxis);
    VEC_CrossProduct(&front, &side, &top);
    item->mMotion.mRotation.mRows[0].x = side.x;
    item->mMotion.mRotation.mRows[0].y = side.y;
    item->mMotion.mRotation.mRows[0].z = side.z;
    item->mMotion.mRotation.mRows[1].x = top.x;
    item->mMotion.mRotation.mRows[1].y = top.y;
    item->mMotion.mRotation.mRows[1].z = top.z;
    item->mMotion.mRotation.mRows[2].x = front.x;
    item->mMotion.mRotation.mRows[2].y = front.y;
    item->mMotion.mRotation.mRows[2].z = front.z;
}

static inline void RollWindUpToyInAir_inline(struct ItemObject *item, struct WindUpToyWork *toy) {
    if (!toy->mIsNearFloor) {
        RollItem(item, toy->mPhysicsParams->mFaceThrowRollParams[11]);
        NormalizeItemRotation_inline(item);
    }
}

void UpdateFreeWindUpToy(struct ItemObject *item) {
    struct WindUpToyWork *toy;
    s32 windAmount;
    s32 speed;
    s32 frontX;
    s32 frontZ;
    Vec3 *vec;
    Vec3 walk;
    Vec3 move;
    MtxFx43 modelMtx;

    toy = item->mWork;
    vec = (Vec3 *) &walk.x;
    vec->x = 0;
    vec->y = 0;
    vec->z = 0;
    item->mMotion.mVelocity.y += toy->mPhysicsParams->mMotionParams[0];
    if (toy->mIsNearFloor && toy->mIsUpright && (windAmount = toy->mWindAmount) > 0) {
        modelMtx = item->mModelObject.mModelMtx;
        {
            s32 speedByTurn[11] = {0x52, 0xa4, 0x148, 0x1ec, 0x23e, 0x290, 0x2e2, 0x334, 0x334, 0x334, 0x334};

            speed = speedByTurn[windAmount / toy->mWindTurnLength];
            frontX = modelMtx.mRows[2].x;
            frontZ = modelMtx.mRows[2].z;
            walk.x = MUL_FIXED12_ROUNDED(frontX, speed);
            walk.z = MUL_FIXED12_ROUNDED(frontZ, speed);
        }
    }
    toy->mWalkVelocity = walk;
    RollWindUpToyInAir_inline(item, toy);
    VEC_Add(&item->mMotion.mVelocity, &walk, &move);
    vec = &item->mMotion.mPos;
    VEC_Add(vec, &move, vec);
    TurnWindUpToyByTouch(item);
    UnwindWindUpToy_inline(item);
    CollideItem(item, item->mRadius, &item->mHalfExtents, &item->mFaceWeights,
                ComputeItemWallRadius(item->mStatus.mActiveFrames, item->mRadius), BounceWindUpToyOffDog, NULL,
                BounceWindUpToyOnFloor, (s32(*)()) BounceWindUpToyOffWall, CatchWindUpToyOnDogTouch);
}

const u8 gWindUpToyNejiName[16] = "Toy_a_neji";

void CollideWindUpToy(struct ItemObject *item) {
    CollideItem(item, item->mRadius, &item->mHalfExtents, &item->mFaceWeights,
                ComputeItemWallRadius(item->mStatus.mActiveFrames, item->mRadius), BounceWindUpToyOffDog, NULL,
                BounceWindUpToyOnFloor, (s32(*)()) BounceWindUpToyOffWall, CatchWindUpToyOnDogTouch);
}

void UpdateWindUpToyState(struct ItemObject *item) {
    s32 state;
    struct WindUpToyWork *toy;
    struct FieldControl *control;
    struct WindUpToyWork *work;
    struct FieldControl *input;
    s32 penDeltaX;
    s32 penDeltaY;
    s32 angle;
    struct ItemHeldParams *dropParams;
    struct WindUpToyWork *animWork;
    s32 turnFrame;
    s32 walkFrame;
    s32 curState;
    s32 turnLength;

    state = item->mStatus.mState;
    switch (state) {
        case ITEM_STATE_AWAIT_TOUCH:
            control = GetFieldControl(item->mStatus.mControlIndex);
            toy = item->mWork;
            GetItemPosAheadOfCamera(item, &item->mMotion.mPos);
            item->mMotion.mPos.y += 0xfffffccd;
            GetCameraFacingMtx(item, &item->mMotion.mRotation);
            toy->mEaseStartMtx = item->mMotion.mRotation;
            if (control != NULL) {
                RequestItemDrag(item);
                work = item->mWork;
                GetFieldControl(item->mStatus.mControlIndex);
                input = gFieldControl;
                penDeltaX = input->mTouchOffsetX;
                penDeltaY = input->mTouchOffsetY;
                if ((penDeltaX > 0 ? penDeltaX : -penDeltaX) < 2 && (penDeltaY > 0 ? penDeltaY : -penDeltaY) < 2) {
                    angle = work->mPrevTouchAngle;
                } else {
                    angle = FX_Atan2Idx(penDeltaY, penDeltaX);
                }
                toy->mPrevTouchAngle = angle;
            }
            break;
        case ITEM_STATE_DRAG:
            UpdateDraggedWindUpToy(item);
            break;
        case ITEM_STATE_FREE:
            UpdateFreeWindUpToy(item);
            break;
        case ITEM_STATE_DOG_CATCH: {
            struct ItemHeldParams localParams = {0, 0, 0, 1, 1, 0x4ce};

            dropParams = &localParams;
            UpdateCaughtItem(item, CollideWindUpToy, dropParams);
            UnwindWindUpToy_inline(item);
        } break;
        case ITEM_STATE_DOG_HOLD:
            UpdateDogHeldItem(item, 0x1000);
            UnwindWindUpToy_inline(item);
            break;
        case ITEM_STATE_PEN_GRAB:
            UpdatePenGrabbedItem(item);
            break;
    }
    animWork = item->mWork;
    turnFrame = animWork->mWindAmount % animWork->mWindTurnLength;
    walkFrame = 0;
    animWork->mNejiAnim->mFrameIndex = turnFrame;
    curState = item->mStatus.mState;
    if (curState != ITEM_STATE_AWAIT_TOUCH && curState != ITEM_STATE_DRAG) {
        turnLength = animWork->mWindTurnLength;
        for (walkFrame = turnFrame << 3; walkFrame >= turnLength; walkFrame -= turnLength) {
        }
    }
    animWork->mWalkAnim->mFrameIndex = walkFrame;
}

// Always FALSE, so the other walk mark ranges stay unused.
BOOL IsAltWalkMarkRangeUsed(void) {
    return FALSE;
}

void MtxToQuaternion(struct Quaternion *quat, MtxFx33 *mtx) {
    s32 m11;
    s32 m00;
    s32 m22;
    s32 trace;
    s32 axis;
    long nextAxis;
    long lastAxis;
    s32 *lastRow;
    s32 *nextRow;
    s32 *axisRow;
    s32 root;
    s32 wDiff;
    s32 nextSum;
    s32 lastSum;
    s32 traceRoot;
    s32 scale;
    s32 nextAxes[3] = {1, 2, 0};
    s32 parts[3];

    m11 = mtx->mRows[1].y;
    m00 = mtx->mRows[0].x;
    m22 = mtx->mRows[2].z;
    trace = m22 + (m00 + m11);
    if (trace > 0) {
        traceRoot = FX_Sqrt(trace + 0x1000);
        quat->mW = traceRoot >> 1;
        scale = FX_Div(0x800, traceRoot);
        quat->mX = MulFixedRoundedWide_inline((mtx->mRows[1].z - mtx->mRows[2].y), scale);
        quat->mY = MulFixedRoundedWide_inline((mtx->mRows[2].x - mtx->mRows[0].z), scale);
        quat->mZ = MulFixedRoundedWide_inline((mtx->mRows[0].y - mtx->mRows[1].x), scale);
    } else {
        axis = 0;
        if (m11 > m00) {
            axis = 1;
        }
        if (m22 > (&mtx->mRows[axis].x)[axis]) {
            axis = 2;
        }
        nextAxis = nextAxes[axis];
        lastAxis = nextAxes[nextAxis];
        axisRow = &mtx->mRows[axis].x;
        nextRow = &mtx->mRows[nextAxis].x;
        lastRow = &mtx->mRows[lastAxis].x;
        root = FX_Sqrt(axisRow[axis] - (nextRow[nextAxis] + lastRow[lastAxis]) + 0x1000);
        parts[axis] = root >> 1;
        if (root != 0) {
            root = FX_Div(0x800, root);
        }
        wDiff = nextRow[lastAxis] - lastRow[nextAxis];
        quat->mW = MulFixedRoundedWide_inline(wDiff, root);
        nextSum = nextRow[axis] + axisRow[nextAxis];
        parts[nextAxis] = MulFixedRoundedWide_inline(nextSum, root);
        lastSum = lastRow[axis] + axisRow[lastAxis];
        parts[lastAxis] = MulFixedRoundedWide_inline(lastSum, root);
        quat->mX = parts[0];
        quat->mY = parts[1];
        quat->mZ = parts[2];
    }
}

void QuaternionToMtx(struct Quaternion *quat, MtxFx43 *mtx) {
    s32 yForXx;
    s32 zForXx;
    s32 xForYx;
    s32 yForYx;
    s32 wForYx;
    s32 zForYx;
    s32 xForZx;
    s32 zForZx;
    s32 wForZx;
    s32 yForZx;
    s32 xForXy;
    s32 yForXy;
    s32 wForXy;
    s32 zForXy;
    s32 xForYy;
    s32 zForYy;
    s32 yForZy;
    s32 zForZy;
    s32 wForZy;
    s32 xForZy;
    s32 xForXz;
    s32 zForXz;
    s32 wForXz;
    s32 yForXz;
    s32 yForYz;
    s32 zForYz;
    s32 wForYz;
    s32 xForYz;
    s32 yForZz;
    s32 xForZz;

    yForXx = quat->mY;
    zForXx = quat->mZ;
    mtx->mRows[0].x = 0x1000 - (MUL_FIXED12_ROUNDED(yForXx, yForXx) << 1) - (MUL_FIXED12_ROUNDED(zForXx, zForXx) << 1);
    xForYx = quat->mX;
    yForYx = quat->mY;
    wForYx = quat->mW;
    zForYx = quat->mZ;
    mtx->mRows[1].x = MUL_FIXED12_ROUNDED(xForYx, yForYx) - MUL_FIXED12_ROUNDED(wForYx, zForYx) << 1;
    xForZx = quat->mX;
    zForZx = quat->mZ;
    wForZx = quat->mW;
    yForZx = quat->mY;
    mtx->mRows[2].x = MUL_FIXED12_ROUNDED(xForZx, zForZx) + MUL_FIXED12_ROUNDED(wForZx, yForZx) << 1;
    xForXy = quat->mX;
    yForXy = quat->mY;
    wForXy = quat->mW;
    zForXy = quat->mZ;
    mtx->mRows[0].y = MUL_FIXED12_ROUNDED(xForXy, yForXy) + MUL_FIXED12_ROUNDED(wForXy, zForXy) << 1;
    xForYy = quat->mX;
    zForYy = quat->mZ;
    mtx->mRows[1].y = 0x1000 - (MUL_FIXED12_ROUNDED(xForYy, xForYy) << 1) - (MUL_FIXED12_ROUNDED(zForYy, zForYy) << 1);
    yForZy = quat->mY;
    zForZy = quat->mZ;
    wForZy = quat->mW;
    xForZy = quat->mX;
    mtx->mRows[2].y = MUL_FIXED12_ROUNDED(yForZy, zForZy) - MUL_FIXED12_ROUNDED(wForZy, xForZy) << 1;
    xForXz = quat->mX;
    zForXz = quat->mZ;
    wForXz = quat->mW;
    yForXz = quat->mY;
    mtx->mRows[0].z = MUL_FIXED12_ROUNDED(xForXz, zForXz) - MUL_FIXED12_ROUNDED(wForXz, yForXz) << 1;
    yForYz = quat->mY;
    zForYz = quat->mZ;
    wForYz = quat->mW;
    xForYz = quat->mX;
    mtx->mRows[1].z = MUL_FIXED12_ROUNDED(yForYz, zForYz) + MUL_FIXED12_ROUNDED(wForYz, xForYz) << 1;
    yForZz = quat->mY;
    xForZz = quat->mX;
    mtx->mRows[2].z = 0x1000 - (MUL_FIXED12_ROUNDED(xForZz, xForZz) << 1) - (MUL_FIXED12_ROUNDED(yForZz, yForZz) << 1);
    mtx->mRows[3].x = 0;
    mtx->mRows[3].y = 0;
    mtx->mRows[3].z = 0;
}

// Mixes two quaternions by a ratio and scales the result to unit length.
void BlendQuaternions(struct Quaternion *start, struct Quaternion *end, struct Quaternion *dest, s32 ratio) {
    s32 startRatio;
    s32 startW;
    s32 endW;
    s32 startX;
    s32 endX;
    s32 startY;
    s32 endY;
    s32 endZ;
    s32 startZ;
    s32 sumW;
    s32 sumX;
    s32 sumY;
    s32 sumZ;
    s32 invLength;
    s32 mixW;
    s32 mixX;
    s32 mixY;
    s32 mixZ;

    startRatio = 0x1000 - ratio;
    startW = start->mW;
    endW = end->mW;
    dest->mW = MUL_FIXED12_ROUNDED(startRatio, startW) + MUL_FIXED12_ROUNDED(ratio, endW);
    startX = start->mX;
    endX = end->mX;
    dest->mX = MUL_FIXED12_ROUNDED(startRatio, startX) + MUL_FIXED12_ROUNDED(ratio, endX);
    startY = start->mY;
    endY = end->mY;
    dest->mY = MUL_FIXED12_ROUNDED(startRatio, startY) + MUL_FIXED12_ROUNDED(ratio, endY);
    endZ = end->mZ;
    startZ = start->mZ;
    dest->mZ = MUL_FIXED12_ROUNDED(startRatio, startZ) + MUL_FIXED12_ROUNDED(ratio, endZ);
    sumW = dest->mW;
    sumX = dest->mX;
    sumY = dest->mY;
    sumZ = dest->mZ;
    invLength = FX_Sqrt(FX_Div(0x1000, MUL_FIXED12_ROUNDED(sumZ, sumZ) +
                                           (MUL_FIXED12_ROUNDED(sumY, sumY) +
                                            (MUL_FIXED12_ROUNDED(sumW, sumW) + MUL_FIXED12_ROUNDED(sumX, sumX)))));
    mixW = dest->mW;
    dest->mW = MUL_FIXED12_ROUNDED(mixW, invLength);
    mixX = dest->mX;
    dest->mX = MUL_FIXED12_ROUNDED(mixX, invLength);
    mixY = dest->mY;
    dest->mY = MUL_FIXED12_ROUNDED(mixY, invLength);
    mixZ = dest->mZ;
    dest->mZ = MUL_FIXED12_ROUNDED(mixZ, invLength);
}
