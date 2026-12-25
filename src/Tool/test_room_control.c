#include "Tool/test_room_control.h"
#include "Input/key_state_and_streams.h"
#include "System/debug_monitor.h"
#include "Graphics/oam_cell_loading.h"
#include "Field/wander_box_geometry.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "matrix_4x3_translate.h"
#include "vector_length_and_normalize.h"
#include "vector_cross_product.h"
#include "vector_add_subtract_dot.h"
#include "global_camera_base_transform.h"
#include "Camera/field_camera_control.h"
#include "System/vector_matrix_math.h"
#include "Tool/test_room_items.h"
#include "sin_cos_table.h"

void UpdateTestRoomControl(struct TestRoomControl *control) {
    struct Camera *camera;
    s32 fovSin;
    s32 fovCos;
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
    BOOL isKeyPressed;
    s16 i;
    struct TestItem *item;
    struct TestItem *ball;
    s32 touchX;
    s32 push;
    Vec3 *camPos;
    struct TestItem *rope;
    s16 index;
    struct TestItem *domino;
    s32 pickedMode;
    struct TestItem *droppedDomino;
    BOOL isTouchPressed;
    s32 modeNow;
    s32 heldKeys;
    s32 turnKeys;
    s32 posZ;
    s32 posY;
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

    if (control == NULL) {
        return;
    }
    camera = GetView3dCamera(gCurrentView3d);
    fovSin = 0;
    fovCos = 0x1000;
    if (camera != NULL) {
        control->mCameraPos = camera->mPos;
        control->mCameraTarget = camera->mTarget;
        control->mCameraForward = camera->mForward;
        control->mCameraMtx = NNS_G3dGlb.mCameraMtx;
        fovSin = camera->mFovSin;
        fovCos = camera->mFovCos;
    }
    control->mSelectedDogIndex = GetSelectedDogIndex();
    control->mTouchDown = (gTouchState.mFlags & TOUCH_STATE_DOWN) != 0;
    control->mTouchPressed = (gTouchState.mFlags & TOUCH_STATE_PRESSED) != 0;
    control->mTouchReleased = (gTouchState.mFlags & TOUCH_STATE_RELEASED) != 0;
    if (control->mTouchDown) {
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
    if (control != NULL) {
        rightZ = control->mCameraMtx.mRows[2].x;
        rightY = control->mCameraMtx.mRows[1].x;
        rightDir.x = control->mCameraMtx.mRows[0].x;
        rightDir.y = rightY;
        rightDir.z = rightZ;
    }
    if (control != NULL) {
        upZ = control->mCameraMtx.mRows[2].y;
        upY = control->mCameraMtx.mRows[1].y;
        upDir.x = control->mCameraMtx.mRows[0].y;
        upDir.y = upY;
        upDir.z = upZ;
    }
    if (control != NULL) {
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
    AddScaledVec3(pixelSize * control->mTouchY, &upDir, &control->mTouchPoint, &control->mTouchPoint);
    AddScaledVec3(-depth, &backDir, &control->mTouchPoint, &control->mTouchPoint);
    isKeyPressed = FALSE;
    if ((u16) (gKeyState.mPressed & KEY_A) != 0) {
        switch (control->mItemKind) {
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
    switch (control->mItemKind) {
        case TEST_ITEM_BALL:
            ball = GetTestItem(0);
            if (ball == NULL) {
                return;
            }
            if (ball != NULL && isKeyPressed) {
                control->mItemIndex = 0;
                SetTestItemControlIndex(ball, control->mIndex);
                RequestTestItemKind(ball, TEST_ITEM_BALL);
                SetTestItemState(ball, 2);
            }
            if ((GetTestItemState(ball) == 0 || GetTestItemState(ball) == 7) && control->mTouchPressed) {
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
            AddScaledVec3(-(control->mTouchX << 4 >> 4), &flatSide, &flatForward, &flatForward);
            TryNormalizeVec3(&flatForward);
            AddScaledVec3(0x8000, &flatForward, &camera->mPos, &camera->mTarget);
            camera->mTarget.y = 0x4010;
            VEC_Subtract(&camera->mTarget, &camera->mPos, &camera->mForward);
            VEC_CrossProduct(&worldUp, &camera->mForward, &camera->mSide);
            NormalizeAndGetLength(&camera->mForward, &camera->mForward);
            NormalizeAndGetLength(&camera->mSide, &camera->mSide);
            return;
        case TEST_ITEM_ROPE:
            rope = GetTestItem(0);
            if (rope == NULL) {
                return;
            }
            if (!isKeyPressed) {
                return;
            }
            control->mItemIndex = 0;
            SetTestItemControlIndex(rope, control->mIndex);
            RequestTestItemKind(rope, TEST_ITEM_ROPE);
            SetTestItemState(rope, 3);
            return;
        case TEST_ITEM_DOMINO:
            if (isKeyPressed) {
                for (index = 0; index < TEST_ITEM_COUNT; index++) {
                    domino = GetTestItem(index);
                    SetTestItemControlIndex(domino, control->mIndex);
                    RequestTestItemKind(domino, TEST_ITEM_DOMINO);
                    SetTestItemState(domino, 0);
                }
            }
            if ((u16) (gKeyState.mPressed & KEY_X) != 0) {
                control->mDominoMode++;
            }
            if (control->mDominoMode < 1 || control->mDominoMode > 3) {
                control->mDominoMode = 1;
            }
            pickedMode = control->mDominoMode;
            if (control->mTouchPressed && pickedMode == 2) {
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
            if (((isTouchPressed && ((modeNow = control->mDominoMode) == 2 || modeNow == 3)) ||
                 (isTouchPressed && control->mDominoMode == 1)) &&
                control != NULL) {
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
            if ((u16) (heldKeys & KEY_UP) != 0) {
                control->mCameraAngleX -= 0x100;
            } else if ((u16) (heldKeys & KEY_DOWN) != 0) {
                control->mCameraAngleX += 0x100;
            }
// the camera looks down: the pitch stays between 0xd000 and 0xf800
            if (control->mCameraAngleX > ANGLE_HALF_TURN && control->mCameraAngleX < 0xd000) {
                control->mCameraAngleX = 0xd000;
            }
            if (control->mCameraAngleX > ANGLE_HALF_TURN && control->mCameraAngleX > 0xf800) {
                control->mCameraAngleX = 0xf800;
            }
            turnKeys = gKeyState.mDown;
            if ((u16) (turnKeys & KEY_LEFT) != 0) {
                control->mCameraAngleY -= 0x100;
            } else if ((u16) (turnKeys & KEY_RIGHT) != 0) {
                control->mCameraAngleY += 0x100;
            }
            MTX_Identity43_(&mtx);
            MTX_RotX43_(&rotXMtx, SIN_OF_ANGLE(control->mCameraAngleX), COS_OF_ANGLE(control->mCameraAngleX));
            MTX_RotY43_(&rotYMtx, SIN_OF_ANGLE(control->mCameraAngleY), COS_OF_ANGLE(control->mCameraAngleY));
            MTX_RotZ43_(&rotZMtx, SIN_OF_ANGLE(control->mCameraAngleZ), COS_OF_ANGLE(control->mCameraAngleZ));
            ApplyTransToMtx43(&mtx, &mtx, camera->mTarget.x, camera->mTarget.y, camera->mTarget.z);
            ConcatMtx43(&rotYMtx, &mtx, &mtx);
            ConcatMtx43(&rotXMtx, &mtx, &mtx);
            ConcatMtx43(&rotZMtx, &mtx, &mtx);
            ApplyTransToMtx43(&mtx, &mtx, 0, 0, 0x8000);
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
            NormalizeAndGetLength(&camera->mForward, &camera->mForward);
            NormalizeAndGetLength(&camera->mSide, &camera->mSide);
            return;
        case TEST_ITEM_STICK:
            stick = GetTestItem(0);
            if (stick == NULL) {
                return;
            }
            if (!isKeyPressed) {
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
            if (!isKeyPressed) {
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
