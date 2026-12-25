#include "main/code_020dedf8.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0206b374.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020b9384.h"
#include "main/code_020cd01c.h"
#include "main/code_020ce6d0.h"
#include "main/code_020d21e4.h"
#include "main/code_020d6808.h"
#include "main/code_020dbb00.h"
#include "main/code_020df848.h"
#include "main/code_020df8dc.h"
#include "main/code_020e5be4.h"
#include "main/code_020e8bd4.h"
#include "main/code_020e9868.h"
#include "main/code_020ea53c.h"
#include "main/code_020ec1ec.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "ov000/code_0215a0a0_ov000.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "ov004/code_0216c0c4.h"
#include "ov006/code_02160088.h"
#include "ov006/code_02161bdc.h"
#include "ov006/code_021612f0.h"
#include "ov006/code_021609f4.h"
#include "ov006/code_02162a30.h"
#include "ov006/code_021627e8.h"
#include "ov006/code_021625d0.h"
#include "registers.h"

void EnterNextFieldState(struct FieldControl *control) {
    s32 prevState;
    s32 state;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    u32 v12;

    prevState = control->mState;
    control->mState = control->mNextState;
    control->mNextState = 0;
    control->mRunStep = 0;
    control->mStep = 0;
    control->mStateFrames = 0;
    state = control->mState;
    switch (state) {
        case 2:
            reg_GX_POWCNT |= 0x8000;
            RequestHomeScene();
            break;
        case 4:
            reg_GX_POWCNT |= 0x8000;
            RequestMainMenuScene();
            ResetKeepButtons();
            break;
        case 9:
            reg_GX_POWCNT |= 0x8000;
            OpenMessageWindow(0, 0x4c4, NULL, NULL, NULL);
            break;
        case 0xa:
            v3 = gFieldSetup->mUnk_00;
            switch (v3) {
                case 0xa:
                    if (control->mLeaveTimer != -3) {
                        OpenMessageWindow(2, 0xd50, NULL, NULL, NULL);
                    } else if ((reg_GX_POWCNT & 0x8000) >> 0xf == 1) {
                        OpenMessageWindow(2, 0xd50, 1, GetFieldDogNameInsert, NULL);
                    } else {
                        OpenMessageWindow(2, 0xd50, 1, GetFieldDogNameInsert, 1);
                    }
                    break;
                case 3:
                    if (control->mLeaveTimer != -3) {
                        OpenMessageWindow(6, 0x1edd, NULL, NULL, 1);
                    } else if ((reg_GX_POWCNT & 0x8000) >> 0xf == 1) {
                        OpenMessageWindow(6, 0x1ede, NULL, GetFieldDogNameInsert, NULL);
                    } else {
                        OpenMessageWindow(6, 0x1ede, 0, GetFieldDogNameInsert, 1);
                    }
                    break;
                case 0xb:
                    if (control->mGuestStayTimer != -3) {
                        OpenMessageWindow(2, 0xd16, NULL, NULL, NULL);
                    } else {
                        OpenMessageWindow(2, 0xd17, NULL, GetFieldMessageInsert, NULL);
                    }
                    break;
                case 0x12:
                    OpenMessageWindow(2, 0xc8b, NULL, NULL, NULL);
                    break;
            }
            break;
        case 0x10:
            v4 = gFieldSetup->mUnk_00;
            switch (v4) {
                case 9:
                    if (control->mItemId == -1) {
                        control->mItemId = 0x70;
                        if (control->mItemId != -1) {
                            if (control->mItemLoadState == 0) {
                                control->mItemLoadState = 1;
                            } else {
                                RequestFieldItemCreate(control);
                            }
                        }
                    }
                    break;
                case 0xb:
                    OpenMessageWindow(2, 0xcf9, NULL, GetNewItemMessageInsert, NULL);
                    RequestDogCameraMode(&GetFieldCamera()->mDogCamera, 2);
                    control->mItemId = 0x71;
                    if (control->mItemId != -1) {
                        if (control->mItemLoadState == 0) {
                            control->mItemLoadState = 1;
                        } else {
                            RequestFieldItemCreate(control);
                        }
                    }
                    break;
                default:
                    OpenMessageWindow(2, 0xce4, NULL, GetNewItemMessageInsert, NULL);
                    EndBroughtItemWait();
                    RequestDogCameraMode(&GetFieldCamera()->mDogCamera, 2);
                    control->mItemId = 0x70;
                    if (control->mItemId != -1) {
                        if (control->mItemLoadState == 0) {
                            control->mItemLoadState = 1;
                        } else {
                            RequestFieldItemCreate(control);
                        }
                    }
                    break;
            }
            control->mNewItemStep = 0;
            break;
        case 0x11:
            OpenMessageWindow(2, 0xcfb, NULL, GetVoiceMessageInsert, NULL);
            break;
        case 0x12:
            reg_GX_POWCNT |= 0x8000;
            v5 = control->mTutorialStep;
            switch (v5) {
                case 0:
                    if (GetTutorialStage() >= 1) {
                        OpenMessageWindow(2, 0xc26, 1, GetFieldTagText, NULL);
                    } else {
                        OpenMessageWindow(2, 0xc26, NULL, GetFieldTagText, NULL);
                    }
                    break;
                case 0x18:
                    OpenMessageWindow(2, 0xc54, NULL, GetFieldTagText, NULL);
                    break;
                case 0x19:
                    RequestWallpaperScene();
                    break;
                case 0x13:
                case 0x14:
                case 0x15:
                case 0x16:
                case 0x17:
                case 0x1a:
                case 0x1b:
                case 0x1c:
                    break;
            }
            break;
        case 0x14:
            reg_GX_POWCNT &= ~0x8000;
            v6 = control->mTutorialStep;
            switch (v6) {
                case 0x11:
                    OpenMessageWindow(2, 0xc4e, 1, GetFieldTagText, NULL);
                    break;
                case 0x16:
                    OpenMessageWindow(2, 0xc52, NULL, GetFieldTagText, NULL);
                    break;
                case 0x1a:
                    OpenMessageWindow(2, 0xc58, NULL, GetFieldTagText, NULL);
                    break;
            }
            break;
        case 0x13:
            RequestKeyboardScene(8, 0, NULL);
            break;
        case 7:
            reg_GX_POWCNT |= 0x8000;
            RequestMapScene();
            ResetKeepButtons();
            break;
        case 8:
            reg_GX_POWCNT |= 0x8000;
            RequestCompeSelectScene();
            ResetKeepButtons();
            break;
        case 5:
            reg_GX_POWCNT |= 0x8000;
            RequestItemGroupScene();
            v7 = gFieldSetup->mUnk_00;
            if (v7 == 0xa || v7 == 0xb || v7 == 0x12) {
                SetItemListMode(2);
            } else {
                SetItemListMode(0);
            }
            ResetKeepButtons();
            break;
        case 6:
            if (prevState == 2) {
                ShiftDogsAndEndStates();
            }
            v8 = control->mItemId - 0x4f;
            switch (v8) {
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 0xa:
                case 0xb:
                case 0xc:
                case 0xd:
                case 0xe:
                case 0xf:
                case 0x10:
                case 0x11:
                case 0x12:
                case 0x13:
                case 0x14:
                case 0x15:
                    v9 = 0;
                    break;
                default:
                    v9 = 1;
                    break;
            }
            if (v9 != 0) {
                reg_GX_POWCNT &= ~0x8000;
                ResetKeepButtons();
                RequestHomeClockScene();
            } else {
                reg_GX_POWCNT |= 0x8000;
                ResetKeepButtons();
                Request2DItemScene();
            }
            gItemManager->mFreeItemsRequested = 0;
            break;
        case 3:
            reg_GX_POWCNT |= 0x8000;
            RequestScriptScene(2);
            break;
        case 0xb:
            reg_GX_POWCNT |= 0x8000;
            break;
        case 0xc:
            reg_GX_POWCNT |= 0x8000;
            break;
        case 0xd:
            reg_GX_POWCNT |= 0x8000;
            RequestOwnerInfoScene();
            break;
        case 0xe:
            reg_GX_POWCNT |= 0x8000;
            RequestKeyboardScene(0xb, 1, GetOwnerName());
            break;
        case 0xf:
            reg_GX_POWCNT |= 0x8000;
            RequestKeyboardScene(0x1b, 1, GetOwnerComment());
            break;
        case 0x15:
            reg_GX_POWCNT |= 0x8000;
            RequestKeyboardScene(0xb, 0, NULL);
            break;
        case 0x19:
            OpenMessageWindow(2, 0xc20, NULL, GetTrickMessageInsert, NULL);
            break;
        case 0x28:
            RejectWalkRoute();
            reg_GX_POWCNT |= 0x8000;
            OpenMessageWindow(7, 0x1f41, NULL, NULL, 1);
            SetWalkDogAction80();
            HideLeadsAndCollars();
            break;
        case 0x29:
            reg_GX_POWCNT &= ~0x8000;
            ResetMessageWindow();
            OpenMessageWindow(7, 0x1f42, NULL, NULL, 1);
            SetWalkDogAction81();
            ResetAndShowLeads();
            break;
        case 0x2a:
            ConfirmWalkRoute();
            break;
        case 0x2b:
            v10 = GetTrainerPoints();
            if (v10 <= 0x77) {
                OpenMessageWindow(7, 0x1f5e, NULL, GetWalkReturnMessageInsert, NULL);
            } else if (v10 <= 0x12b) {
                OpenMessageWindow(7, 0x1f5f, NULL, GetWalkReturnMessageInsert, NULL);
            } else if (v10 <= 0x1f3) {
                OpenMessageWindow(7, 0x1f60, NULL, GetWalkReturnMessageInsert, NULL);
            } else {
                v11 = HasWalkedMinSteps();
                if (v11 != 0) {
                    v12 = GetWalkStepGain();
                    if (v12 >= 6) {
                        OpenMessageWindow(7, 0x1f57, NULL, GetWalkReturnMessageInsert, NULL);
                    } else if (v12 >= 5) {
                        OpenMessageWindow(7, 0x1f56, NULL, GetWalkReturnMessageInsert, NULL);
                    } else if (v12 >= 1) {
                        OpenMessageWindow(7, 0x1f55, NULL, GetWalkReturnMessageInsert, NULL);
                    } else {
                        OpenMessageWindow(7, 0x1f58, NULL, GetWalkReturnMessageInsert, NULL);
                    }
                } else {
                    OpenMessageWindow(7, 0x1f59, NULL, GetWalkReturnMessageInsert, NULL);
                }
            }
            break;
        case 0x1c:
            SetAgiMapVisible(1);
            break;
        case 0x23:
            RequestWallpaperScene();
            break;
        case 0x24:
            RequestItemGroupScene();
            SetItemListMode(1);
            break;
    }
    if (AreBrightnessFadesFaded() != 0) {
        StartWipeToClear();
    } else if (IsSubBrightnessFadeFaded() != 0) {
        StartSubFadeToClear(0x14);
    }
    control->mLeaveScreens = 0;
}
