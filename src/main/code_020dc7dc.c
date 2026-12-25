#include "main/code_020dc7dc.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02094890.h"
#include "code_02097004.h"
#include "code_020972d4.h"
#include "code_02094d9c.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020cf19c.h"
#include "main/code_020d21e4.h"
#include "main/code_020df8dc.h"
#include "main/code_020e0524.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_021049f0.h"
#include "main/code_02105578.h"
#include "main/code_0210531c.h"
#include "registers.h"
#include "code_020681f8.h"
#include "fixed_arctangent.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020dbb00.h"
#include "main/code_020e1dbc.h"
#include "main/code_020e2a94.h"
#include "main/code_020e3708.h"
#include "main/code_020e410c.h"
#include "main/code_020e42f4.h"
#include "main/code_020e4f5c.h"
#include "main/code_020e5be4.h"
#include "main/code_020e7f0c.h"
#include "main/code_020e8aac.h"
#include "main/code_020e807c.h"
#include "main/code_020e8bd4.h"
#include "main/code_020e9868.h"
#include "main/code_020ea53c.h"
#include "main/code_020ec1ec.h"
#include "main/code_02112af0.h"
#include "code_02074848.h"
#include "code_020c1b80.h"
#include "code_020c2124.h"
#include "code_020c1ce0.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cfe78.h"
#include "main/code_020d8594.h"
#include "main/code_020f8f04.h"
#include "main/code_020f9bd4.h"
#include "main/code_020f9db8.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "ov006/code_02160088.h"
#include "ov006/code_02161bdc.h"
#include "ov006/code_021612f0.h"
#include "ov006/code_021609f4.h"
#include "ov006/code_02162a30.h"
#include "ov006/code_021627e8.h"
#include "ov006/code_021625d0.h"
#include "sin_cos_table.h"

s16 gItemListPrevState;

void RequestFieldStateEx(struct FieldControl *control, s32 state, s32 arg) {
    control->mNextState = state;
    control->mPrevState = control->mState;
    control->mStep = 4;
    control->mStateFrames = 0;
    switch (state) {
        case 5:
            gItemListPrevState = control->mState;
            return;
        case 0xc:
            RequestOptionTopScene();
            return;
        case 0xb:
            RequestDogInfoScene(arg);
            return;
        case 0x15:
            control->mUnk_112B = control->mUnk_10eB;
            ReturnFieldItem(control);
            return;
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 0x16:
        case 0x23:
        case 0x24:
        default:
            return;
    }
}

void RequestFieldState(struct FieldControl *control, s32 state) {
    RequestFieldStateEx(control, state, -1);
}

void RequestFieldDogInfo(struct FieldControl *control, s32 dog) {
    RequestFieldStateEx(control, 0xb, dog);
}

BOOL TryFinishFieldEnter(struct FieldControl *control) {
    s32 ready;

    ready = 0;
    if (AreBrightnessFadesClear() != 0) {
        ready = 1;
        control->mStep = ready;
        control->mStateFrames = 0;
    }
    return ready;
}

void StartFieldLeave(struct FieldControl *control, s32 screens) {
    control->mLeaveScreens = screens;
    if (screens & 1) {
        StartWipeToFaded();
        if ((reg_GX_POWCNT & 0x8000) >> 0xf == 1) {
            PlayCommonSound(0x28);
        } else {
            PlayCommonSound(0x44);
        }
    } else if (screens & 2) {
        StartSubFadeToFadedPositive(0x14);
    }
}

BOOL IsFieldLeaveDone(struct FieldControl *control) {
    s32 fadeFlags;
    s32 done;
    struct Console *console;
    enum { func_020deb98_enum } v4;

    fadeFlags = control->mLeaveScreens;
    done = 1;
    if ((fadeFlags & 1) != 0) {
        if (AreBrightnessFadesFaded() == 0) {
            done = 0;
        }
    } else if ((fadeFlags & 2) != 0) {
        if (IsSubBrightnessFadeFaded() == 0) {
            done = 0;
        }
    } else {
        console = gConsole;
        if (console) {
            v4 = console->mPrevScene;
            if (console->mScene == v4) {
                done = 0;
            }
        }
    }
    return done;
}

s32 GetButtonInput(void) {
    s32 result;

    result = -1;
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 1) {
        if (GetHomeResult() == 1) {
            result = 1;
        }
    } else if (gConsole->mKeepPress == 5) {
        result = 0;
    }
    return result;
}

s32 GetFieldTapInput(void) {
    s32 result;

    result = -1;
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 1) {
        return result;
    }
    if ((gFieldControl->mTouch.mFlags & 2) != 0) {
        result = 0;
    }
    return result;
}

static inline s32 GetRecognizedIndex(struct MicRecognizer *recognizer) {
    return recognizer ? recognizer->mResult : -1;
}
// Stores what was heard or tapped this frame; in a lesson, starts it or shows why not
void UpdateHeardInput(struct FieldControl *control) {
    s32 keepTimer;
    struct Console *console;
    struct MicRecognizer *voice;
    s32 dog;
    s32 dogIndex;
    void *dogData;
    struct ClockAndTouch *clock;
    s32 refusal;
    s32 callValue;
    struct DogSaveData *record;

    control->mHeardDogMask = 0;
    control->mHeardReaction = 0;
    keepTimer = control->mRecentHeardTimer;
    if (keepTimer > 0) {
        control->mRecentHeardTimer = keepTimer - 1;
        if (control->mRecentHeardTimer <= 0) {
            control->mRecentHeardDogMask = 0;
        }
    }
    console = gConsole;
    if (console && console->mKeepPressDone == 3) {
        dogIndex = GetSelectedDogIndex();
        if (dogIndex >= 0) {
            dogData = GetDogObject(dogIndex);
            record = GetDogSaveData(dogData);
            clock = gClockAndTouch;
            refusal = GetTrickLessonRefusal(record, &clock->mDate, &clock->mTime);
            SetDogSavePending(dogData);
            if (refusal == TRICK_REFUSAL_NONE) {
                if (StartDogTrickLesson(dogData) != 0) {
                    control->mHeardIndex = -4;
                    control->mHeardDogMask |= (1 << dogIndex);
                }
            } else {
                switch (refusal) {
                    case TRICK_REFUSAL_LESSONS:
                        if ((reg_GX_POWCNT & 0x8000) >> 0xf == 1) {
                            OpenMessageWindow(2, 0xc1c, NULL, GetSelectedDogMessageInsert, NULL);
                        } else {
                            OpenMessageWindow(2, 0xc1c, 0, GetSelectedDogMessageInsert, 1);
                        }
                        break;
                    case TRICK_REFUSAL_LIST_FULL:
                        if ((reg_GX_POWCNT & 0x8000) >> 0xf == 1) {
                            OpenMessageWindow(2, 0xc1c, 1, GetSelectedDogMessageInsert, NULL);
                        } else {
                            OpenMessageWindow(2, 0xc1c, 1, GetSelectedDogMessageInsert, 1);
                        }
                        break;
                }
            }
        }
    } else if (control->mCanHearCallback(control) != 0) {
        voice = gMicRecognizer;
        if (GetRecognizedIndex(voice) != -1) {
            control->mHeardIndex = GetRecognizedIndex(voice);
            dog = gMicRecognizer->mResultSlot;
            if (dog >= 0) {
                control->mHeardDogMask |= (1 << dog);
            }
        } else if (voice->mUnmatchedSound != 0) {
            control->mHeardIndex = -5;
            control->mHeardDogMask = 0xffff;
            control->mHeardReaction = 1;
            control->mRecentHeardDogMask = control->mHeardDogMask;
            control->mRecentHeardTimer = 0x3c;
        }
    }
    if (control->mHeardIndex != -1) {
        return;
    }
    callValue = control->mInputCallback(control);
    if (callValue < 0) {
        return;
    }
    control->mHeardIndex = -2;
    control->mHeardDogMask = 0xffff;
    if (control->mRecentHeardDogMask != 0) {
        control->mHeardReaction = 1;
    } else {
        control->mHeardReaction = callValue;
    }
    control->mRecentHeardDogMask = control->mHeardDogMask;
    control->mRecentHeardTimer = 0x3c;
}

void UpdateDogItemInUse(struct FieldControl *control) {
    s16 i;
    s16 j;
    void *dog;
    s32 itemIndex;
    struct ItemObject *item;
    s32 itemState;

    control->mDogItemUse = 0;
    for (i = 0; i < 3; i++) {
        if (GetDogObject(i) != NULL && func_02026fc8() != 0) {
            control->mDogItemUse = 1;
            return;
        }
    }
    for (j = 0; j < 3; j++) {
        dog = GetDogObject(j);
        if (dog != NULL && DoesDogTargetOrHoldItem(dog) != 0) {
            control->mDogItemUse = 2;
            return;
        }
    }
    itemIndex = gFieldControl->mItemIndex;
    item = itemIndex < 0 || gItemManager->mItemCount <= itemIndex ? NULL : gItemManager->mItems[itemIndex];
    if (!item) {
        return;
    }
    itemState = item->mStatus.mState;
    if (itemState != 2 && itemState != 3) {
        return;
    }
    control->mDogItemUse = 2;
}

s32 CanNeverHear(void) {
    return 0;
}

// FALSE while a dog is brought away (display swap set); pauses or resumes voice sampling by item
s32 CanHearAndSetSampling(struct FieldControl *control) {
    s32 allowed;
    s32 itemId;
    s32 micOn;

    allowed = 1;
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 1 && IsBringingDogAway() != 0) {
        allowed = 0;
    }
    itemId = control->mItemId;
    micOn = 1;
    switch (itemId) {
        case 0x30:
        case 0x32:
        case 0x33:
        case 0x34:
        case 0x40:
        case 0x41:
        case 0x42:
        case 0x43:
        case 0x44:
        case 0x4b:
        case 0x4e:
        case 0x64:
            micOn = 0;
            break;
    }
    if (micOn != 0) {
        ResumeVoiceSampling();
    } else {
        PauseVoiceSampling();
    }
    return allowed;
}

s32 CanAlwaysHear(void) {
    return 1;
}

s32 CanHearInDiscDogRound(struct FieldControl *control) {
    return (control->mFlags & 1) != 0;
}

s32 CanHearInDogShowRound(void) {
    s32 allowed;
    struct FieldModeWork *work;
    s32 inState;

    allowed = 0;
    work = gFieldWork->mModeWork;
    inState = work->mKind == 6 ? work->mState == 0x803 : 0;
    if (inState != 0) {
        allowed = 1;
    }
    return allowed;
}

static inline void GetCameraAxes(Vec3 *right, Vec3 *upward, Vec3 *back) {
    right->x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    right->y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    right->z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    upward->x = NNS_G3dGlb.mCameraMtx.mRows[0].y;
    upward->y = NNS_G3dGlb.mCameraMtx.mRows[1].y;
    upward->z = NNS_G3dGlb.mCameraMtx.mRows[2].y;
    back->x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    back->y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    back->z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
}

static inline void SetTouchCenterOffset(struct Unk020e85f4B *offset, u32 touchX, u32 touchY) {
    s16 pixelX;
    s16 pixelY;

    pixelX = touchX;
    pixelY = touchY;
    offset->mUnk_00 = pixelX - 0x7f;
    offset->mUnk_02 = 0x5f - pixelY;
}

void UpdateFieldControl(struct FieldControl *control) {
    struct FieldCamera *camera;
    struct Unk020e85f4B *touchOffset;
    struct MicBlowResult *micInput;
    s32 replayed;
    s32 pixelScale;
    s16 i;

    camera = control->mCamera;
    touchOffset = control->mTouchHistory;
    UpdateFieldItemLoad(control);
    control->mTouchPosEnabled = 1;
    if ((control->mFlags & 1) != 0) {
        control->mTouch = gTouchState;
    } else {
        ResetTouchState(&control->mTouch);
    }
    control->mUnk_b4 &= ~2;
    if (control->mUnk_b6 != -1) {
        control->mUnk_b4 &= ~1;
    }
    control->mUnk_b6 = -1;
    if ((gFieldControl->mTouch.mFlags & 2) != 0) {
        SetTouchCenterOffset(touchOffset, control->mTouch.mX, control->mTouch.mY);
        control->mTouchHistory[1] = *touchOffset;
        control->mTouchHistory[2] = *touchOffset;
        control->mTouchMoveX = 0;
        control->mTouchMoveY = 0;
        control->mUnk_b4 |= 1;
        control->mTouchTimer = 0x78;
        control->mNoInputFrames = 0;
        control->mNoKeyTouchFrames = 0;
    } else if ((gFieldControl->mTouch.mFlags & 1) != 0) {
        control->mTouchHistory[2] = control->mTouchHistory[1];
        control->mTouchHistory[1] = control->mTouchHistory[0];
        SetTouchCenterOffset(touchOffset, control->mTouch.mX, control->mTouch.mY);
        control->mTouchTimer = 0x78;
        control->mNoInputFrames = 0;
        control->mNoKeyTouchFrames = 0;
        control->mTouchMoveX =
            MUL_FIXED12_ROUNDED_S64(control->mTouchHistory[0].mUnk_00 - control->mTouchHistory[2].mUnk_00, 0xb36);
        control->mTouchMoveY =
            MUL_FIXED12_ROUNDED_S64(control->mTouchHistory[0].mUnk_02 - control->mTouchHistory[2].mUnk_02, 0xb36);
    } else {
        if (control->mTouchTimer != 0) {
            control->mTouchTimer--;
        }
        if ((u16) (gKeyState.mDown & 0xcf3) == 0 && control->mHeardIndex < 0 && (reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
            if (control->mNoInputFrames < 0xe10) {
                control->mNoInputFrames++;
            }
        } else {
            control->mNoInputFrames = 0;
        }
        if (gFieldSetup->mMode == 0) {
            if ((u16) (gKeyState.mDown & 0xcf3) == 0) {
                if (control->mNoKeyTouchFrames < 0x2a30) {
                    control->mNoKeyTouchFrames++;
                }
            } else {
                control->mNoKeyTouchFrames = 0;
            }
        }
    }
    micInput = gMicRecognizer->mBlowResult;
    control->mMicFlags = 0;
    if (IsShortLoudSoundEnded(micInput) != 0) {
        control->mMicFlags |= 1;
    }
    if (IsLoudSoundSustained(micInput) != 0) {
        control->mMicFlags |= 2;
    }
    if ((control->mFlags & 2) != 0 && control->mStep == 1) {
        control->mHeardIndex = -1;
        if (control->mNextHeardIndex != -1) {
            replayed = 0;
            if (control->mNextHeardIndex == -4) {
                if (StartDogTrickLesson(GetDogObject(GetSelectedDogIndex())) != 0) {
                    control->mHeardIndex = control->mNextHeardIndex;
                    control->mHeardReaction = control->mNextHeardReaction;
                    control->mHeardDogMask = control->mNextHeardDogMask;
                    replayed = 1;
                }
            } else {
                control->mHeardIndex = control->mNextHeardIndex;
                control->mHeardReaction = control->mNextHeardReaction;
                control->mHeardDogMask = control->mNextHeardDogMask;
                replayed = 1;
            }
            if (replayed != 0) {
                control->mNextHeardIndex = -1;
                control->mNextHeardReaction = 0;
                control->mNextHeardDogMask = 0;
            }
        } else {
            UpdateHeardInput(control);
        }
    }
    if (control->mGuestStayTimer >= 0) {
        control->mGuestStayTimer--;
        if (control->mGuestStayTimer == 0) {
            control->mGuestStayTimer = -3;
            control->mPendingRequest = 2;
        }
    }
    if (control->mLeaveTimer >= 0) {
        control->mLeaveTimer--;
        if (control->mLeaveTimer == 0) {
            control->mLeaveTimer = -3;
        }
    }
    if (control->mItemButtonTimer > 0) {
        control->mItemButtonTimer--;
    }
    switch (control->mState) {
        case 1:
            UpdateTitleFieldState(control);
            break;
        case 2:
            UpdateHomeFieldState(control);
            break;
        case 4:
            UpdateMainMenuState(control);
            break;
        case 5:
            UpdateItemListState(control);
            break;
        case 6:
            UpdateItemUseState(control);
            break;
        case 0xb:
            UpdateDogInfoFieldState(control);
            break;
        case 0xc:
            UpdateOptionTopFieldState(control);
            break;
        case 0xd:
            UpdateOwnerInfoFieldState(control);
            break;
        case 0xe:
            UpdateNameEntryFieldState(control);
            break;
        case 0xf:
            UpdateCommentEntryFieldState(control);
            break;
        case 7:
            UpdateMapFieldState(control);
            break;
        case 8:
            UpdateCompeSelectState(control);
            break;
        case 9:
            UpdateSaveConfirmFieldState(control);
            break;
        case 0xa:
            UpdateLeaveConfirmFieldState(control);
            break;
        case 0x10:
            UpdateNewItemFieldState(control);
            break;
        case 0x11:
            UpdateVoiceMessageFieldState(control);
            break;
        case 0x12:
            UpdateTutorialFieldState(control);
            break;
        case 0x13:
            UpdateTutorialKeyboardFieldState(control);
            break;
        case 0x14:
            UpdateTutorialPracticeFieldState(control);
            break;
        case 0x15:
            UpdateTrickLearnedFieldState(control);
            break;
        case 0x16:
            UpdateTrickNameEntryFieldState(control);
            break;
        case 0x17:
            UpdateTrickNameRetryFieldState(control);
            break;
        case 0x18:
            UpdateTrickNameConfirmFieldState(control);
            break;
        case 0x19:
            UpdateTrickNamedFieldState(control);
            break;
        case 0x1a:
            UpdateDiscDogCompeState(control);
            break;
        case 0x1b:
            UpdateAgilityWaitFieldState(control);
            break;
        case 0x1c:
            UpdateAgilityRunFieldState(control);
            break;
        case 0x1d:
            UpdateAgilityEndFieldState(control);
            break;
        case 0x1e:
            UpdateFieldState30(control);
            break;
        case 0x1f:
            UpdateFieldState31(control);
            break;
        case 0x20:
            UpdateFieldState32(control);
            break;
        case 0x21:
            UpdateDogSelectState(control);
            break;
        case 3:
            UpdateScriptState(control);
            break;
        case 0x22:
            UpdateNetConnectFieldState(control);
            break;
        case 0x26:
            UpdateBathFieldState(control);
            break;
        case 0x27:
            UpdateBrushingFieldState(control);
            break;
        case 0x28:
            UpdateWalkRouteFieldState(control);
            break;
        case 0x29:
            UpdateWalkRouteConfirmFieldState(control);
            break;
        case 0x2a:
            UpdateWalkMapFieldState(control);
            break;
        case 0x2b:
            UpdateWalkReturnFieldState(control);
            break;
        case 0x2c:
            UpdateWalkMeetFieldState(control);
            break;
        case 0x23:
            UpdateNetItemAskFieldState(control);
            break;
        case 0x24:
            UpdateNetItemPickFieldState(control);
            break;
        case 0:
        case 0x25:
        case 0x2d:
            break;
    }
    if ((control->mFlags & 8) != 0) {
        UpdateDogItemInUse(control);
    }
    if (control->mTouchPosEnabled != 0) {
        Vec3 rightAxis;
        Vec3 upAxis;
        Vec3 backAxis;
        Vec3 leftEdge;
        Vec3 rightEdge;
        Vec3 frontPoint;
        Vec3 leftLimit;
        Vec3 rightLimit;
        Vec3 planeOffset;
        Vec3 leftOver;
        Vec3 rightOver;
        Vec3 viewDir;
        Vec3 forward;
        Vec3 side;
        struct DogObject *frontDogs[3];

        GetCameraAxes(&rightAxis, &upAxis, &backAxis);
        control->mPrevTouchPos = control->mTouchPos;
        pixelScale = MUL_FIXED12_ROUNDED_S64(
            MUL_FIXED12_ROUNDED_S64(DivideUnlessZero(camera->mCamera.mFovSin, camera->mCamera.mFovCos), 0x6018), 0x2b);
        AddScaledVec3(-0x6018, &backAxis, &control->mCamera->mCamera.mPos, &control->mTouchPos);
        rightEdge = control->mTouchPos;
        leftEdge = rightEdge;
        AddScaledVec3(pixelScale * touchOffset->mUnk_00, &rightAxis, &control->mTouchPos, &control->mTouchPos);
        AddScaledVec3(pixelScale * touchOffset->mUnk_02, &upAxis, &control->mTouchPos, &control->mTouchPos);
        GetFieldCameraPos(&viewDir);
        if (control->mLastFrontOrder != -1) {
            u16 yaw;
            s32 planeDistance;

            yaw = FX_Atan2Idx(-viewDir.x, -viewDir.z);
            forward.x = SIN_OF_ANGLE(yaw);
            forward.y = 0;
            forward.z = COS_OF_ANGLE(yaw);
            side.x = -forward.z;
            side.y = 0;
            side.z = forward.x;
            planeDistance = 0x2008 - gField->mRadius;
            planeOffset.x = MUL_FIXED12_ROUNDED_S64(forward.x, planeDistance);
            planeOffset.y = MUL_FIXED12_ROUNDED_S64(forward.y, planeDistance);
            planeOffset.z = MUL_FIXED12_ROUNDED_S64(forward.z, planeDistance);
            GetTouchPointFacingCamera(control, &frontPoint, &planeOffset);
            AddScaledVec3(pixelScale * -0x7f, &side, &leftEdge, &leftEdge);
            AddScaledVec3(pixelScale * 0x80, &side, &rightEdge, &rightEdge);
            ComputeLinePlanePoint(&leftLimit, &viewDir, &leftEdge, &planeOffset, &forward);
            ComputeLinePlanePoint(&rightLimit, &viewDir, &rightEdge, &planeOffset, &forward);
            for (i = 0; i < 3; i++) {
                control->mFrontPos[i] = frontPoint;
            }
            for (i = 0; i < 3; i++) {
                if (control->mFrontOrder[i] != -1) {
                    frontDogs[control->mFrontOrder[i]] = GetDogObject(i);
                }
            }
            switch (control->mLastFrontOrder) {
                case 1:
                    AddScaledVec3(-GetDogCollisionRadius(frontDogs[0]), &side, &frontPoint, &control->mFrontPos[0]);
                    AddScaledVec3(GetDogCollisionRadius(frontDogs[1]), &side, &frontPoint, &control->mFrontPos[1]);
                    break;
                case 2: {
                    struct DogObject *middleDog = frontDogs[1];

                    AddScaledVec3(-(GetDogCollisionRadius(frontDogs[0]) + GetDogCollisionRadius(middleDog)), &side,
                                  &frontPoint, &control->mFrontPos[0]);
                    AddScaledVec3(GetDogCollisionRadius(frontDogs[2]) + GetDogCollisionRadius(middleDog), &side,
                                  &frontPoint, &control->mFrontPos[2]);
                    break;
                }
            }
            AddScaledVec3(-GetDogCollisionRadius(frontDogs[0]), &side, &control->mFrontPos[0], &leftOver);
            AddScaledVec3(GetDogCollisionRadius(frontDogs[control->mLastFrontOrder]), &side,
                          &control->mFrontPos[control->mLastFrontOrder], &rightOver);
            leftOver.x -= leftLimit.x;
            leftOver.z -= leftLimit.z;
            rightOver.x -= rightLimit.x;
            rightOver.z -= rightLimit.z;
            if (MUL_FIXED12_ROUNDED_S64(leftOver.x, side.x) + MUL_FIXED12_ROUNDED_S64(leftOver.z, side.z) < 0) {
                for (i = 0; i <= control->mLastFrontOrder; i++) {
                    control->mFrontPos[i].x -= leftOver.x;
                    control->mFrontPos[i].z -= leftOver.z;
                }
            }
            if (MUL_FIXED12_ROUNDED_S64(rightOver.x, side.x) + MUL_FIXED12_ROUNDED_S64(rightOver.z, side.z) > 0) {
                for (i = 0; i <= control->mLastFrontOrder; i++) {
                    control->mFrontPos[i].x -= rightOver.x;
                    control->mFrontPos[i].z -= rightOver.z;
                }
            }
        }
        if (control->mTouchTimer != 0) {
            control->mFrontViewPos = frontPoint;
        } else {
            control->mFrontViewPos = control->mCamera->mCamera.mPos;
        }
    }
    {
        Vec3 movement;

        VEC_Subtract(&control->mTouchPos, &control->mPrevTouchPos, &movement);
        UpdateMoveLevel(&control->mMoveLevel, &movement, 0, control->mHeardIndex != -1, 0);
    }
    control->mLearnedDogIndex = -1;
    control->mLearnedTrickIndex = -1;
}

struct FieldControl *CreateFieldControl(void *heap, s32 unused) {
    struct FieldControl *control;
    s16 i;
    s16 j;
    struct ItemEntry *item;
    s32 netFlag;
    s32 hasNetItem;
    u32 dogState;

    control = HeapAlloc(heap, 0x144);
    InitObjectNode(&control->mNode, 0xff);
    SetNodeUpdateCallback(&control->mNode, UpdateFieldControl);
    control->mCamera = GetFieldCamera();
    control->mFlags = 0;
    control->mDogItemUse = 0;
    control->mState = 2;
    control->mNextState = 0;
    control->mRunStep = 0;
    control->mLeaveScreens = 0;
    control->mStep = 0;
    control->mStateFrames = 0;
    control->mHeardIndex = -1;
    control->mHeardReaction = 0;
    control->mHeardDogMask = 0;
    control->mNextHeardIndex = -1;
    control->mNextHeardReaction = 0;
    control->mNextHeardDogMask = 0;
    control->mRecentHeardDogMask = 0;
    control->mRecentHeardTimer = 0;
    control->mInputCallback = GetButtonInput;
    control->mCanHearCallback = CanNeverHear;
    control->mMoveLevel = 0;
    control->mUnk_54 = 0;
    control->mTotalPoints = 0;
    control->mCatchKind = -2;
    control->mThrowCount = 0;
    control->mCatchPoints = 0;
    control->mIsDiscThrown = 0;
    control->mThrowDistance = 0;
    control->mFaultPoints = 0;
    control->mNextObstacleOrder = 0;
    control->mCourseFrames = -1;
    control->mCourseResult = 0;
    control->mTouchPosEnabled = 1;
    control->mPickedDogIndex = -1;
    control->mItemButtonTimer = 0;
    control->mItemLoadState = 0;
    control->mItemCreateRequested = 0;
    control->mItemIndex = 0;
    control->mItemId = -1;
    control->mSavedItemId = -1;
    control->mPrevState = 0;
    ResetTouchState(&control->mTouch);
    control->mUnk_b4 = 0;
    control->mUnk_b6 = -1;
    control->mTouchTimer = 0;
    control->mNoInputFrames = 0;
    for (i = 0; i < 3; i++) {
        control->mTouchHistory[i].mUnk_00 = 0;
        control->mTouchHistory[i].mUnk_02 = 0;
    }
    control->mTouchMoveX = 0;
    control->mTouchMoveY = 0;
    control->mMicFlags = 0;
    control->mTouchPos.x = 0;
    control->mTouchPos.y = 0;
    control->mTouchPos.z = 0;
    control->mPrevTouchPos.x = 0;
    control->mPrevTouchPos.y = 0;
    control->mPrevTouchPos.z = 0;
    for (j = 0; j < 3; j++) {
        control->mFrontOrder[j] = -1;
        control->mFrontPos[j].x = 0;
        control->mFrontPos[j].y = 0;
        control->mFrontPos[j].z = 0;
    }
    control->mLastFrontOrder = -1;
    control->mFrontViewPos.x = 0;
    control->mFrontViewPos.y = 0;
    control->mFrontViewPos.z = 0;
    control->mExitCode = 0;
    control->mNewItemStep = 0;
    control->mNewItem.mKind = -1;
    control->mNewItem.mItemId = -1;
    control->mWalkMeetStep = 0;
    control->mMeetResult = 3;
    control->mServings = 0;
    control->mLearnedDogIndex = -1;
    control->mLearnedTrickIndex = -1;
    control->mNamedDogIndex = -1;
    control->mNamedTrickIndex = -1;
    control->mLessonResult = 0;
    control->mTutorialStep = -1;
    control->mTutorialEventKind = 0;
    control->mTutorialDogIndex = -1;
    control->mTutorialTrickIndex = -1;
    dogState = GetDog(0)->mSettleProgress;
    if (GetTutorialStage() < 1 && dogState >= 3 && dogState <= 4) {
        control->mMessageTimer = 0x708;
        control->mTutorialTimer = 0x2a30;
    } else {
        control->mMessageTimer = -1;
        control->mTutorialTimer = -1;
    }
    control->mTutorialDogAction = 0;
    control->mPendingMessage.mFileIndex = 0xffff;
    control->mPendingMessage.mIsMainScreen = 0;
    control->mPendingMessage.mMessageId = -1;
    control->mGuestStayTimer = -1;
    control->mLeaveTimer = -1;
    control->mPendingRequest = NULL;
    control->mUnlockItem = NULL;
    control->mUnlock = NULL;
    switch (gFieldSetup->mMode) {
        case 0:
            control->mFlags |= 1;
            control->mFlags |= 8;
            control->mFlags |= 2;
            control->mCanHearCallback = CanHearAndSetSampling;
            if (gIsTitlePending != 0) {
                control->mState = 1;
                RequestTitleScene();
            } else {
                switch (gFieldSetup->mLastActivity) {
                    case 12:
                        item = FindItem(0, gFieldSetup->mListItemId);
                        control->mState = 5;
                        RequestItemListScene(item->mCategory, gFieldSetup->mListItemId);
                        break;
                    case 4:
                    case 5:
                        if (GetLastActivityDogSlot() >= 0) {
                            control->mState = 2;
                            RequestHomeScene();
                        } else {
                            item = FindItem(0, gFieldSetup->mListItemId);
                            control->mState = 5;
                            RequestItemListScene(item->mCategory, gFieldSetup->mListItemId);
                        }
                        break;
                    case 8:
                    case 9:
                        control->mState = 7;
                        reg_GX_POWCNT |= 0x8000;
                        RequestMapScene();
                        ResetKeepButtons();
                        break;
                    case 10:
                    case 11:
                        if (gFieldSetup->mIsActivityDone != 0) {
                            control->mState = 2;
                            RequestHomeScene();
                        } else {
                            control->mState = 7;
                            reg_GX_POWCNT |= 0x8000;
                            RequestMapScene();
                            ResetKeepButtons();
                        }
                        break;
                    case 7:
                        if (IsInteriorOrderPending() != 0) {
                            control->mState = 2;
                            RequestHomeScene();
                        } else {
                            control->mState = 7;
                            reg_GX_POWCNT |= 0x8000;
                            RequestMapScene();
                            ResetKeepButtons();
                        }
                        break;
                    case 0:
                    case 1:
                    case 2:
                        if (GetLastActivityDogSlot() >= 0) {
                            control->mState = 2;
                            RequestHomeScene();
                        } else {
                            control->mState = 8;
                            reg_GX_POWCNT |= 0x8000;
                            RequestCompeSelectScene();
                            ResetKeepButtons();
                        }
                        break;
                    case 3:
                    case 6:
                        if (GetLastActivityDogSlot() >= 0) {
                            control->mState = 2;
                            RequestHomeScene();
                        } else {
                            control->mState = 4;
                            reg_GX_POWCNT |= 0x8000;
                            RequestMainMenuScene();
                            ResetKeepButtons();
                        }
                        break;
                    default:
                        control->mState = 2;
                        RequestHomeScene();
                        break;
                }
            }
            switch (gFieldSetup->mLastActivity) {
                case 3:
                    if (GetLastActivityDogSlot() >= 0) {
                        control->mPendingMessage.mFileIndex = 2;
                        control->mPendingMessage.mIsMainScreen = 0;
                        control->mPendingMessage.mMessageId = 0xd51;
                    }
                    break;
                case 0:
                case 1:
                case 2:
                    if (GetLastActivityDogSlot() >= 0) {
                        control->mPendingMessage.mFileIndex = 2;
                        control->mPendingMessage.mIsMainScreen = 0;
                        control->mPendingMessage.mMessageId = 0xc82;
                    }
                    break;
                case 4:
                case 5:
                    if (GetLastActivityDogSlot() >= 0) {
                        if (gFieldSetup->mStat7 >= 0x2329) {
                            control->mPendingMessage.mFileIndex = 2;
                            control->mPendingMessage.mIsMainScreen = 0;
                            control->mPendingMessage.mMessageId = 0xdb6;
                        } else if (gFieldSetup->mStat7 >= 0x1771) {
                            control->mPendingMessage.mFileIndex = 2;
                            control->mPendingMessage.mIsMainScreen = 0;
                            control->mPendingMessage.mMessageId = 0xdb7;
                        } else if (gFieldSetup->mStat7 >= 0xbb9) {
                            control->mPendingMessage.mFileIndex = 2;
                            control->mPendingMessage.mIsMainScreen = 0;
                            control->mPendingMessage.mMessageId = 0xdb8;
                        } else if (gFieldSetup->mStat7 >= 1) {
                            control->mPendingMessage.mFileIndex = 2;
                            control->mPendingMessage.mIsMainScreen = 0;
                            control->mPendingMessage.mMessageId = 0xdb9;
                        }
                    }
                    break;
                case 6:
                    if (GetLastActivityDogSlot() >= 0 && gFieldSetup->mIsNetPlayed == 1) {
                        control->mPendingMessage.mFileIndex = 2;
                        control->mPendingMessage.mIsMainScreen = 0;
                        control->mPendingMessage.mMessageId = 0xd21;
                    }
                    break;
                case -1:
                    if (gInteriorNoticePending != 0) {
                        control->mPendingMessage.mFileIndex = 2;
                        control->mPendingMessage.mIsMainScreen = 0;
                        control->mPendingMessage.mMessageId = 0xc84;
                        gInteriorNoticePending = 0;
                    }
                    break;
            }
            break;
        case 11:
            control->mFlags |= 1;
            control->mFlags |= 8;
            control->mFlags |= 2;
            control->mCanHearCallback = CanHearAndSetSampling;
            control->mState = 2;
            control->mGuestStayTimer = -2;
            if (HasNetPartnerItem() == 0) {
                control->mPendingMessage.mFileIndex = 2;
                control->mPendingMessage.mIsMainScreen = 0;
                control->mPendingMessage.mMessageId = 0xcf8;
            } else {
                SetBringingDogReadyIfNone((s8) gFieldSetup->mGuestDogIndex);
            }
            netFlag = gFieldWork->mNetArgs ? gFieldWork->mNetArgs->mUnk_04 : 0;
            if (netFlag != 0) {
                control->mPendingRequest = 1;
            }
            break;
        case 10:
            control->mFlags |= 1;
            control->mFlags |= 8;
            control->mFlags |= 2;
            control->mCanHearCallback = CanHearAndSetSampling;
            control->mLeaveTimer = -2;
            control->mState = 2;
            control->mPendingMessage.mFileIndex = 2;
            control->mPendingMessage.mIsMainScreen = 0;
            control->mPendingMessage.mMessageId = 0xd4f;
            break;
        case 18:
            control->mFlags |= 1;
            control->mFlags |= 8;
            control->mFlags |= 2;
            control->mCanHearCallback = CanHearAndSetSampling;
            control->mState = 2;
            control->mPendingMessage.mFileIndex = 2;
            control->mPendingMessage.mIsMainScreen = 0;
            control->mPendingMessage.mMessageId = 0xc8a;
            break;
        case 17:
            control->mFlags |= 1;
            control->mFlags |= 8;
            control->mFlags |= 2;
            control->mCanHearCallback = CanAlwaysHear;
            control->mState = 18;
            switch (gFieldSetup->mEventKind) {
                case 2:
                    control->mTutorialStep = 3;
                    control->mTutorialDogIndex = gFieldSetup->mDogIndex;
                    if (GetDog(control->mTutorialDogIndex)->mName[0] != 0) {
                        control->mPendingMessage.mFileIndex = 2;
                        control->mPendingMessage.mIsMainScreen = 0;
                        control->mPendingMessage.mMessageId = 0xc45;
                    } else {
                        control->mPendingMessage.mFileIndex = 2;
                        control->mPendingMessage.mIsMainScreen = 0;
                        control->mPendingMessage.mMessageId = 0xc30;
                    }
                    break;
                case 3:
                    control->mTutorialStep = 16;
                    control->mTutorialDogIndex = gFieldSetup->mDogIndex;
                    control->mPendingMessage.mFileIndex = 2;
                    control->mPendingMessage.mIsMainScreen = 0;
                    control->mPendingMessage.mMessageId = 0xc4e;
                    break;
            }
            break;
        case 12:
            control->mCanHearCallback = CanAlwaysHear;
            control->mState = 44;
            reg_GX_POWCNT &= ~0x8000;
            break;
        case 15:
            control->mFlags |= 1;
            control->mState = 2;
            break;
        case 2:
            control->mDogItemUse = 0;
            control->mState = 33;
            break;
        case 1:
            control->mFlags |= 0x10;
            control->mDogItemUse = 2;
            InitDiscDogCompeState(control);
            control->mInputCallback = GetFieldTapInput;
            control->mCanHearCallback = CanHearInDiscDogRound;
            break;
        case 3:
            control->mDogItemUse = 0;
            control->mInputCallback = GetFieldTapInput;
            reg_GX_POWCNT &= ~0x8000;
            if (gFieldWork->mCompeClass != 0) {
                control->mState = 27;
            } else {
                control->mState = 28;
                control->mLeaveTimer = -2;
                SetAgiMapVisible(1);
                control->mPendingMessage.mFileIndex = 6;
                control->mPendingMessage.mIsMainScreen = 1;
                control->mPendingMessage.mMessageId = 0x1edc;
            }
            break;
        case 4:
            control->mFlags |= 2;
            control->mDogItemUse = 0;
            control->mState = 30;
            control->mInputCallback = GetFieldTapInput;
            control->mCanHearCallback = CanHearInDogShowRound;
            reg_GX_POWCNT &= ~0x8000;
            break;
        l1:
            if (unused != 0) {
                break;
            }
            break;
        case 0x8003:
            control->mDogItemUse = 2;
            control->mState = 45;
            reg_GX_POWCNT &= ~0x8000;
            goto l1;
        case 7:
            control->mDogItemUse = 0;
            control->mState = 34;
            hasNetItem = 0;
            if (gFieldWork->mNetArgs != NULL && gFieldWork->mNetArgs->mItem.mKind != -1) {
                hasNetItem = 1;
            }
            if (hasNetItem != 0) {
                control->mItemId = 113;
                if (control->mItemId != -1) {
                    if (control->mItemLoadState == 0) {
                        control->mItemLoadState = 1;
                    } else {
                        RequestFieldItemCreate(control);
                    }
                }
            }
            break;
        case 6:
            control->mDogItemUse = 0;
            control->mState = 35;
            break;
        case 8:
            control->mFlags |= 1;
            control->mDogItemUse = 0;
            control->mState = 38;
            control->mItemId = 110;
            if (control->mItemId != -1) {
                if (control->mItemLoadState == 0) {
                    control->mItemLoadState = 1;
                } else {
                    RequestFieldItemCreate(control);
                }
            }
            reg_GX_POWCNT &= ~0x8000;
            break;
        case 16:
            control->mFlags |= 1;
            control->mDogItemUse = 2;
            control->mState = 39;
            control->mItemId = gFieldSetup->mItemId;
            if (control->mItemId != -1) {
                if (control->mItemLoadState == 0) {
                    control->mItemLoadState = 1;
                } else {
                    RequestFieldItemCreate(control);
                }
            }
            reg_GX_POWCNT &= ~0x8000;
            break;
        case 9:
            control->mFlags |= 8;
            control->mCanHearCallback = CanAlwaysHear;
            control->mDogItemUse = 0;
            if (gWalkRun->mIsFirstPass != 0) {
                control->mState = 40;
                OpenMessageWindow(7, 0x1f41, NULL, NULL, 1);
            } else {
                control->mState = 42;
                reg_GX_POWCNT &= ~0x8000;
            }
            break;
        case 13:
            control->mDogItemUse = 0;
            control->mState = 45;
            break;
        case 14:
            control->mDogItemUse = 0;
            control->mState = 45;
            break;
        case 0x8005:
            control->mDogItemUse = 0;
            control->mState = 45;
            break;
        case 0xc000:
            control->mState = 45;
            break;
        case 0xc002:
            control->mState = 45;
            break;
    }
    gFieldControl = control;
    SetDebugMonitorCallback(9, GetOwnerProfileWrapper);
    return control;
}

s32 gInteriorNoticePending;

struct FieldControl **ClearFieldControlPointer(void) {
    gFieldControl = NULL;
    return &gFieldControl;
}

struct OwnedItem *GetItemSlotWrapper(s32 index) {
    return GetItemSlot(index);
}

struct FieldControl *gFieldControl;

void OpenPendingFieldMessage(struct FieldControl *control) {
    struct PendingMessage *message;
    s32 file;

    message = &control->mPendingMessage;
    file = control->mPendingMessage.mFileIndex;
    if (file == 0xffff) {
        return;
    }
    if (message->mIsMainScreen != 0) {
        OpenMessageWindow(file, message->mMessageId, NULL, GetFieldMessageInsert, 1);
    } else {
        OpenMessageWindow(file, message->mMessageId, NULL, GetFieldMessageInsert, NULL);
    }
    message->mFileIndex = 0xffff;
    message->mIsMainScreen = 0;
    message->mMessageId = -1;
}

BOOL IsAnyDogPresent(void) {
    s32 found;
    s16 i;
    void *dog;

    found = 0;
    for (i = 0; i < 3; i++) {
        dog = GetDogObject(i);
        if (dog != NULL && GetDogAbsentBit(dog) == 0) {
            found = 1;
            break;
        }
    }
    return found;
}

void UpdateFieldMessageTimer(struct FieldControl *control) {
    s32 timer;

    timer = control->mMessageTimer;
    if (timer < 0) {
        return;
    }
    if (gMessageWindow->mState != 0) {
        return;
    }
    if (timer > 0) {
        control->mMessageTimer = timer - 1;
    }
    if (control->mMessageTimer != 0) {
        return;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 1) {
        OpenMessageWindow(2, 0xc44, NULL, GetFirstDogMessageInsert, NULL);
    } else {
        OpenMessageWindow(2, 0xc44, 0, GetFirstDogMessageInsert, 1);
    }
    control->mMessageTimer = 0x708;
}

BOOL TryLeaveIdleField(struct FieldControl *control) {
    s32 leaving;

    leaving = 0;
    if (control->mNoKeyTouchFrames >= 0x2a30) {
        control->mStep = 2;
        control->mStateFrames = leaving;
        control->mExitCode = 7;
        leaving = 1;
    }
    return leaving;
}

s32 GetDiscThrowDistance(void) {
    struct FieldControl *control;
    s32 itemIndex;
    struct Field *field;
    s32 v4;
    struct ItemObject *item;
    s32 distance;
    Vec3 itemPos;
    enum { func_020dc900_enum } v8;

    control = gFieldControl;
    if (control->mCatchKind == -2) {
        itemIndex = control->mItemIndex;
        field = gField;
        v4 = field->mRadius;
        v8 = func_020dc900_enum;
        item = GetItemOrNull_inline(itemIndex);
        if (!item) {
            return v8;
        }
        if (item->mStatus.mState == 3) {
            return v8;
        }
        itemPos = item->mMotion.mPos;
        distance = v4 + field->mOffsetZ - itemPos.z;
        if (distance < 0) {
            distance = 0;
        }
        return distance;
    }
    return control->mThrowDistance;
}

s32 ComputeDiscCatchPoints(s32 catchKind, s32 *rankOut, s32 *distanceOut) {
    struct Field *field;
    s32 itemIndex;
    s16 points;
    s32 distance;
    s32 v5;
    struct ItemObject *item;
    s32 rank;
    s32 v9;
    Vec3 b0;

    field = gField;
    itemIndex = gFieldControl->mItemIndex;
    points = 0;
    distance = 0;
    v5 = field->mRadius;
    if (itemIndex < 0 || gItemManager->mItemCount <= itemIndex) {
        item = NULL;
    } else {
        item = gItemManager->mItems[itemIndex];
    }
    if (item && item->mStatus.mState != 3) {
        b0 = item->mMotion.mPos;
        distance = v5 + field->mOffsetZ - b0.z;
        if (distance < 0) {
            distance = 0;
        }
    }
    *distanceOut = distance;
    if (distance >= 0x5a000) {
        rank = 5;
    } else if (distance >= 0x46000) {
        rank = 4;
    } else if (distance >= 0x32000) {
        rank = 3;
    } else if (distance >= 0x1e000) {
        rank = 2;
    } else if (distance >= 0xa000) {
        rank = 1;
    } else {
        rank = 0;
    }
    if (rank > 0) {
        v9 = 0;
        if (catchKind >= 2) {
            v9 = 1;
        }
        points = v9 + ((rank - 1 << 1) + 1);
    }
    *rankOut = rank;
    return points;
}
