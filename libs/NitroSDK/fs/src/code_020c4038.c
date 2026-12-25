#include "code_020c4038.h"
#include "code_020c4be4.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0205ece8.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_020786f4.h"
#include "code_0207e0d0.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_02098c60.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020a85bc.h"
#include "code_020a8a94.h"
#include "code_020aa218.h"
#include "code_020aff08.h"
#include "code_020b0e44.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_020b9384.h"
#include "code_020c348c.h"
#include "code_020c3b7c.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020a8df4.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_0211a140.h"
#include "main/code_0211a420.h"

s32 gToyBirdOffsetY = -410;
s32 gToyBirdOffsetZ = 0x119a;
struct ItemHeldParams gToyBirdCaughtParams = {0, 0, 0, 1, 1, 0x4cd};

static inline void ResetToyBirdAnim_inline(struct AnimFrameState *anim) {
    anim->mPlayMode = 0;
    anim->mUnk_08 = 0;
    anim->mFrameIndex = 0;
}

void InitToyBirdItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    struct ToyBirdWork *work;
    struct NsbcaAnim *jointAnim;
    struct MatAnim *patternAnim;
    void *file;
    char jointPath[64];
    char patternPath[64];

    InitItem(item, 0x4d);
    item->mEnterStateCallback = EnterToyBirdState;
    item->mUpdateStateCallback = UpdateToyBirdState;
    item->mRemoveCallback = RemoveToyBirdItem;
    item->mWork = HeapAlloc(heap, 8);
    work = item->mWork;
    work->mPhysicsParams = GetItemPhysicsParams(0x1f);
    ApplyItemPhysicsParams(0x1f, item);
    CreateModelNsbcaAnims(&item->mModelObject, heap, 1);
    snprintf(jointPath, 0x40, "%s:Tbird.nsbca", item->mArcName);
    file = GetFileEntryByIndex(ArchiveFileGetAddress(jointPath), 0);
    jointAnim = item->mModelObject.mNsbcaAnims;
    SetNsbcaAnim(jointAnim, file);
    ResetToyBirdAnim_inline(&jointAnim->mFrameState);
    CreateModelNsbtpAnims(&item->mModelObject, heap, 1);
    snprintf(patternPath, 0x40, "%s:Tbird.nsbtp", item->mArcName);
    file = GetFileEntryByIndex(ArchiveFileGetAddress(patternPath), 0);
    patternAnim = item->mModelObject.mNsbtpAnims;
    SetMatAnim(patternAnim, file);
    ResetToyBirdAnim_inline(&patternAnim->mPlayMode);
}

void RemoveToyBirdItem(struct ItemObject *item) {
    HideItem(item);
}

void EnterToyBirdState(struct ItemObject *ptr) {
    struct ItemObject *item = ptr;
    struct MatAnim *patternAnim;
    struct ToyBirdWork *work;
    s32 rowXz;
    s32 rowXy;
    s32 rowYz;
    s32 rowYy;
    Vec3 axisX;
    Vec3 axisY;
    Vec3 axisZ;
    struct NsbcaAnim *jointAnim;

    switch (item->mStatus.mState) {
        case 0:
            HideItem(ptr);
            return;
        case 2:
            ShowItem(ptr);
            patternAnim = item->mModelObject.mNsbtpAnims;
            jointAnim = item->mModelObject.mNsbcaAnims;
            jointAnim->mFrameState.mFrameIndex = 0;
            patternAnim->mPlayMode.mFrameIndex = 0;
            return;
        case 3:
            work = item->mWork;
            item->mStatus.mMoveLevel = 0;
            patternAnim = item->mModelObject.mNsbtpAnims;
            jointAnim = item->mModelObject.mNsbcaAnims;
            jointAnim->mFrameState.mFrameIndex = 0x1000;
            patternAnim->mPlayMode.mFrameIndex = 0x1000;
            work->mRecordingPlayed = 0;
            StartItemMicRecording(&item->mSound);
            return;
        case 1:
            rowXz = item->mMotion.mRotation.mRows[0].z;
            rowXy = item->mMotion.mRotation.mRows[0].y;
            axisX.x = item->mMotion.mRotation.mRows[0].x;
            axisX.y = rowXy;
            axisX.z = rowXz;
            rowYz = item->mMotion.mRotation.mRows[1].z;
            rowYy = item->mMotion.mRotation.mRows[1].y;
            axisY.x = item->mMotion.mRotation.mRows[1].x;
            axisY.y = rowYy;
            axisY.z = rowYz;
            VEC_CrossProduct(&axisX, &axisY, &axisZ);
            NormalizeAndGetLength(&axisX, &axisX);
            NormalizeAndGetLength(&axisZ, &axisZ);
            VEC_CrossProduct(&axisZ, &axisX, &axisY);
            item->mMotion.mRotation.mRows[0].x = axisX.x;
            item->mMotion.mRotation.mRows[0].y = axisX.y;
            item->mMotion.mRotation.mRows[0].z = axisX.z;
            item->mMotion.mRotation.mRows[1].x = axisY.x;
            item->mMotion.mRotation.mRows[1].y = axisY.y;
            item->mMotion.mRotation.mRows[1].z = axisY.z;
            item->mMotion.mRotation.mRows[2].x = axisZ.x;
            item->mMotion.mRotation.mRows[2].y = axisZ.y;
            item->mMotion.mRotation.mRows[2].z = axisZ.z;
            return;
        case 4:
            StartItemGrip(ptr);
            return;
        case 5:
        case 6:
        case 7:
        case 8:
        default:
            return;
    }
}

void BounceToyBirdOffDog(struct ItemObject *item, Vec3 *push) {
    struct Unk0210d688 *v1 = item->mWork;
    BounceItemOffDog(item, push, v1->mUnk_00->mMotionParams[3]);
}

void BounceToyBirdOnFloor(struct ItemObject *item, Vec3 *normal, struct RestRotation *rotation) {
    struct ItemPhysicsParams *physics;

    physics = GetItemPhysicsWork_inline(item)->mUnk_00;
    BounceAndSettleItem(item, normal, rotation, physics->mMotionParams[1], physics->mMotionParams[4], 0);
}

void BounceToyBirdOffWall(struct ItemObject *item, Vec3 *normal) {
    struct ItemPhysicsParams **v1 = item->mWork;
    BounceItemOffWall(item, normal, (*v1)->mMotionParams[2], 0);
}

void CatchOrFreeToyBird(struct ItemObject *item, s32 dogIndex) {
    CatchOrFreeItemOnDogTouch(item, dogIndex);
}

static inline void OffsetToyBirdPos_inline(s32 distance, Vec3 *axis, Vec3 *pos) {
    AddScaledVec3(-distance, axis, pos, pos);
}

// A dragged or thrown toy bird; plays the microphone recording back once.
void UpdateDraggedToyBird(struct ItemObject *item) {
    struct ToyBirdWork *work;
    struct ItemPhysicsParams *physics;
    s32 offsetY;
    struct MatAnim *patternAnim;
    Vec3 axisY;
    Vec3 axisZ;
    struct NsbcaAnim *jointAnim;

    work = item->mWork;
    physics = work->mPhysicsParams;
    DragOrThrowItem(item, physics->mFaceThrowRollParams[6], physics->mFaceThrowRollParams[7],
                    physics->mFaceThrowRollParams[8], physics->mFaceThrowRollParams[9],
                    physics->mFaceThrowRollParams[10], 4);
    CollideItem(item, item->mRadius, &item->mHalfExtents, &item->mFaceWeights,
                ComputeItemWallRadius(item->mStatus.mActiveFrames, item->mRadius), BounceToyBirdOffDog, NULL,
                BounceToyBirdOnFloor, (s32(*)()) BounceToyBirdOffWall, CatchOrFreeToyBird);
    offsetY = gToyBirdOffsetY;
    SetVec3_inline(&axisY, item->mMotion.mRotation.mRows[1].x, item->mMotion.mRotation.mRows[1].y,
                   item->mMotion.mRotation.mRows[1].z);
    SetVec3_inline(&axisZ, item->mMotion.mRotation.mRows[2].x, item->mMotion.mRotation.mRows[2].y,
                   item->mMotion.mRotation.mRows[2].z);
    OffsetToyBirdPos_inline(offsetY, &axisY, &item->mMotion.mPos);
    OffsetToyBirdPos_inline(gToyBirdOffsetZ, &axisZ, &item->mMotion.mPos);
    if ((gFieldControl->mTouch.mFlags & 1) != 0 && gItemManager->mFreeItemsRequested == 0 && item->mNextState == 3 &&
        IsMicWaveRecording() != 0) {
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
    work->mRecordingPlayed = 0x1;
    PlayItemMicRecording(&item->mSound);
}

void UpdateToyBirdFlight(struct ItemObject *item) {
    struct ToyBirdWork *work;
    Vec3 *pos;
    s32 rowXz;
    s32 rowXy;
    s32 rowYz;
    s32 rowYy;
    Vec3 *pAxisX;
    Vec3 *pAxisZ;
    Vec3 axisX;
    Vec3 axisY;
    Vec3 axisZ;

    work = item->mWork;
    pos = &item->mMotion.mPos;
    item->mMotion.mVelocity.y += work->mPhysicsParams->mMotionParams[0];
    VEC_Add(pos, &item->mMotion.mVelocity, pos);
    RollItem(item, work->mPhysicsParams->mFaceThrowRollParams[11]);
    rowXz = item->mMotion.mRotation.mRows[0].z;
    rowXy = item->mMotion.mRotation.mRows[0].y;
    axisX.x = item->mMotion.mRotation.mRows[0].x;
    axisX.y = rowXy;
    axisX.z = rowXz;
    rowYz = item->mMotion.mRotation.mRows[1].z;
    rowYy = item->mMotion.mRotation.mRows[1].y;
    axisY.x = item->mMotion.mRotation.mRows[1].x;
    axisY.y = rowYy;
    axisY.z = rowYz;
    VEC_CrossProduct(&axisX, &axisY, &axisZ);
    pAxisX = &axisX;
    NormalizeAndGetLength(pAxisX, pAxisX);
    pAxisZ = &axisZ;
    NormalizeAndGetLength(pAxisZ, pAxisZ);
    VEC_CrossProduct(&axisZ, &axisX, &axisY);
    item->mMotion.mRotation.mRows[0].x = axisX.x;
    item->mMotion.mRotation.mRows[0].y = axisX.y;
    item->mMotion.mRotation.mRows[0].z = axisX.z;
    item->mMotion.mRotation.mRows[1].x = axisY.x;
    item->mMotion.mRotation.mRows[1].y = axisY.y;
    item->mMotion.mRotation.mRows[1].z = axisY.z;
    item->mMotion.mRotation.mRows[2].x = axisZ.x;
    item->mMotion.mRotation.mRows[2].y = axisZ.y;
    item->mMotion.mRotation.mRows[2].z = axisZ.z;
    CollideItem(item, item->mRadius, &item->mHalfExtents, &item->mFaceWeights,
                ComputeItemWallRadius(item->mStatus.mActiveFrames, item->mRadius), BounceToyBirdOffDog, NULL,
                BounceToyBirdOnFloor, (s32(*)()) BounceToyBirdOffWall, CatchOrFreeToyBird);
}

void CollideToyBird(struct ItemObject *item) {
    CollideItem(item, item->mRadius, &item->mHalfExtents, &item->mFaceWeights,
                ComputeItemWallRadius(item->mStatus.mActiveFrames, item->mRadius), BounceToyBirdOffDog, NULL,
                BounceToyBirdOnFloor, (s32(*)()) BounceToyBirdOffWall, CatchOrFreeToyBird);
}

void UpdateToyBirdState(struct ItemObject *item) {
    s32 state;
    Vec3 *pos;
    s32 rowYz;
    s32 offsetY;
    s32 rowYy;
    s32 rowZz;
    s32 rowZy;
    Vec3 *backPos;
    struct ItemHeldParams *pParams;
    struct ItemHeldParams params;
    Vec3 axisY;
    Vec3 axisZ;

    state = item->mStatus.mState;
    switch (state) {
        case 2:
            HoldItemAheadOfCamera(item);
            pos = &item->mMotion.mPos;
            rowYz = item->mMotion.mRotation.mRows[1].z;
            offsetY = gToyBirdOffsetY;
            rowYy = item->mMotion.mRotation.mRows[1].y;
            axisY.x = item->mMotion.mRotation.mRows[1].x;
            axisY.y = rowYy;
            axisY.z = rowYz;
            rowZz = item->mMotion.mRotation.mRows[2].z;
            rowZy = item->mMotion.mRotation.mRows[2].y;
            axisZ.x = item->mMotion.mRotation.mRows[2].x;
            axisZ.y = rowZy;
            axisZ.z = rowZz;
            AddScaledVec3(-offsetY, &axisY, pos, pos);
            backPos = &item->mMotion.mPos;
            AddScaledVec3(-gToyBirdOffsetZ, &axisZ, backPos, backPos);
            return;
        case 3:
            UpdateDraggedToyBird(item);
            return;
        case 1:
            UpdateToyBirdFlight(item);
            return;
        case 4:
            pParams = &params;
            *pParams = gToyBirdCaughtParams;
            UpdateCaughtItem(item, CollideToyBird, pParams);
            return;
        case 5:
            UpdateDogHeldItem(item, 0x1000);
            return;
        case 8:
            UpdatePenGrabbedItem(item);
            return;
        case 0:
        case 6:
        case 7:
        default:
            return;
    }
}

void InitPotAItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    struct PotWork *work;

    InitItem(item, 0x1d);
    item->mEnterStateCallback = EnterPotState;
    item->mUpdateStateCallback = UpdatePotState;
    item->mRemoveCallback = NopRemovePotItem;
    item->mWork = HeapAlloc(heap, 0xc);
    work = item->mWork;
    work->mUnk_00 = GetItemPhysicsParams(0x1b);
    ApplyItemPhysicsParams(0x1b, item);
}

void InitPotBItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    struct PotWork *work;

    InitItem(item, 0x1e);
    item->mEnterStateCallback = EnterPotState;
    item->mUpdateStateCallback = UpdatePotState;
    item->mRemoveCallback = NopRemovePotItem;
    item->mWork = HeapAlloc(heap, 0xc);
    work = item->mWork;
    work->mUnk_00 = GetItemPhysicsParams(0x1c);
    ApplyItemPhysicsParams(0x1c, item);
}

void InitPotCItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    struct PotWork *work;

    InitItem(item, 0x1f);
    item->mEnterStateCallback = EnterPotState;
    item->mUpdateStateCallback = UpdatePotState;
    item->mRemoveCallback = NopRemovePotItem;
    item->mWork = HeapAlloc(heap, 0xc);
    work = item->mWork;
    work->mUnk_00 = GetItemPhysicsParams(0x1d);
    ApplyItemPhysicsParams(0x1d, item);
}

void InitPotDItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    struct PotWork *work;

    InitItem(item, 0x20);
    item->mEnterStateCallback = EnterPotState;
    item->mUpdateStateCallback = UpdatePotState;
    item->mRemoveCallback = NopRemovePotItem;
    item->mWork = HeapAlloc(heap, 0xc);
    work = item->mWork;
    work->mUnk_00 = GetItemPhysicsParams(0x1e);
    ApplyItemPhysicsParams(0x1e, item);
}

void NopRemovePotItem(struct ItemObject *item) {}

// Rolls how much money the pot holds; the pot kind limits the big prizes.
void RollPotMoney(struct ItemObject *item) {
    struct PotWork *work;
    s16 roll;

    work = item->mWork;
    ShowItem(item);
    roll = OS_GetTick() % 100;
    if (item->mStatus.mKind == 0x20) {
        work->mMoney = roll * 1900 / 99 + 100;
        work->mPrizeTier = 1;
    } else if (roll >= 99 && item->mStatus.mKind == 0x1f) {
        work->mMoney = 1000000;
        work->mPrizeTier = 6;
    } else if (roll >= 99 && item->mStatus.mKind == 0x1e) {
        work->mMoney = 300000;
        work->mPrizeTier = 5;
    } else if (roll >= 95 && item->mStatus.mKind == 0x1f) {
        work->mMoney = (roll - 95) * 20000 + 100000;
        work->mPrizeTier = 4;
    } else if (roll >= 90 && (u16) (s16) (item->mStatus.mKind - 0x1e) <= 1) {
        work->mMoney = (roll - 90) * 5000 + 50000;
        work->mPrizeTier = 3;
    } else if (roll >= 80) {
        work->mMoney = (roll - 80) * 500 + 10000;
        work->mPrizeTier = 2;
    } else if (roll >= 50) {
        work->mMoney = (roll - 50) * 50 + 500;
        work->mPrizeTier = 1;
    } else {
        work->mMoney = roll * 400 / 49 + 100;
        work->mPrizeTier = 0;
    }
    work->mMoney /= 5;
    SetupItemSound(&item->mSound, item->mStatus.mKind);
}
