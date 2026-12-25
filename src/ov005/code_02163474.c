#include "ov005/code_02163474.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02080f80.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020aa218.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_020c27d0.h"
#include "fixed_vector_operations.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020dbb00.h"
#include "ov005/code_02160ecc.h"
#include "ov005/code_021627bc.h"
#include "ov005/code_02164100.h"
#include "ov005/code_02164b18.h"
#include "code_020852e0.h"

s16 gSpongeMinStylusMove = 4;
s32 gSpongePlaneOffset = 0x1000;
s32 gSpongeScale = 0xb33;
s32 gSpongeHitRadius = 0x4cd;
Vec3 gSpongeState2TiltAxis = {0x1000, 0, 0};
Vec3 gSpongeState3TiltAxis = {0x1000, 0, 0};

void UpdateShowerItemState(struct ItemObject *item) {
    s32 itemState;

    itemState = item->mStatus.mState;
    if (itemState == 0) {
        return;
    }
    switch (itemState) {
        default:
            return;
        case 2:
            UpdateShowerItemState2(item);
            return;
        case 3:
            UpdateShowerItemState3(item);
            return;
    }
}

void UpdateSpongeEmitter40(struct ParticleEmitter *emitter) {
    emitter->mColor = GetBathCleanColor();
}

void InitSpongeItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    struct SpongeWork *work;

    InitItem(item, 0x6e);
    item->mEnterStateCallback = EnterSpongeItemState;
    item->mUpdateStateCallback = UpdateSpongeItemState;
    item->mRemoveCallback = RemoveSpongeItem;
    item->mWork = HeapAlloc(heap, 0xc);
    work = item->mWork;
    work->mDogIndex = -1;
    work->mEmitter = 0;
}

void RemoveSpongeItem(struct ItemObject *item) {
    struct SpongeWork *work;
    struct ParticleEmitter *emitter;
    struct EffectSystem *effects;
    struct SPLManager *splManager;
    struct SPLManager *splManager2;

    work = item->mWork;
    HideItem(item);
    emitter = work->mEmitter;
    if (emitter == NULL) {
        return;
    }
    effects = gEffects;
    splManager = effects ? effects->mManager : NULL;
    if (!splManager) {
        return;
    }
    splManager2 = effects ? effects->mManager : NULL;
    SPLManager_DeleteEmitter(splManager2, emitter);
    work->mEmitter = NULL;
}

static inline struct SpongeWork *GetSpongeWork_inline(struct ItemObject *a0) {
    return a0->mWork;
}

void EnterSpongeItemState2(struct ItemObject *item) {
    struct SpongeWork *work;
    void *dog;
    struct SPLManager *splManager;
    struct ParticleEmitter *emitter;
    Vec3 zeroPos;
    Vec3 *zeroPtr;
    s32 modelScale;
    s32 scale;

    work = item->mWork;
    ShowItem(item);
    work->mDogIndex = GetNextDogIndex(-1);
    item->mHitRadius =
        MUL_FIXED12_ROUNDED(gSpongeHitRadius, GetDogScale(GetDogObject(GetSpongeWork_inline(item)->mDogIndex)));
    dog = GetDogObject(work->mDogIndex);
    work->mFacesLeft = IsDogFacingLeft(dog);
    scale = GetDogScale(dog);
    modelScale = MUL_FIXED12_ROUNDED(scale, gSpongeScale);
    item->mModelObject.mScale.x = modelScale;
    item->mModelObject.mScale.y = modelScale;
    item->mModelObject.mScale.z = modelScale;
    splManager = NULL;
    zeroPtr = (Vec3 *) &zeroPos.x;
    zeroPtr->x = 0;
    zeroPtr->y = 0;
    zeroPtr->z = 0;
    if (gEffects) {
        splManager = gEffects->mManager;
    }
    work->mEmitter = SPLManager_CreateEmitter(splManager, 0x28, &zeroPos);
    work->mEmitter->mUpdateCallback = UpdateSpongeEmitter40;
    emitter = work->mEmitter;
    emitter->mFlags |= 2;
}

void EnterSpongeItemState(struct ItemObject *item) {
    s32 itemState;

    itemState = item->mStatus.mState;
    if (itemState == 0) {
        return;
    }
    switch (itemState) {
        case 3:
            item->mStatus.mMoveLevel = 0;
            return;
        case 2:
            EnterSpongeItemState2(item);
            return;
    }
}

void UpdateSpongeItemState2(struct ItemObject *item) {
    struct SpongeWork *work;
    void *dog;
    s32 distance;
    s32 scale;
    Vec3 cameraPos;
    Vec3 dogPos;
    Vec3 axis;

    work = item->mWork;
    GetFieldControl(item->mStatus.mControlIndex);
    dog = GetDogObject(work->mDogIndex);
    GetDogPos(dog, &dogPos);
    cameraPos = gFieldControl->mCamera->mCamera.mPos;
    distance = VEC_Distance(&cameraPos, &dogPos);
    scale = GetDogScale(dog);
    distance -= MUL_FIXED12_ROUNDED(gSpongePlaneOffset, scale);
    HoldItemAheadAtDistance(item, distance);
    axis = gSpongeState2TiltAxis;
    GetCameraFacingMtx(item, &item->mMotion.mRotation);
    RotateMtxAboutAxis(&item->mMotion.mRotation, &axis, 0x2aab);
    if (work->mFacesLeft != 0) {
        axis.x = 0;
        axis.y = 0x1000;
        axis.z = 0;
        RotateMtxAboutAxis(&item->mMotion.mRotation, &axis, 0xeaab);
    } else {
        axis.x = 0;
        axis.y = 0x1000;
        axis.z = 0;
        RotateMtxAboutAxis(&item->mMotion.mRotation, &axis, 0x1555);
    }
}

void UpdateSpongeItemState3(struct ItemObject *item) {
    struct SpongeWork *work;
    void *dog;
    s32 scale;
    s32 scale2;
    struct FieldControl *control;
    s32 minMove;
    s32 partMask;
    s32 scale3;
    struct ParticleEmitter *emitter;
    struct ParticleEmitter *emitter2;
    struct FieldControl *control2;
    s32 moveY;
    s32 moveX;
    struct ParticleEmitter *emitter3;
    struct ParticleEmitter *emitter4;
    Vec3 planePoint;
    Vec3 planeNormal;
    Vec3 dogPos;
    Vec3 axis;
    Vec3 cameraPos;
    Vec3 touchPoint;
    Vec3 emitterPos;

    work = item->mWork;
    GetFieldControl(item->mStatus.mControlIndex);
    dog = GetDogObject(work->mDogIndex);
    planeNormal.x = 0;
    planeNormal.y = 0;
    planeNormal.z = 0x1000;
    GetDogPos(dog, &dogPos);
    AddScaledVec3(MUL_FIXED12_ROUNDED(gSpongePlaneOffset, GetDogScale(dog)), &planeNormal, &dogPos, &planePoint);
    GetTouchPointOnPlane(GetFieldControl(0), &item->mMotion.mPos, &planePoint, &planeNormal);
    scale = GetDogScale(GetDogObject(GetGroomItemWork_inline(item)->mDogIndex));
    if (item->mMotion.mPos.y < MUL_FIXED12_ROUNDED(gSpongeHitRadius, scale)) {
        scale2 = GetDogScale(GetDogObject(GetGroomItemWork_inline(item)->mDogIndex));
        item->mMotion.mPos.y = MUL_FIXED12_ROUNDED(gSpongeHitRadius, scale2);
    }
    if ((gFieldControl->mTouch.mFlags & 2) != 0) {
        PlayItemSound(&item->mSound, 5);
    }
    axis = gSpongeState3TiltAxis;
    GetCameraFacingMtx(item, &item->mMotion.mRotation);
    RotateMtxAboutAxis(&item->mMotion.mRotation, &axis, 0x2aab);
    if (work->mFacesLeft != 0) {
        axis.x = 0;
        axis.y = 0x1000;
        axis.z = 0;
        RotateMtxAboutAxis(&item->mMotion.mRotation, &axis, 0xeaab);
    } else {
        axis.x = 0;
        axis.y = 0x1000;
        axis.z = 0;
        RotateMtxAboutAxis(&item->mMotion.mRotation, &axis, 0x1555);
    }
    control = gFieldControl;
    if ((control->mTouch.mFlags & 1) != 0) {
        minMove = gSpongeMinStylusMove;
        if (control->mTouchMoveX > minMove || control->mTouchMoveY > minMove) {
            cameraPos = gFieldControl->mCamera->mCamera.mPos;
            touchPoint = gFieldControl->mTouchPos;
            partMask = GetBathPartsOnLine(&cameraPos, &touchPoint);
            WashBathParts(partMask);
            if (partMask != 0) {
                emitterPos = gFieldControl->mCamera->mCamera.mForward;
                scale3 = GetDogScale(GetDogObject(GetGroomItemWork_inline(item)->mDogIndex));
                AddScaledVec3(MUL_FIXED12_ROUNDED(gSpongeHitRadius, scale3), &emitterPos, &item->mMotion.mPos,
                              &emitterPos);
                emitter = work->mEmitter;
                emitter->mFlags &= ~2;
                emitter2 = work->mEmitter;
                emitter2->mPosition.x = emitterPos.x + emitter2->mResource->mHeader->mPositionOffset.x;
                emitter2->mPosition.y = emitterPos.y + emitter2->mResource->mHeader->mPositionOffset.y;
                emitter2->mPosition.z = emitterPos.z + emitter2->mResource->mHeader->mPositionOffset.z;
                control2 = gFieldControl;
                moveY = control2->mTouchMoveY;
                moveX = control2->mTouchMoveX;
                PlayItemSoundLoopValue(&item->mSound, 6, moveX * moveX + moveY * moveY);
                return;
            }
            emitter3 = work->mEmitter;
            emitter3->mFlags |= 2;
            return;
        }
    }
    emitter4 = work->mEmitter;
    emitter4->mFlags |= 2;
}

void UpdateSpongeItemState(struct ItemObject *item) {
    s32 itemState;

    itemState = item->mStatus.mState;
    if (itemState == 0) {
        return;
    }
    switch (itemState) {
        default:
            return;
        case 2:
            UpdateSpongeItemState2(item);
            return;
        case 3:
            UpdateSpongeItemState3(item);
            return;
    }
}

void EnterDogState1105(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x2d;
    dog->mLookMode = 5;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState1106(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x2e;
    dog->mLookMode = 5;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState1107(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x2f;
    dog->mLookMode = 5;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState1108(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x21b;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState1109(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x21c;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState1110(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x223;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState1111(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x225;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState1112(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x123;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogState1113(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1b4;
    dog->mLookMode = 5;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState1114(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1c2;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState1115(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x44;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogState1116(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x40;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogState1117(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x48;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogState1118(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x47;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogState1119(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x43;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogState1120(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4b;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogState1121(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x3b;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1122(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x3d;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1123(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x3f;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1126(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x2d;
    dog->mNextAnimIds[2] = 0x10;
    dog->mLookMode = 9;
    dog->mSwingKind = 9;
    dog->mWinkKind = 1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState1127(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x2d;
    dog->mLookMode = 9;
    dog->mSwingKind = 9;
    dog->mWinkKind = 3;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState1124(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x2d;
    dog->mNextAnimIds[1] = PickDogIyaiyaOrWaitSubAnim(dog);
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState1125(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x2d;
    dog->mNextAnimIds[1] = PickDogFungOrUpSubAnim(dog);
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState1130(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1b4;
    dog->mLookMode = 5;
    dog->mAimModes[0] = 5;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState1128(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x2d;
    dog->mLookMode = 9;
    dog->mEarDragModes[0] = GetDogBreedEarDragMode(dog);
    dog->mWinkKind = 1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}
