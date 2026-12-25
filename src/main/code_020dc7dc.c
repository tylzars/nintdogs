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

void RequestFieldStateEx(struct Unk0203b934_108 *control, s32 state, s32 arg) {
    control->mUnk_28 = state;
    control->mUnk_80 = control->mUnk_26;
    control->mUnk_2e = 4;
    control->mUnk_30 = 0;
    switch (state) {
        case 5:
            gItemListPrevState = control->mUnk_26;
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

void RequestFieldState(struct Unk0203b934_108 *control, s32 state) {
    RequestFieldStateEx(control, state, -1);
}

void RequestFieldDogInfo(struct Unk0203b934_108 *control, s32 dog) {
    RequestFieldStateEx(control, 0xb, dog);
}

BOOL TryFinishFieldEnter(struct Unk0203b934_108 *control) {
    s32 ready;

    ready = 0;
    if (AreBrightnessFadesClear() != 0) {
        ready = 1;
        control->mUnk_2e = ready;
        control->mUnk_30 = 0;
    }
    return ready;
}

void StartFieldLeave(struct Unk0203b934_108 *control, s32 screens) {
    control->mUnk_2c = screens;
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

BOOL IsFieldLeaveDone(struct Unk0203b934_108 *control) {
    s32 fadeFlags;
    s32 done;
    struct Console *console;
    enum { func_020deb98_enum } v4;

    fadeFlags = control->mUnk_2c;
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
    if ((data_02159e94->mUnk_82.mFlags & 2) != 0) {
        result = 0;
    }
    return result;
}

static inline s32 GetRecognizedIndex(struct Unk02158ac4 *recognizer) {
    return recognizer ? recognizer->mResult : -1;
}
// Stores what was heard or tapped this frame; in a lesson, starts it or shows why not
void UpdateHeardInput(struct Unk0203b934_108 *control) {
    s32 keepTimer;
    struct Console *console;
    struct Unk02158ac4 *voice;
    s32 dog;
    s32 dogIndex;
    void *dogData;
    struct Unk0214d750B *clock;
    s32 refusal;
    s32 callValue;
    struct DogSaveData *record;

    control->mUnk_38 = 0;
    control->mUnk_3a = 0;
    keepTimer = control->mUnk_46;
    if (keepTimer > 0) {
        control->mUnk_46 = keepTimer - 1;
        if (control->mUnk_46 <= 0) {
            control->mUnk_44 = 0;
        }
    }
    console = gConsole;
    if (console && console->mKeepPressDone == 3) {
        dogIndex = GetSelectedDogIndex();
        if (dogIndex >= 0) {
            dogData = GetDogObject(dogIndex);
            record = GetDogSaveData(dogData);
            clock = gClockAndTouch;
            refusal = GetTrickLessonRefusal(record, &clock->mUnk_1c, &clock->mUnk_2c);
            SetDogSavePending(dogData);
            if (refusal == TRICK_REFUSAL_NONE) {
                if (StartDogTrickLesson(dogData) != 0) {
                    control->mUnk_34 = -4;
                    control->mUnk_38 |= (1 << dogIndex);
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
    } else if (control->mUnk_4c(control) != 0) {
        voice = gMicRecognizer;
        if (GetRecognizedIndex(voice) != -1) {
            control->mUnk_34 = GetRecognizedIndex(voice);
            dog = gMicRecognizer->mResultSlot;
            if (dog >= 0) {
                control->mUnk_38 |= (1 << dog);
            }
        } else if (voice->mUnk_10 != 0) {
            control->mUnk_34 = -5;
            control->mUnk_38 = 0xffff;
            control->mUnk_3a = 1;
            control->mUnk_44 = control->mUnk_38;
            control->mUnk_46 = 0x3c;
        }
    }
    if (control->mUnk_34 != -1) {
        return;
    }
    callValue = control->mUnk_48(control);
    if (callValue < 0) {
        return;
    }
    control->mUnk_34 = -2;
    control->mUnk_38 = 0xffff;
    if (control->mUnk_44 != 0) {
        control->mUnk_3a = 1;
    } else {
        control->mUnk_3a = callValue;
    }
    control->mUnk_44 = control->mUnk_38;
    control->mUnk_46 = 0x3c;
}

void UpdateDogItemInUse(struct Unk0203b934_108 *control) {
    s16 i;
    s16 j;
    void *dog;
    s32 itemIndex;
    struct ItemObject *item;
    s32 itemState;

    control->mUnk_24 = 0;
    for (i = 0; i < 3; i++) {
        if (GetDogObject(i) != NULL && func_02026fc8() != 0) {
            control->mUnk_24 = 1;
            return;
        }
    }
    for (j = 0; j < 3; j++) {
        dog = GetDogObject(j);
        if (dog != NULL && DoesDogTargetOrHoldItem(dog) != 0) {
            control->mUnk_24 = 2;
            return;
        }
    }
    itemIndex = data_02159e94->mUnk_7a;
    item = itemIndex < 0 || gItemManager->mItemCount <= itemIndex ? NULL : gItemManager->mItems[itemIndex];
    if (!item) {
        return;
    }
    itemState = item->mStatus.mState;
    if (itemState != 2 && itemState != 3) {
        return;
    }
    control->mUnk_24 = 2;
}

s32 CanNeverHear(void) {
    return 0;
}

// FALSE while a dog is brought away (display swap set); pauses or resumes voice sampling by item
s32 CanHearAndSetSampling(struct Unk0203b934_108 *control) {
    s32 allowed;
    s32 itemId;
    s32 micOn;

    allowed = 1;
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 1 && IsBringingDogAway() != 0) {
        allowed = 0;
    }
    itemId = control->mUnk_7c;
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

s32 CanHearInDiscDogRound(struct Unk0203b934_108 *control) {
    return (control->mUnk_20 & 1) != 0;
}

s32 CanHearInDogShowRound(void) {
    s32 allowed;
    struct FieldModeWork *work;
    s32 inState;

    allowed = 0;
    work = data_02159e74->mUnk_04;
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

void UpdateFieldControl(struct Unk0203b934_108 *control) {
    struct FieldCamera *camera;
    struct Unk020e85f4B *touchOffset;
    struct MicBlowResult *micInput;
    s32 replayed;
    s32 pixelScale;
    s16 i;

    camera = control->mUnk_1c;
    touchOffset = control->mUnk_86B;
    UpdateFieldItemLoad(control);
    control->mUnk_70 = 1;
    if ((control->mUnk_20 & 1) != 0) {
        control->mUnk_82 = gTouchState;
    } else {
        ResetTouchState(&control->mUnk_82);
    }
    control->mUnk_b4 &= ~2;
    if (control->mUnk_b6 != -1) {
        control->mUnk_b4 &= ~1;
    }
    control->mUnk_b6 = -1;
    if ((data_02159e94->mUnk_82.mFlags & 2) != 0) {
        SetTouchCenterOffset(touchOffset, control->mUnk_82.mX, control->mUnk_82.mY);
        control->mUnk_86B[1] = *touchOffset;
        control->mUnk_86B[2] = *touchOffset;
        control->mUnk_94 = 0;
        control->mUnk_98 = 0;
        control->mUnk_b4 |= 1;
        control->mUnk_b8 = 0x78;
        control->mUnk_bc = 0;
        control->mUnk_c0 = 0;
    } else if ((data_02159e94->mUnk_82.mFlags & 1) != 0) {
        control->mUnk_86B[2] = control->mUnk_86B[1];
        control->mUnk_86B[1] = control->mUnk_86B[0];
        SetTouchCenterOffset(touchOffset, control->mUnk_82.mX, control->mUnk_82.mY);
        control->mUnk_b8 = 0x78;
        control->mUnk_bc = 0;
        control->mUnk_c0 = 0;
        control->mUnk_94 = MUL_FIXED12_ROUNDED_S64(control->mUnk_86B[0].mUnk_00 - control->mUnk_86B[2].mUnk_00, 0xb36);
        control->mUnk_98 = MUL_FIXED12_ROUNDED_S64(control->mUnk_86B[0].mUnk_02 - control->mUnk_86B[2].mUnk_02, 0xb36);
    } else {
        if (control->mUnk_b8 != 0) {
            control->mUnk_b8--;
        }
        if ((u16) (gKeyState.mDown & 0xcf3) == 0 && control->mUnk_34 < 0 && (reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
            if (control->mUnk_bc < 0xe10) {
                control->mUnk_bc++;
            }
        } else {
            control->mUnk_bc = 0;
        }
        if (gFieldSetup->mUnk_00 == 0) {
            if ((u16) (gKeyState.mDown & 0xcf3) == 0) {
                if (control->mUnk_c0 < 0x2a30) {
                    control->mUnk_c0++;
                }
            } else {
                control->mUnk_c0 = 0;
            }
        }
    }
    micInput = gMicRecognizer->mUnk_0c;
    control->mUnk_c4 = 0;
    if (IsShortLoudSoundEnded(micInput) != 0) {
        control->mUnk_c4 |= 1;
    }
    if (IsLoudSoundSustained(micInput) != 0) {
        control->mUnk_c4 |= 2;
    }
    if ((control->mUnk_20 & 2) != 0 && control->mUnk_2e == 1) {
        control->mUnk_34 = -1;
        if (control->mUnk_3c != -1) {
            replayed = 0;
            if (control->mUnk_3c == -4) {
                if (StartDogTrickLesson(GetDogObject(GetSelectedDogIndex())) != 0) {
                    control->mUnk_34 = control->mUnk_3c;
                    control->mUnk_3a = control->mUnk_42;
                    control->mUnk_38 = control->mUnk_40;
                    replayed = 1;
                }
            } else {
                control->mUnk_34 = control->mUnk_3c;
                control->mUnk_3a = control->mUnk_42;
                control->mUnk_38 = control->mUnk_40;
                replayed = 1;
            }
            if (replayed != 0) {
                control->mUnk_3c = -1;
                control->mUnk_42 = 0;
                control->mUnk_40 = 0;
            }
        } else {
            UpdateHeardInput(control);
        }
    }
    if (control->mUnk_130 >= 0) {
        control->mUnk_130--;
        if (control->mUnk_130 == 0) {
            control->mUnk_130 = -3;
            control->mUnk_138 = 2;
        }
    }
    if (control->mUnk_134 >= 0) {
        control->mUnk_134--;
        if (control->mUnk_134 == 0) {
            control->mUnk_134 = -3;
        }
    }
    if (control->mUnk_74 > 0) {
        control->mUnk_74--;
    }
    switch (control->mUnk_26) {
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
    if ((control->mUnk_20 & 8) != 0) {
        UpdateDogItemInUse(control);
    }
    if (control->mUnk_70 != 0) {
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
        control->mUnk_a8 = control->mUnk_9c;
        pixelScale = MUL_FIXED12_ROUNDED_S64(
            MUL_FIXED12_ROUNDED_S64(DivideUnlessZero(camera->mCamera.mFovSin, camera->mCamera.mFovCos), 0x6018), 0x2b);
        AddScaledVec3(-0x6018, &backAxis, &control->mUnk_1c->mCamera.mPos, &control->mUnk_9c);
        rightEdge = control->mUnk_9c;
        leftEdge = rightEdge;
        AddScaledVec3(pixelScale * touchOffset->mUnk_00, &rightAxis, &control->mUnk_9c, &control->mUnk_9c);
        AddScaledVec3(pixelScale * touchOffset->mUnk_02, &upAxis, &control->mUnk_9c, &control->mUnk_9c);
        GetFieldCameraPos(&viewDir);
        if (control->mUnk_cc != -1) {
            u16 yaw;
            s32 planeDistance;

            yaw = FX_Atan2Idx(-viewDir.x, -viewDir.z);
            forward.x = SIN_OF_ANGLE(yaw);
            forward.y = 0;
            forward.z = COS_OF_ANGLE(yaw);
            side.x = -forward.z;
            side.y = 0;
            side.z = forward.x;
            planeDistance = 0x2008 - gField->mUnk_0c;
            planeOffset.x = MUL_FIXED12_ROUNDED_S64(forward.x, planeDistance);
            planeOffset.y = MUL_FIXED12_ROUNDED_S64(forward.y, planeDistance);
            planeOffset.z = MUL_FIXED12_ROUNDED_S64(forward.z, planeDistance);
            GetTouchPointFacingCamera(control, &frontPoint, &planeOffset);
            AddScaledVec3(pixelScale * -0x7f, &side, &leftEdge, &leftEdge);
            AddScaledVec3(pixelScale * 0x80, &side, &rightEdge, &rightEdge);
            ComputeLinePlanePoint(&leftLimit, &viewDir, &leftEdge, &planeOffset, &forward);
            ComputeLinePlanePoint(&rightLimit, &viewDir, &rightEdge, &planeOffset, &forward);
            for (i = 0; i < 3; i++) {
                control->mUnk_d0[i] = frontPoint;
            }
            for (i = 0; i < 3; i++) {
                if (control->mUnk_c6[i] != -1) {
                    frontDogs[control->mUnk_c6[i]] = GetDogObject(i);
                }
            }
            switch (control->mUnk_cc) {
                case 1:
                    AddScaledVec3(-GetDogCollisionRadius(frontDogs[0]), &side, &frontPoint, &control->mUnk_d0[0]);
                    AddScaledVec3(GetDogCollisionRadius(frontDogs[1]), &side, &frontPoint, &control->mUnk_d0[1]);
                    break;
                case 2: {
                    struct DogObject *middleDog = frontDogs[1];

                    AddScaledVec3(-(GetDogCollisionRadius(frontDogs[0]) + GetDogCollisionRadius(middleDog)), &side,
                                  &frontPoint, &control->mUnk_d0[0]);
                    AddScaledVec3(GetDogCollisionRadius(frontDogs[2]) + GetDogCollisionRadius(middleDog), &side,
                                  &frontPoint, &control->mUnk_d0[2]);
                    break;
                }
            }
            AddScaledVec3(-GetDogCollisionRadius(frontDogs[0]), &side, &control->mUnk_d0[0], &leftOver);
            AddScaledVec3(GetDogCollisionRadius(frontDogs[control->mUnk_cc]), &side,
                          &control->mUnk_d0[control->mUnk_cc], &rightOver);
            leftOver.x -= leftLimit.x;
            leftOver.z -= leftLimit.z;
            rightOver.x -= rightLimit.x;
            rightOver.z -= rightLimit.z;
            if (MUL_FIXED12_ROUNDED_S64(leftOver.x, side.x) + MUL_FIXED12_ROUNDED_S64(leftOver.z, side.z) < 0) {
                for (i = 0; i <= control->mUnk_cc; i++) {
                    control->mUnk_d0[i].x -= leftOver.x;
                    control->mUnk_d0[i].z -= leftOver.z;
                }
            }
            if (MUL_FIXED12_ROUNDED_S64(rightOver.x, side.x) + MUL_FIXED12_ROUNDED_S64(rightOver.z, side.z) > 0) {
                for (i = 0; i <= control->mUnk_cc; i++) {
                    control->mUnk_d0[i].x -= rightOver.x;
                    control->mUnk_d0[i].z -= rightOver.z;
                }
            }
        }
        if (control->mUnk_b8 != 0) {
            control->mUnk_f4 = frontPoint;
        } else {
            control->mUnk_f4 = control->mUnk_1c->mCamera.mPos;
        }
    }
    {
        Vec3 movement;

        VEC_Subtract(&control->mUnk_9c, &control->mUnk_a8, &movement);
        UpdateMoveLevel(&control->mUnk_50, &movement, 0, control->mUnk_34 != -1, 0);
    }
    control->mUnk_10e = -1;
    control->mUnk_110 = -1;
}

struct Unk0203b934_108 *CreateFieldControl(void *heap, s32 unused) {
    struct Unk0203b934_108 *control;
    s16 i;
    s16 j;
    struct ItemEntry *item;
    s32 netFlag;
    s32 hasNetItem;
    u32 dogState;

    control = HeapAlloc(heap, 0x144);
    InitObjectNode(&control->mUnk_00, 0xff);
    SetNodeUpdateCallback(&control->mUnk_00, UpdateFieldControl);
    control->mUnk_1c = GetFieldCamera();
    control->mUnk_20 = 0;
    control->mUnk_24 = 0;
    control->mUnk_26 = 2;
    control->mUnk_28 = 0;
    control->mUnk_2a = 0;
    control->mUnk_2c = 0;
    control->mUnk_2e = 0;
    control->mUnk_30 = 0;
    control->mUnk_34 = -1;
    control->mUnk_3a = 0;
    control->mUnk_38 = 0;
    control->mUnk_3c = -1;
    control->mUnk_42 = 0;
    control->mUnk_40 = 0;
    control->mUnk_44 = 0;
    control->mUnk_46 = 0;
    control->mUnk_48 = GetButtonInput;
    control->mUnk_4c = CanNeverHear;
    control->mUnk_50 = 0;
    control->mUnk_54 = 0;
    control->mUnk_56 = 0;
    control->mUnk_58 = -2;
    control->mUnk_5a = 0;
    control->mUnk_5c = 0;
    control->mUnk_5e = 0;
    control->mUnk_60 = 0;
    control->mUnk_64 = 0;
    control->mUnk_66 = 0;
    control->mUnk_68 = -1;
    control->mUnk_6a = 0;
    control->mUnk_70 = 1;
    control->mUnk_6c = -1;
    control->mUnk_74 = 0;
    control->mUnk_76 = 0;
    control->mUnk_78 = 0;
    control->mUnk_7a = 0;
    control->mUnk_7c = -1;
    control->mUnk_7e = -1;
    control->mUnk_80 = 0;
    ResetTouchState(&control->mUnk_82);
    control->mUnk_b4 = 0;
    control->mUnk_b6 = -1;
    control->mUnk_b8 = 0;
    control->mUnk_bc = 0;
    for (i = 0; i < 3; i++) {
        control->mUnk_86B[i].mUnk_00 = 0;
        control->mUnk_86B[i].mUnk_02 = 0;
    }
    control->mUnk_94 = 0;
    control->mUnk_98 = 0;
    control->mUnk_c4 = 0;
    control->mUnk_9c.x = 0;
    control->mUnk_9c.y = 0;
    control->mUnk_9c.z = 0;
    control->mUnk_a8.x = 0;
    control->mUnk_a8.y = 0;
    control->mUnk_a8.z = 0;
    for (j = 0; j < 3; j++) {
        control->mUnk_c6[j] = -1;
        control->mUnk_d0[j].x = 0;
        control->mUnk_d0[j].y = 0;
        control->mUnk_d0[j].z = 0;
    }
    control->mUnk_cc = -1;
    control->mUnk_f4.x = 0;
    control->mUnk_f4.y = 0;
    control->mUnk_f4.z = 0;
    control->mUnk_100 = 0;
    control->mUnk_102 = 0;
    control->mUnk_104.mUnk_00 = -1;
    control->mUnk_104.mUnk_02 = -1;
    control->mUnk_108 = 0;
    control->mUnk_10a = 3;
    control->mUnk_10c = 0;
    control->mUnk_10e = -1;
    control->mUnk_110 = -1;
    control->mUnk_112 = -1;
    control->mUnk_114 = -1;
    control->mUnk_116 = 0;
    control->mUnk_118 = -1;
    control->mUnk_11a = 0;
    control->mUnk_11c = -1;
    control->mUnk_11e = -1;
    dogState = GetDog(0)->mUnk_72;
    if (GetTutorialStage() < 1 && dogState >= 3 && dogState <= 4) {
        control->mUnk_120 = 0x708;
        control->mUnk_122 = 0x2a30;
    } else {
        control->mUnk_120 = -1;
        control->mUnk_122 = -1;
    }
    control->mUnk_124 = 0;
    control->mUnk_128.mUnk_00 = 0xffff;
    control->mUnk_128.mUnk_02 = 0;
    control->mUnk_128.mUnk_04 = -1;
    control->mUnk_130 = -1;
    control->mUnk_134 = -1;
    control->mUnk_138 = NULL;
    control->mUnk_13c = NULL;
    control->mUnk_140 = NULL;
    switch (gFieldSetup->mUnk_00) {
        case 0:
            control->mUnk_20 |= 1;
            control->mUnk_20 |= 8;
            control->mUnk_20 |= 2;
            control->mUnk_4c = CanHearAndSetSampling;
            if (gIsTitlePending != 0) {
                control->mUnk_26 = 1;
                RequestTitleScene();
            } else {
                switch (gFieldSetup->mUnk_0c) {
                    case 12:
                        item = FindItem(0, gFieldSetup->mUnk_18);
                        control->mUnk_26 = 5;
                        RequestItemListScene(item->mCategory, gFieldSetup->mUnk_18);
                        break;
                    case 4:
                    case 5:
                        if (GetLastActivityDogSlot() >= 0) {
                            control->mUnk_26 = 2;
                            RequestHomeScene();
                        } else {
                            item = FindItem(0, gFieldSetup->mUnk_18);
                            control->mUnk_26 = 5;
                            RequestItemListScene(item->mCategory, gFieldSetup->mUnk_18);
                        }
                        break;
                    case 8:
                    case 9:
                        control->mUnk_26 = 7;
                        reg_GX_POWCNT |= 0x8000;
                        RequestMapScene();
                        ResetKeepButtons();
                        break;
                    case 10:
                    case 11:
                        if (gFieldSetup->mUnk_12 != 0) {
                            control->mUnk_26 = 2;
                            RequestHomeScene();
                        } else {
                            control->mUnk_26 = 7;
                            reg_GX_POWCNT |= 0x8000;
                            RequestMapScene();
                            ResetKeepButtons();
                        }
                        break;
                    case 7:
                        if (IsInteriorOrderPending() != 0) {
                            control->mUnk_26 = 2;
                            RequestHomeScene();
                        } else {
                            control->mUnk_26 = 7;
                            reg_GX_POWCNT |= 0x8000;
                            RequestMapScene();
                            ResetKeepButtons();
                        }
                        break;
                    case 0:
                    case 1:
                    case 2:
                        if (GetLastActivityDogSlot() >= 0) {
                            control->mUnk_26 = 2;
                            RequestHomeScene();
                        } else {
                            control->mUnk_26 = 8;
                            reg_GX_POWCNT |= 0x8000;
                            RequestCompeSelectScene();
                            ResetKeepButtons();
                        }
                        break;
                    case 3:
                    case 6:
                        if (GetLastActivityDogSlot() >= 0) {
                            control->mUnk_26 = 2;
                            RequestHomeScene();
                        } else {
                            control->mUnk_26 = 4;
                            reg_GX_POWCNT |= 0x8000;
                            RequestMainMenuScene();
                            ResetKeepButtons();
                        }
                        break;
                    default:
                        control->mUnk_26 = 2;
                        RequestHomeScene();
                        break;
                }
            }
            switch (gFieldSetup->mUnk_0c) {
                case 3:
                    if (GetLastActivityDogSlot() >= 0) {
                        control->mUnk_128.mUnk_00 = 2;
                        control->mUnk_128.mUnk_02 = 0;
                        control->mUnk_128.mUnk_04 = 0xd51;
                    }
                    break;
                case 0:
                case 1:
                case 2:
                    if (GetLastActivityDogSlot() >= 0) {
                        control->mUnk_128.mUnk_00 = 2;
                        control->mUnk_128.mUnk_02 = 0;
                        control->mUnk_128.mUnk_04 = 0xc82;
                    }
                    break;
                case 4:
                case 5:
                    if (GetLastActivityDogSlot() >= 0) {
                        if (gFieldSetup->mUnk_14 >= 0x2329) {
                            control->mUnk_128.mUnk_00 = 2;
                            control->mUnk_128.mUnk_02 = 0;
                            control->mUnk_128.mUnk_04 = 0xdb6;
                        } else if (gFieldSetup->mUnk_14 >= 0x1771) {
                            control->mUnk_128.mUnk_00 = 2;
                            control->mUnk_128.mUnk_02 = 0;
                            control->mUnk_128.mUnk_04 = 0xdb7;
                        } else if (gFieldSetup->mUnk_14 >= 0xbb9) {
                            control->mUnk_128.mUnk_00 = 2;
                            control->mUnk_128.mUnk_02 = 0;
                            control->mUnk_128.mUnk_04 = 0xdb8;
                        } else if (gFieldSetup->mUnk_14 >= 1) {
                            control->mUnk_128.mUnk_00 = 2;
                            control->mUnk_128.mUnk_02 = 0;
                            control->mUnk_128.mUnk_04 = 0xdb9;
                        }
                    }
                    break;
                case 6:
                    if (GetLastActivityDogSlot() >= 0 && gFieldSetup->mUnk_16 == 1) {
                        control->mUnk_128.mUnk_00 = 2;
                        control->mUnk_128.mUnk_02 = 0;
                        control->mUnk_128.mUnk_04 = 0xd21;
                    }
                    break;
                case -1:
                    if (gInteriorNoticePending != 0) {
                        control->mUnk_128.mUnk_00 = 2;
                        control->mUnk_128.mUnk_02 = 0;
                        control->mUnk_128.mUnk_04 = 0xc84;
                        gInteriorNoticePending = 0;
                    }
                    break;
            }
            break;
        case 11:
            control->mUnk_20 |= 1;
            control->mUnk_20 |= 8;
            control->mUnk_20 |= 2;
            control->mUnk_4c = CanHearAndSetSampling;
            control->mUnk_26 = 2;
            control->mUnk_130 = -2;
            if (HasNetPartnerItem() == 0) {
                control->mUnk_128.mUnk_00 = 2;
                control->mUnk_128.mUnk_02 = 0;
                control->mUnk_128.mUnk_04 = 0xcf8;
            } else {
                SetBringingDogReadyIfNone((s8) gFieldSetup->mUnk_1c);
            }
            netFlag = data_02159e74->mUnk_38 ? data_02159e74->mUnk_38->mUnk_04 : 0;
            if (netFlag != 0) {
                control->mUnk_138 = 1;
            }
            break;
        case 10:
            control->mUnk_20 |= 1;
            control->mUnk_20 |= 8;
            control->mUnk_20 |= 2;
            control->mUnk_4c = CanHearAndSetSampling;
            control->mUnk_134 = -2;
            control->mUnk_26 = 2;
            control->mUnk_128.mUnk_00 = 2;
            control->mUnk_128.mUnk_02 = 0;
            control->mUnk_128.mUnk_04 = 0xd4f;
            break;
        case 18:
            control->mUnk_20 |= 1;
            control->mUnk_20 |= 8;
            control->mUnk_20 |= 2;
            control->mUnk_4c = CanHearAndSetSampling;
            control->mUnk_26 = 2;
            control->mUnk_128.mUnk_00 = 2;
            control->mUnk_128.mUnk_02 = 0;
            control->mUnk_128.mUnk_04 = 0xc8a;
            break;
        case 17:
            control->mUnk_20 |= 1;
            control->mUnk_20 |= 8;
            control->mUnk_20 |= 2;
            control->mUnk_4c = CanAlwaysHear;
            control->mUnk_26 = 18;
            switch (gFieldSetup->mUnk_1a) {
                case 2:
                    control->mUnk_118 = 3;
                    control->mUnk_11c = gFieldSetup->mUnk_0e;
                    if (GetDog(control->mUnk_11c)->mName[0] != 0) {
                        control->mUnk_128.mUnk_00 = 2;
                        control->mUnk_128.mUnk_02 = 0;
                        control->mUnk_128.mUnk_04 = 0xc45;
                    } else {
                        control->mUnk_128.mUnk_00 = 2;
                        control->mUnk_128.mUnk_02 = 0;
                        control->mUnk_128.mUnk_04 = 0xc30;
                    }
                    break;
                case 3:
                    control->mUnk_118 = 16;
                    control->mUnk_11c = gFieldSetup->mUnk_0e;
                    control->mUnk_128.mUnk_00 = 2;
                    control->mUnk_128.mUnk_02 = 0;
                    control->mUnk_128.mUnk_04 = 0xc4e;
                    break;
            }
            break;
        case 12:
            control->mUnk_4c = CanAlwaysHear;
            control->mUnk_26 = 44;
            reg_GX_POWCNT &= ~0x8000;
            break;
        case 15:
            control->mUnk_20 |= 1;
            control->mUnk_26 = 2;
            break;
        case 2:
            control->mUnk_24 = 0;
            control->mUnk_26 = 33;
            break;
        case 1:
            control->mUnk_20 |= 0x10;
            control->mUnk_24 = 2;
            InitDiscDogCompeState(control);
            control->mUnk_48 = GetFieldTapInput;
            control->mUnk_4c = CanHearInDiscDogRound;
            break;
        case 3:
            control->mUnk_24 = 0;
            control->mUnk_48 = GetFieldTapInput;
            reg_GX_POWCNT &= ~0x8000;
            if (data_02159e74->mUnk_00 != 0) {
                control->mUnk_26 = 27;
            } else {
                control->mUnk_26 = 28;
                control->mUnk_134 = -2;
                SetAgiMapVisible(1);
                control->mUnk_128.mUnk_00 = 6;
                control->mUnk_128.mUnk_02 = 1;
                control->mUnk_128.mUnk_04 = 0x1edc;
            }
            break;
        case 4:
            control->mUnk_20 |= 2;
            control->mUnk_24 = 0;
            control->mUnk_26 = 30;
            control->mUnk_48 = GetFieldTapInput;
            control->mUnk_4c = CanHearInDogShowRound;
            reg_GX_POWCNT &= ~0x8000;
            break;
        l1:
            if (unused != 0) {
                break;
            }
            break;
        case 0x8003:
            control->mUnk_24 = 2;
            control->mUnk_26 = 45;
            reg_GX_POWCNT &= ~0x8000;
            goto l1;
        case 7:
            control->mUnk_24 = 0;
            control->mUnk_26 = 34;
            hasNetItem = 0;
            if (data_02159e74->mUnk_38 != NULL && data_02159e74->mUnk_38->mItem.mUnk_00 != -1) {
                hasNetItem = 1;
            }
            if (hasNetItem != 0) {
                control->mUnk_7c = 113;
                if (control->mUnk_7c != -1) {
                    if (control->mUnk_76 == 0) {
                        control->mUnk_76 = 1;
                    } else {
                        RequestFieldItemCreate(control);
                    }
                }
            }
            break;
        case 6:
            control->mUnk_24 = 0;
            control->mUnk_26 = 35;
            break;
        case 8:
            control->mUnk_20 |= 1;
            control->mUnk_24 = 0;
            control->mUnk_26 = 38;
            control->mUnk_7c = 110;
            if (control->mUnk_7c != -1) {
                if (control->mUnk_76 == 0) {
                    control->mUnk_76 = 1;
                } else {
                    RequestFieldItemCreate(control);
                }
            }
            reg_GX_POWCNT &= ~0x8000;
            break;
        case 16:
            control->mUnk_20 |= 1;
            control->mUnk_24 = 2;
            control->mUnk_26 = 39;
            control->mUnk_7c = gFieldSetup->mUnk_10;
            if (control->mUnk_7c != -1) {
                if (control->mUnk_76 == 0) {
                    control->mUnk_76 = 1;
                } else {
                    RequestFieldItemCreate(control);
                }
            }
            reg_GX_POWCNT &= ~0x8000;
            break;
        case 9:
            control->mUnk_20 |= 8;
            control->mUnk_4c = CanAlwaysHear;
            control->mUnk_24 = 0;
            if (gWalkRun->mIsFirstPass != 0) {
                control->mUnk_26 = 40;
                OpenMessageWindow(7, 0x1f41, NULL, NULL, 1);
            } else {
                control->mUnk_26 = 42;
                reg_GX_POWCNT &= ~0x8000;
            }
            break;
        case 13:
            control->mUnk_24 = 0;
            control->mUnk_26 = 45;
            break;
        case 14:
            control->mUnk_24 = 0;
            control->mUnk_26 = 45;
            break;
        case 0x8005:
            control->mUnk_24 = 0;
            control->mUnk_26 = 45;
            break;
        case 0xc000:
            control->mUnk_26 = 45;
            break;
        case 0xc002:
            control->mUnk_26 = 45;
            break;
    }
    data_02159e94 = control;
    SetDebugMonitorCallback(9, GetOwnerProfileWrapper);
    return control;
}

s32 gInteriorNoticePending;

struct Unk0203b934_108 **ClearFieldControlPointer(void) {
    data_02159e94 = NULL;
    return &data_02159e94;
}

struct OwnedItem *GetItemSlotWrapper(s32 index) {
    return GetItemSlot(index);
}

struct Unk0203b934_108 *data_02159e94;

void OpenPendingFieldMessage(struct Unk0203b934_108 *control) {
    struct Unk020dcb40 *message;
    s32 file;

    message = &control->mUnk_128;
    file = control->mUnk_128.mUnk_00;
    if (file == 0xffff) {
        return;
    }
    if (message->mUnk_02 != 0) {
        OpenMessageWindow(file, message->mUnk_04, NULL, GetFieldMessageInsert, 1);
    } else {
        OpenMessageWindow(file, message->mUnk_04, NULL, GetFieldMessageInsert, NULL);
    }
    message->mUnk_00 = 0xffff;
    message->mUnk_02 = 0;
    message->mUnk_04 = -1;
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

void UpdateFieldMessageTimer(struct Unk0203b934_108 *control) {
    s32 timer;

    timer = control->mUnk_120;
    if (timer < 0) {
        return;
    }
    if (gMessageWindow->mState != 0) {
        return;
    }
    if (timer > 0) {
        control->mUnk_120 = timer - 1;
    }
    if (control->mUnk_120 != 0) {
        return;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 1) {
        OpenMessageWindow(2, 0xc44, NULL, GetFirstDogMessageInsert, NULL);
    } else {
        OpenMessageWindow(2, 0xc44, 0, GetFirstDogMessageInsert, 1);
    }
    control->mUnk_120 = 0x708;
}

BOOL TryLeaveIdleField(struct Unk0203b934_108 *control) {
    s32 leaving;

    leaving = 0;
    if (control->mUnk_c0 >= 0x2a30) {
        control->mUnk_2e = 2;
        control->mUnk_30 = leaving;
        control->mUnk_100 = 7;
        leaving = 1;
    }
    return leaving;
}

s32 GetDiscThrowDistance(void) {
    struct Unk0203b934_108 *control;
    s32 itemIndex;
    struct Unk02159e78B *field;
    s32 v4;
    struct ItemObject *item;
    s32 distance;
    Vec3 itemPos;
    enum { func_020dc900_enum } v8;

    control = data_02159e94;
    if (control->mUnk_58 == -2) {
        itemIndex = control->mUnk_7a;
        field = gField;
        v4 = field->mUnk_0c;
        v8 = func_020dc900_enum;
        item = GetItemOrNull_inline(itemIndex);
        if (!item) {
            return v8;
        }
        if (item->mStatus.mState == 3) {
            return v8;
        }
        itemPos = item->mMotion.mPos;
        distance = v4 + field->mUnk_10 - itemPos.z;
        if (distance < 0) {
            distance = 0;
        }
        return distance;
    }
    return control->mUnk_60;
}

s32 ComputeDiscCatchPoints(s32 catchKind, s32 *rankOut, s32 *distanceOut) {
    struct Unk02159e78B *field;
    s32 itemIndex;
    s16 points;
    s32 distance;
    s32 v5;
    struct ItemObject *item;
    s32 rank;
    s32 v9;
    Vec3 b0;

    field = gField;
    itemIndex = data_02159e94->mUnk_7a;
    points = 0;
    distance = 0;
    v5 = field->mUnk_0c;
    if (itemIndex < 0 || gItemManager->mItemCount <= itemIndex) {
        item = NULL;
    } else {
        item = gItemManager->mItems[itemIndex];
    }
    if (item && item->mStatus.mState != 3) {
        b0 = item->mMotion.mPos;
        distance = v5 + field->mUnk_10 - b0.z;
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
