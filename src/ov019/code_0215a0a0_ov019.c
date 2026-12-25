#include "ov019/code_0215a0a0_ov019.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020676f4.h"
#include "code_02067ef8.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_020748c0.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "ov019/code_0215aa54.h"
#include "sin_cos_table.h"

void UpdateTestRoomControl(struct TestRoomControl *control) {
    struct Camera *camera;
    s32 fovSin;
    s32 fovCos;
    BOOL isDown;
    BOOL isPressed;
    BOOL isReleased;
    struct TouchState *touch;
    s32 screenX;
    s32 screenY;
    s32 upZ;
    s32 upY;
    s32 rightZ;
    s32 rightY;
    s32 backZ;
    s32 backY;
    s32 depth;
    s32 tanFov;
    s32 halfHeight;
    s32 pixelSize;
    Vec3 *touchPosUp;
    Vec3 *touchPosBack;
    BOOL isKeyPressed;
    s32 prevKind;
    s16 i;
    struct TestItem *item;
    s32 itemKind;
    struct TestItem *ball;
    s32 touchX;
    s32 push;
    Vec3 *camPos;
    Vec3 *flatPtr;
    Vec3 *forwardPtr;
    Vec3 *sidePtr;
    struct TestItem *rope;
    s16 index;
    struct TestItem *domino;
    s32 mode;
    s32 pickedMode;
    struct TestItem *droppedDomino;
    s32 isTouchPressed;
    s32 modeNow;
    s32 heldKeys;
    u32 angleX;
    u32 angleXNow;
    s32 turnKeys;
    const s16 *sinCosX;
    s32 indexX;
    const s16 *sinCosY;
    s32 indexY;
    const s16 *sinCosZ;
    s32 indexZ;
    MtxFx43 *orbitMtx;
    MtxFx43 *orbitMtxY;
    MtxFx43 *orbitMtxX;
    MtxFx43 *orbitMtxZ;
    MtxFx43 *orbitMtxEnd;
    s32 posZ;
    s32 posY;
    Vec3 *forwardNorm;
    Vec3 *sideNorm;
    struct TestItem *stick;
    struct TestItem *assemblyBase;
    Vec3 rightDir;
    Vec3 upDir;
    Vec3 backDir;
    Vec3 toTarget;
    Vec3 flatForward;
    Vec3 flatSide;
    Vec3 worldUp;
    MtxFx43 mtx;
    MtxFx43 rotXMtx;
    MtxFx43 rotYMtx;
    MtxFx43 rotZMtx;
    Vec3 yAxis;
    Vec3 origin;
    Vec3 planeNormal;

    if (!control) {
        return;
    }
    camera = GetView3dCamera(gCurrentView3d);
    fovSin = 0;
    fovCos = 0x1000;
    if (camera) {
        control->mCameraPos = camera->mPos;
        control->mCameraTarget = camera->mTarget;
        control->mCameraForward = camera->mForward;
        control->mCameraMtx = NNS_G3dGlb.mCameraMtx;
        fovSin = camera->mFovSin;
        fovCos = camera->mFovCos;
    }
    control->mSelectedDogIndex = GetSelectedDogIndex();
    isDown = (gTouchState.mFlags & 1) != 0;
    control->mTouchDown = isDown;
    isPressed = (gTouchState.mFlags & 2) != 0;
    control->mTouchPressed = isPressed;
    isReleased = (gTouchState.mFlags & 4) != 0;
    control->mTouchReleased = isReleased;
    if (control->mTouchDown != 0) {
        touch = &gTouchState;
        screenX = touch->mX - 0x7f;
        screenY = 0x5f - touch->mY;
        if (screenX <= 0x80 && screenX >= -0x7f && screenY <= 0x5f && screenY >= -0x60) {
            control->mOldestTouchX = control->mEarlierTouchX;
            control->mOldestTouchY = control->mEarlierTouchY;
            control->mEarlierTouchX = control->mPrevTouchX;
            control->mEarlierTouchY = control->mPrevTouchY;
            control->mPrevTouchX = control->mTouchX;
            control->mPrevTouchY = control->mTouchY;
            control->mTouchX = screenX;
            control->mTouchY = screenY;
        }
    }
    if (control) {
        rightZ = control->mCameraMtx.mRows[2].x;
        rightY = control->mCameraMtx.mRows[1].x;
        rightDir.x = control->mCameraMtx.mRows[0].x;
        rightDir.y = rightY;
        rightDir.z = rightZ;
    }
    if (control) {
        upZ = control->mCameraMtx.mRows[2].y;
        upY = control->mCameraMtx.mRows[1].y;
        upDir.x = control->mCameraMtx.mRows[0].y;
        upDir.y = upY;
        upDir.z = upZ;
    }
    if (control) {
        backZ = control->mCameraMtx.mRows[2].z;
        backY = control->mCameraMtx.mRows[1].z;
        backDir.x = control->mCameraMtx.mRows[0].z;
        backDir.y = backY;
        backDir.z = backZ;
    }
    VEC_Subtract(&camera->mTarget, &camera->mPos, &toTarget);
    depth = VEC_Mag(&toTarget);
    tanFov = DivideUnlessZero(fovSin, fovCos);
    halfHeight = MUL_FIXED12_ROUNDED(depth, tanFov);
    pixelSize = MUL_FIXED12_ROUNDED(halfHeight, 0x2b);
    AddScaledVec3(pixelSize * control->mTouchX, &rightDir, &control->mCameraPos, &control->mTouchPoint);
    touchPosUp = &control->mTouchPoint;
    AddScaledVec3(pixelSize * control->mTouchY, &upDir, touchPosUp, touchPosUp);
    touchPosBack = &control->mTouchPoint;
    AddScaledVec3(-depth, &backDir, touchPosBack, touchPosBack);
    isKeyPressed = FALSE;
    if ((u16) (gKeyState.mPressed & 1) != 0) {
        prevKind = control->mItemKind;
        switch (prevKind) {
            case TEST_ITEM_BALL:
                control->mItemKind = TEST_ITEM_DOMINO;
                break;
            case TEST_ITEM_DOMINO:
                control->mItemKind = TEST_ITEM_BALL;
                break;
            default:
                control->mItemKind = TEST_ITEM_BALL;
                break;
        }
        for (i = 0; i < TEST_ITEM_COUNT; i++) {
            item = GetTestItem(i);
            if (item != NULL) {
                ResetTestItem(item);
            }
        }
        isKeyPressed = TRUE;
    }
    itemKind = control->mItemKind;
    switch (itemKind) {
        case TEST_ITEM_BALL:
            ball = GetTestItem(0);
            if (ball == NULL) {
                return;
            }
            if (ball != NULL && isKeyPressed != 0) {
                control->mItemIndex = 0;
                SetTestItemControlIndex(ball, control->mIndex);
                RequestTestItemKind(ball, TEST_ITEM_BALL);
                SetTestItemState(ball, 2);
            }
            if ((GetTestItemState(ball) == 0 || GetTestItemState(ball) == 7) && control->mTouchPressed != 0) {
                control->mItemIndex = 0;
                SetTestItemControlIndex(ball, control->mIndex);
                SetTestItemState(ball, 2);
            }
            if (GetTestItemState(ball) != 6) {
                return;
            }
            flatForward = camera->mForward;
            flatSide = camera->mSide;
            touchX = control->mTouchX;
            push = touchX > 0 ? 0x32 - touchX : touchX + 0x32;
            camPos = &camera->mPos;
            if (push < 0) {
                push = 0;
            }
            flatForward.y = 0;
            flatSide.y = 0;
            worldUp.x = 0;
            worldUp.y = 0x1000;
            worldUp.z = 0;
            AddScaledVec3(push << 4, &flatForward, camPos, camPos);
            flatPtr = &flatForward;
            if (camera->mPos.z < -0x15ff8) {
                camera->mPos.z = -0x15ff8;
            }
            if (camera->mPos.z > 0x15ff8) {
                camera->mPos.z = 0x15ff8;
            }
            if (camera->mPos.x < -0x15ff8) {
                camera->mPos.x = -0x15ff8;
            }
            if (camera->mPos.x > 0x15ff8) {
                camera->mPos.x = 0x15ff8;
            }
            AddScaledVec3(-(control->mTouchX << 4 >> 4), &flatSide, flatPtr, flatPtr);
            TryNormalizeVec3(&flatForward);
            AddScaledVec3(0x8000, &flatForward, &camera->mPos, &camera->mTarget);
            camera->mTarget.y = 0x4010;
            VEC_Subtract(&camera->mTarget, &camera->mPos, &camera->mForward);
            VEC_CrossProduct(&worldUp, &camera->mForward, &camera->mSide);
            forwardPtr = &camera->mForward;
            NormalizeAndGetLength(forwardPtr, forwardPtr);
            sidePtr = &camera->mSide;
            NormalizeAndGetLength(sidePtr, sidePtr);
            return;
        case TEST_ITEM_ROPE:
            rope = GetTestItem(0);
            if (rope == NULL) {
                return;
            }
            if (isKeyPressed == 0) {
                return;
            }
            control->mItemIndex = 0;
            SetTestItemControlIndex(rope, control->mIndex);
            RequestTestItemKind(rope, TEST_ITEM_ROPE);
            SetTestItemState(rope, 3);
            return;
        case TEST_ITEM_DOMINO:
            if (isKeyPressed != 0) {
                for (index = 0; index < 0x32; index++) {
                    domino = GetTestItem(index);
                    SetTestItemControlIndex(domino, control->mIndex);
                    RequestTestItemKind(domino, TEST_ITEM_DOMINO);
                    SetTestItemState(domino, 0);
                }
            }
            if ((u16) (gKeyState.mPressed & 0x400) != 0) {
                control->mDominoMode++;
            }
            mode = control->mDominoMode;
            if (mode < 1 || mode > 3) {
                control->mDominoMode = 1;
            }
            pickedMode = control->mDominoMode;
            if (control->mTouchPressed != 0 && pickedMode == 2) {
                control->mPrevItemIndex = control->mItemIndex;
                control->mItemIndex++;
                if (control->mItemIndex >= TEST_ITEM_COUNT) {
                    control->mItemIndex = 0;
                }
                droppedDomino = GetTestItem(control->mItemIndex);
                GetTestItem(control->mPrevItemIndex);
                if (droppedDomino != NULL) {
                    SetTestItemState(droppedDomino, 3);
                }
            }
            isTouchPressed = control->mTouchPressed;
            if (((isTouchPressed != 0 && ((modeNow = control->mDominoMode) == 2 || modeNow == 3)) ||
                 (isTouchPressed != 0 && control->mDominoMode == 1)) &&
                control) {
                origin.x = 0;
                origin.y = 0;
                origin.z = 0;
                planeNormal.x = 0;
                planeNormal.y = 0x1000;
                planeNormal.z = 0;
                ComputeLinePlanePoint(&camera->mTarget, &control->mCameraPos, &control->mTouchPoint, &origin,
                                      &planeNormal);
            }
            heldKeys = gKeyState.mDown;
            if ((u16) (heldKeys & 0x40) != 0) {
                control->mCameraAngleX -= 0x100;
            } else if ((u16) (heldKeys & 0x80) != 0) {
                control->mCameraAngleX += 0x100;
            }
            angleX = control->mCameraAngleX;
            if (angleX > 0x8000 && angleX < 0xd000) {
                control->mCameraAngleX = 0xd000;
            }
            angleXNow = control->mCameraAngleX;
            if (angleXNow > 0x8000 && angleXNow > 0xf800) {
                control->mCameraAngleX = 0xf800;
            }
            turnKeys = gKeyState.mDown;
            if ((u16) (turnKeys & 0x20) != 0) {
                control->mCameraAngleY -= 0x100;
            } else if ((u16) (turnKeys & 0x10) != 0) {
                control->mCameraAngleY += 0x100;
            }
            MTX_Identity43_(&mtx);
            sinCosX = FX_SinCosTable_;
            indexX = control->mCameraAngleX >> 4 << 1;
            MTX_RotX43_(&rotXMtx, sinCosX[indexX], sinCosX[indexX + 1]);
            sinCosY = FX_SinCosTable_;
            indexY = control->mCameraAngleY >> 4 << 1;
            MTX_RotY43_(&rotYMtx, sinCosY[indexY], sinCosY[indexY + 1]);
            sinCosZ = FX_SinCosTable_;
            indexZ = control->mCameraAngleZ >> 4 << 1;
            MTX_RotZ43_(&rotZMtx, sinCosZ[indexZ], sinCosZ[indexZ + 1]);
            orbitMtx = &mtx;
            ApplyTransToMtx43(orbitMtx, orbitMtx, camera->mTarget.x, camera->mTarget.y, camera->mTarget.z);
            orbitMtxY = &mtx;
            ConcatMtx43(&rotYMtx, orbitMtxY, orbitMtxY);
            orbitMtxX = &mtx;
            ConcatMtx43(&rotXMtx, orbitMtxX, orbitMtxX);
            orbitMtxZ = &mtx;
            ConcatMtx43(&rotZMtx, orbitMtxZ, orbitMtxZ);
            orbitMtxEnd = &mtx;
            ApplyTransToMtx43(orbitMtxEnd, orbitMtxEnd, 0, 0, 0x8000);
            posZ = mtx.mRows[3].z;
            posY = mtx.mRows[3].y;
            camera->mPos.x = mtx.mRows[3].x;
            camera->mPos.y = posY;
            camera->mPos.z = posZ;
            VEC_Subtract(&camera->mTarget, &camera->mPos, &camera->mForward);
            yAxis.x = 0;
            yAxis.z = 0;
            yAxis.y = 0x1000;
            VEC_CrossProduct(&yAxis, &camera->mForward, &camera->mSide);
            forwardNorm = &camera->mForward;
            NormalizeAndGetLength(forwardNorm, forwardNorm);
            sideNorm = &camera->mSide;
            NormalizeAndGetLength(sideNorm, sideNorm);
            return;
        case TEST_ITEM_STICK:
            stick = GetTestItem(0);
            if (stick == NULL) {
                return;
            }
            if (isKeyPressed == 0) {
                return;
            }
            control->mItemIndex = 0;
            SetTestItemControlIndex(stick, control->mIndex);
            RequestTestItemKind(stick, TEST_ITEM_STICK);
            SetTestItemState(stick, 2);
            return;
        case TEST_ITEM_ASSEMBLY_BASE:
            assemblyBase = GetTestItem(0);
            if (assemblyBase == NULL) {
                return;
            }
            if (isKeyPressed == 0) {
                return;
            }
            control->mItemIndex = 0;
            SetTestItemControlIndex(assemblyBase, control->mIndex);
            RequestTestItemKind(assemblyBase, TEST_ITEM_ASSEMBLY_BASE);
            SetTestItemState(assemblyBase, 2);
            return;
        case TEST_ITEM_NONE:
        case TEST_ITEM_HOOP_BOARD:
        case TEST_ITEM_HOOP:
        case TEST_ITEM_RIM_MARKER:
        case TEST_ITEM_ROPE_LINK:
        default:
            return;
    }
}
