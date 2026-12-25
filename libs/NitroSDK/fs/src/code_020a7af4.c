#include "code_020a7af4.h"
#include "code_020a7924.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a60fc.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a85bc.h"
#include "code_020a8a94.h"
#include "code_020b7674.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffab98.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "matrix_4x3_basic_2.h"
#include "sin_cos_table.h"
#include "code_020b2a54.h"

s32 gCameraOrbitDefaultHeight = 0x6000;
s32 gCameraOrbitBaseRadius = 0x6000;
s32 gCameraOrbitMaxHeight = 0xa000;
s32 gCameraOrbitMinHeight = 0x3000;
struct UpAxis gUpAxis = {{0, 0x1000, 0}};
struct CameraOrbit *gCameraOrbit;

// Keeps a held item at its dog.
void UpdateHeldItem(struct ItemObject *item) {
    void *dog;
    s32 swingIndex;
    s32 easeTimer;
    s32 prevX;
    s32 stepX;
    s32 prevY;
    s32 stepY;
    s32 prevZ;
    s32 stepZ;
    Vec3 target;
    MtxFx43 jointRot;

    dog = GetDogObject(item->mStatus.mHolderIndex);
    if (dog == NULL) {
        return;
    }
    GetDogJointRotation(dog, &jointRot, 0xc);
    swingIndex = GetDogSwingIndex(dog);
    switch (swingIndex) {
        case 3:
            SwingHeldItem(item);
            return;
        case 2:
            GetHeldItemPos(item, &target);
            if (item->mPrevUsedGrip != 0 && GetDogKeepsGripBit(dog) != 0) {
                item->mHoldEaseTimer = ITEM_HOLD_EASE_FRAMES;
            }
            item->mPrevUsedGrip = FALSE;
            break;
        case 0:
        case 1:
        default:
            GetItemGripPos(item, GetDogObject(item->mStatus.mHolderIndex), &target);
            ConcatMtx43(&item->mGripMtx, &jointRot, &item->mMotion.mRotation);
            if (item->mPrevUsedGrip == 0 && GetDogKeepsGripBit(dog) != 0) {
                item->mHoldEaseTimer = ITEM_HOLD_EASE_FRAMES;
            }
            item->mPrevUsedGrip = TRUE;
            break;
    }
    easeTimer = item->mHoldEaseTimer;
    if (easeTimer > 0) {
        item->mHoldEaseTimer = easeTimer - 1;
        prevX = item->mPrevPos.x;
        stepX = target.x - prevX;
        item->mMotion.mPos.x = prevX + MUL_FIXED12_ROUNDED(stepX, 0x400);
        prevY = item->mPrevPos.y;
        stepY = target.y - prevY;
        item->mMotion.mPos.y = prevY + MUL_FIXED12_ROUNDED(stepY, 0x400);
        prevZ = item->mPrevPos.z;
        stepZ = target.z - prevZ;
        item->mMotion.mPos.z = prevZ + MUL_FIXED12_ROUNDED(stepZ, 0x400);
        return;
    }
    item->mMotion.mPos = target;
    if (item->mIsHolderNotified != 0) {
        return;
    }
    NopDogHoldItem(dog);
    item->mIsHolderNotified = 1;
    return;
}

void SetItemReleaseVelocity(struct ItemObject *item, s32 planarShift, s32 upShift, s32 lift) {
    struct DogObject *dog;
    s32 dirX;
    s32 dirY;
    s32 dirZ;
    struct Motion *motion;
    s64 product;
    s32 upward;
    s32 forward;
    MtxFx43 jointRot;
    Vec3 dir;

    dog = GetDogObject(item->mStatus.mHolderIndex);
    if (dog == NULL) {
        return;
    }
    GetDogJointRotation(dog, &jointRot, 0x11);
    dirX = jointRot.mRows[0].x;
    dirY = jointRot.mRows[0].y;
    dirZ = jointRot.mRows[0].z;
    dir.x = dirX;
    dir.y = dirY;
    dir.z = dirZ;
    if (item->mPrevUsedGrip == 0) {
        product = (s64) dirX * 0x19a + 0x800;
        dir.y = 0;
        item->mMotion.mVelocity.x = (s32) (product >> 12);
        upward = dir.y;
        item->mMotion.mVelocity.y = MUL_FIXED12_ROUNDED(upward, 0x19a);
        forward = dir.z;
        item->mMotion.mVelocity.z = MUL_FIXED12_ROUNDED(forward, 0x19a);
        return;
    }
    VEC_Subtract(&item->mMotion.mPos, &item->mPrevPos, &item->mMotion.mVelocity);
    motion = &item->mMotion;
    item->mMotion.mVelocity.x <<= planarShift;
    item->mMotion.mVelocity.y = lift + (item->mMotion.mVelocity.y << upShift);
    item->mMotion.mVelocity.z <<= planarShift;
    dir.y = 0;
    AddScaledVec3(0x333, &dir, &motion->mVelocity, &motion->mVelocity);
}

static inline s16 GetFirstBumpingDog_inline(s32 contactFlags) {
    s16 v1;

    for (v1 = 0; v1 < 3; v1++) {
        if (contactFlags & (1 << v1)) {
            return v1;
        }
    }
    return -1;
}

void SetItemBumpVelocity(struct ItemObject *item, s32 planarShift, s32 upShift, s32 lift) {
    s16 dogIndex;
    void *dog;
    s32 dirX;
    s32 dirZ;
    struct Motion *motion;
    Vec3 dir;
    MtxFx43 jointRot;

    dogIndex = GetFirstBumpingDog_inline(item->mContactFlags);
    dog = GetDogObject(dogIndex);
    if (dog == NULL) {
        return;
    }
    GetDogVelocity(dog, &item->mMotion.mVelocity);
    item->mMotion.mVelocity.x <<= planarShift;
    item->mMotion.mVelocity.y = lift + (item->mMotion.mVelocity.y << upShift);
    item->mMotion.mVelocity.z <<= planarShift;
    GetDogJointRotation(dog, &jointRot, 0x11);
    dirX = jointRot.mRows[0].x;
    dirZ = jointRot.mRows[0].z;
    dir.y = jointRot.mRows[0].y;
    motion = &item->mMotion;
    dir.x = dirX;
    dir.z = dirZ;
    dir.y = 0;
    AddScaledVec3(0x3d7, &dir, &motion->mVelocity, &motion->mVelocity);
}

void GetItemPosAheadOfCamera(struct ItemObject *item, void *pos) {
    Vec3 *forwardPtr;
    struct FieldControl *control;
    Vec3 *cameraPtr;
    Vec3 forward;
    Vec3 cameraPos;

    GetFieldControl(item->mStatus.mControlIndex);
    forwardPtr = &forward;
    control = data_02159e94;
    cameraPtr = &cameraPos;
    *forwardPtr = control->mCamera->mCamera.mForward;
    *cameraPtr = control->mCamera->mCamera.mPos;
    AddScaledVec3(0x5000, forwardPtr, cameraPtr, pos);
}

void GetPosAheadOfCamera(struct ItemObject *item, void *pos, s32 distance) {
    Vec3 *forwardPtr;
    struct FieldControl *control;
    Vec3 *cameraPtr;
    Vec3 forward;
    Vec3 cameraPos;

    GetFieldControl(item->mStatus.mControlIndex);
    forwardPtr = &forward;
    control = data_02159e94;
    cameraPtr = &cameraPos;
    *forwardPtr = control->mCamera->mCamera.mForward;
    *cameraPtr = control->mCamera->mCamera.mPos;
    AddScaledVec3(distance, forwardPtr, cameraPtr, pos);
}

void GetCameraFacingMtx(struct ItemObject *item, MtxFx43 *mtx) {
    Vec3 *backPtr;
    Vec3 sideAxis;
    Vec3 upAxis;
    Vec3 backAxis;

    GetFieldControl(item->mStatus.mControlIndex);
    backPtr = &backAxis;
    *backPtr = data_02159e94->mCamera->mCamera.mForward;
    backAxis.x = -backAxis.x;
    backAxis.y = -backAxis.y;
    backAxis.z = -backAxis.z;
    upAxis.x = 0;
    upAxis.y = 0x1000;
    upAxis.z = 0;
    VEC_CrossProduct(&upAxis, backPtr, &sideAxis);
    VEC_CrossProduct(&sideAxis, &upAxis, &backAxis);
    mtx->mRows[0].x = sideAxis.x;
    mtx->mRows[0].y = sideAxis.y;
    mtx->mRows[0].z = sideAxis.z;
    mtx->mRows[1].x = upAxis.x;
    mtx->mRows[1].y = upAxis.y;
    mtx->mRows[1].z = upAxis.z;
    mtx->mRows[2].x = backAxis.x;
    mtx->mRows[2].y = backAxis.y;
    mtx->mRows[2].z = backAxis.z;
}

static inline s32 GetPlanarSpeed_inline(struct ItemObject *item) {
    s32 speedX;
    s32 speedZ;

    speedZ = item->mMotion.mVelocity.z;
    speedX = item->mMotion.mVelocity.x;
    if (speedZ <= 0) {
        speedZ = -speedZ;
    }
    if (speedX <= 0) {
        speedX = -speedX;
    }
    return speedX + speedZ;
}

// Rolls the item in proportion to its horizontal speed.
void RollItem(struct ItemObject *item, s32 rollRate) {
    s32 speed;
    s32 radians;
    s64 scaled;
    u16 turn;
    Vec3 *upPtr;
    s32 crossY;
    s32 crossX;
    const s64 *minSquared;
    s32 crossZ;
    Vec3 *axisPtr;
    const s16 *sinCos;
    MtxFx43 *rotation;
    Vec3 upAxis;
    Vec3 axis;
    MtxFx43 turnMtx;

    speed = GetPlanarSpeed_inline(item);
    radians = MUL_FIXED12_ROUNDED(speed, rollRate);
    scaled = (s64) radians * 0x28be60db9391LL + 0x80000000000;
    turn = (s32) (scaled >> 32) >> 0xc;
    if (turn <= 2) {
        return;
    }
    upPtr = &upAxis;
    *upPtr = gUpAxis.mVec;
    VEC_CrossProduct(upPtr, &item->mMotion.mVelocity, &axis);
    crossY = axis.y;
    crossX = axis.x;
    minSquared = &gMinNormalizeLengthSquared;
    crossZ = axis.z;
    if (((SQUARE_SUM2(crossX, crossY) + (s64) crossZ * crossZ)) < (*minSquared)) {
        return;
    }
    axisPtr = &axis;
    NormalizeAndGetLength(axisPtr, axisPtr);
    sinCos = FX_SinCosTable_;
    MTX_RotAxis43(&turnMtx, &axis, sinCos[turn >> 4 << 1], sinCos[(turn >> 4 << 1) + 1]);
    rotation = &item->mMotion.mRotation;
    ConcatMtx43(rotation, &turnMtx, rotation);
}

void CreateCameraOrbit(NNSFndHeapHandle heap) {
    gCameraOrbit = HeapAlloc(heap, 0x18);
}

void ClearCameraOrbitPointer(void) {
    gCameraOrbit = NULL;
}

s32 GetCameraViewDistance(void) {
    return gCameraOrbitBaseRadius + 0x2008;
}

s32 GetCameraOrbitRadius(void) {
    return gCameraOrbitBaseRadius + gField->mRadius;
}

s32 GetCameraOrbitDefaultHeight(void) {
    return gCameraOrbitDefaultHeight;
}

s32 GetCameraOrbitMaxHeight(void) {
    return gCameraOrbitMaxHeight;
}

s32 GetCameraOrbitMinHeight(void) {
    return gCameraOrbitMinHeight;
}

void SetCameraOrbitMode(s32 mode) {
    gCameraOrbit->mMode = mode;
}

void GetCameraOrbitViewPos(Vec3 *pos) {
    *pos = gCameraOrbit->mView.mPos;
}

void SetCameraOrbitYaw(s32 yaw) {
    gCameraOrbit->mYaw = yaw;
}

s32 GetCameraOrbitYaw(void) {
    return gCameraOrbit->mYaw;
}

void SetCameraOrbitHeight(s32 height) {
    gCameraOrbit->mHeight = height;
}

s32 SetCameraOrbitFromPos(Vec3 *pos) {
    struct CameraOrbit *orbit;
    struct CameraOrbitAngles angles;
    Vec3 origin;

    orbit = gCameraOrbit;
    origin.x = 0;
    origin.y = 0;
    origin.z = 0;
    ComputeOrbitAngles(pos, &origin, &angles.mDistance, &angles, &angles.mYaw);
    orbit->mYaw = angles.mYaw;
    orbit->mHeight = pos->y;
    orbit->mMode = CAMERA_ORBIT_MODE_INPUT;
    return 0;
}

void FaceCameraOrbitToMapToolEntry(void) {
    struct Unkov006_0215e870 *entry;
    struct CameraOrbit *orbit;
    struct CameraOrbitAngles angles;
    Vec3 eye;
    Vec3 origin;

    entry = GetMapToolEntry(0xd, 0);
    eye.x = -entry->mUnk_08.x;
    eye.y = -entry->mUnk_08.y;
    eye.z = -entry->mUnk_08.z;
    eye.y = gCameraOrbitDefaultHeight;
    orbit = gCameraOrbit;
    origin.x = 0;
    origin.y = 0;
    origin.z = 0;
    ComputeOrbitAngles(&eye, &origin, &angles.mDistance, &angles, &angles.mYaw);
    orbit->mYaw = angles.mYaw;
    orbit->mHeight = eye.y;
}

// Updates the camera orbit by the held keys or by its mode, then its position.
void UpdateCameraOrbit(void) {
    struct CameraOrbit *orbit;
    s32 mode;
    s32 lowLimit;
    s32 highLimit;
    s32 minHeight;
    s32 maxHeight;
    Vec3 origin;

    orbit = gCameraOrbit;
    mode = orbit->mMode;
    switch (mode) {
        case CAMERA_ORBIT_MODE_INPUT:
            if ((u16) (gKeyState.mDown & 0x20) != 0) {
                orbit->mYaw -= 0x100;
            }
            if ((u16) (gKeyState.mDown & 0x10) != 0) {
                orbit->mYaw += 0x100;
            }
            if ((u16) (gKeyState.mDown & 0x80) != 0) {
                orbit->mHeight -= 0x400;
                lowLimit = gCameraOrbitMinHeight;
                if (orbit->mHeight < lowLimit) {
                    orbit->mHeight = lowLimit;
                }
            }
            if ((u16) (gKeyState.mDown & 0x40) != 0) {
                orbit->mHeight += 0x400;
                highLimit = gCameraOrbitMaxHeight;
                if (orbit->mHeight > highLimit) {
                    orbit->mHeight = highLimit;
                }
            }
            minHeight = gCameraOrbitMinHeight;
            if (orbit->mHeight < minHeight) {
                orbit->mHeight = minHeight;
            }
            maxHeight = gCameraOrbitMaxHeight;
            if (orbit->mHeight > maxHeight) {
                orbit->mHeight = maxHeight;
            }
            break;
        case CAMERA_ORBIT_MODE_DEFAULT_HEIGHT:
            orbit->mHeight = gCameraOrbitDefaultHeight;
            break;
        case CAMERA_ORBIT_MODE_FIXED:
            break;
    }
    origin.x = 0;
    origin.y = 0;
    origin.z = 0;
    ComputeOrbitPos(&gCameraOrbit->mView.mPos, &origin, gCameraOrbitBaseRadius + gField->mRadius, 0, orbit->mYaw);
    gCameraOrbit->mView.mPos.y = orbit->mHeight;
}
