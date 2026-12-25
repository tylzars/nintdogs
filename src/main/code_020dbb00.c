#include "main/code_020dbb00.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a60fc.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "main/code_020cf19c.h"
#include "main/code_020d44f4.h"
#include "main/code_020d5a70.h"
#include "main/code_020d5bfc.h"
#include "main/code_020dc7dc.h"
#include "main/code_020df848.h"
#include "main/code_020e0524.h"
#include "main/code_020e11cc.h"
#include "main/code_020e1dbc.h"
#include "main/code_020e2a94.h"
#include "main/code_020e42f4.h"
#include "main/code_020e4f5c.h"
#include "main/code_020e5be4.h"
#include "main/code_020e7f0c.h"
#include "main/code_020e8aac.h"
#include "main/code_020e807c.h"
#include "main/code_020e8bd4.h"
#include "main/code_020ea53c.h"
#include "main/code_020ec1ec.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"

struct FieldModeWork *gFieldModeWork;

void ScoreDiscCatch(s32 catchKind) {
    struct FieldControl *control;
    s32 oldPoints;
    struct FieldControl *v3;
    struct FieldControl *v4;
    struct FieldControl *v5;
    struct FieldControl *v6;
    s32 v7;
    s32 v8;
    s32 rank;

    control = data_02159e94;
    oldPoints = control->mTotalPoints;
    rank = 0;
    if (control->mCatchKind != -2) {
        return;
    }
    control->mCatchKind = catchKind;
    data_02159e94->mIsDiscThrown = 0;
    v3 = data_02159e94;
    if (v3->mCatchKind > 0) {
        data_02159e94->mCatchPoints = ComputeDiscCatchPoints(catchKind, &rank, &v3->mThrowDistance);
        v4 = data_02159e94;
        v4->mTotalPoints += v4->mCatchPoints;
        v5 = data_02159e94;
        if (v5->mTotalPoints > 0x270f) {
            v5->mTotalPoints = 0x270f;
        }
    } else {
        ComputeDiscCatchPoints(catchKind, &rank, &v3->mThrowDistance);
    }
    v6 = data_02159e94;
    if ((v6->mFlags & 0x10) == 0) {
        return;
    }
    v7 = v6->mCatchKind + 1;
    v8 = v6->mTotalPoints - oldPoints;
    switch (v7) {
        case 0:
        case 1:
            ShowDcPoints(3, v8);
            PlayAreaLevelSound(8, rank);
            break;
        case 2:
            ShowDcPoints(2, v8);
            PlayAreaLevelSound(9, v8);
            break;
        case 3:
            ShowDcPoints(1, v8);
            PlayAreaLevelSound(0xa, v8);
            break;
    }
    SetScriptLine(9);
}

s32 GetFieldItemState(void) {
    struct FieldControl *control;
    s32 state;

    control = data_02159e94;
    state = 0;
    if (control->mItemId != -1) {
        return 1;
    }
    if (control->mSavedItemId != -1) {
        state = 2;
    }
    return state;
}

// Requests the item of the given competition place
void RequestPlaceItemLoad(s32 number) {
    struct FieldControl *control;

    switch (number) {
        default:
            if (number == 3) {
                data_02159e94->mItemId = 0x6d;
            }
            break;
        case 1:
            data_02159e94->mItemId = 0x6b;
            break;
        case 2:
            data_02159e94->mItemId = 0x6c;
            break;
    }
    control = data_02159e94;
    if (control->mItemId == -1) {
        return;
    }
    RequestFieldItemLoad(control);
}

BOOL GetTouchTargetPos(struct FieldControl *control, Vec3 *out) {
    s32 touchTimer;

    touchTimer = control->mTouchTimer;
    if (touchTimer == 0) {
        *out = control->mCamera->mCamera.mPos;
        return 0;
    }
    if (touchTimer < 0x3c) {
        *out = control->mCamera->mCamera.mPos;
        return 1;
    }
    *out = control->mTouchPos;
    return 1;
}

void GetTouchPointFacingCamera(struct FieldControl *control, void *out, void *planePoint) {
    struct FieldCamera *camera;

    camera = control->mCamera;
    ComputeLinePlanePoint(out, &camera->mCamera.mPos, &control->mTouchPos, planePoint, &camera->mCamera.mForward);
}

void GetTouchPointAtHeight(struct FieldControl *control, void *out, void *planePoint) {
    Vec3 normal;

    normal.x = 0;
    normal.y = 0x1000;
    normal.z = 0;
    ComputeLinePlanePoint(out, &control->mCamera->mCamera.mPos, &control->mTouchPos, planePoint, &normal);
}

void GetTouchPointOnPlane(struct FieldControl *control, void *out, void *planePoint, void *normal) {
    ComputeLinePlanePoint(out, &control->mCamera->mCamera.mPos, &control->mTouchPos, planePoint, normal);
}

BOOL IsTouchHeldNear(struct FieldControl *control, void *point, s32 radiusSquared) {
    struct FieldControl *fieldControl;
    Vec3 touchPos;

    fieldControl = data_02159e94;
    if ((fieldControl->mTouch.mFlags & 1) != 0) {
        touchPos = fieldControl->mTouchPos;
        if (MeasureSquaredDistanceToLine(point, &control->mCamera->mCamera.mPos, &touchPos) < radiusSquared) {
            return 1;
        }
    }
    return 0;
}

BOOL IsTouchPressedNear(struct FieldControl *control, void *point, s32 radiusSquared) {
    struct FieldControl *fieldControl;
    Vec3 touchPos;

    fieldControl = data_02159e94;
    if ((fieldControl->mTouch.mFlags & 2) != 0) {
        touchPos = fieldControl->mTouchPos;
        if (MeasureSquaredDistanceToLine(point, &control->mCamera->mCamera.mPos, &touchPos) < radiusSquared) {
            return 1;
        }
    }
    return 0;
}

s32 GetFrontDogOrder(struct FieldControl *control, s32 dog) {
    return control->mFrontOrder[dog];
}

void GetFrontDogPos(struct FieldControl *control, Vec3 *pos, s32 dog) {
    s32 order;

    order = control->mFrontOrder[dog];
    if (order == -1) {
        *pos = control->mFrontPos[2];
        return;
    }
    *pos = control->mFrontPos[(s16) order];
}

void GetFrontPos(struct FieldControl *control, Vec3 *pos) {
    *pos = control->mFrontViewPos;
}

void AddFrontDog(struct FieldControl *control, s32 dog) {
    s16 i;
    s32 order;

    if (data_02159e94->mTouchOffsetX > 0) {
        if (control->mFrontOrder[dog] != -1) {
            return;
        }
        for (i = 0; i < 3; i++) {
            order = control->mFrontOrder[i];
            if (order != -1) {
                control->mFrontOrder[i] = order + 1;
            }
        }
        control->mLastFrontOrder++;
        control->mFrontOrder[dog] = 0;
    } else if (control->mFrontOrder[dog] == -1) {
        control->mLastFrontOrder++;
        control->mFrontOrder[dog] = control->mLastFrontOrder;
    }
}

struct FieldControl *RemoveFrontDog(struct FieldControl *control, s32 dog) {
    s16 i;
    s32 order;

    if (control->mFrontOrder[dog] == -1) {
        return control;
    }
    for (i = 0; i < 3; i++) {
        order = control->mFrontOrder[i];
        if (order > control->mFrontOrder[dog]) {
            control->mFrontOrder[i] = order - 1;
        }
    }
    control->mLastFrontOrder--;
    control->mFrontOrder[dog] = -1;
    return control;
}

// Clears the field item, remembering it if its category is 2, 7 or 15 and more are owned
void RemoveFieldItem(s32 itemId) {
    s32 category;

    category = GetItemCategory(itemId);
    if ((category == 2 || category == 7 || category == 0xf) && GetItemCount(0, itemId) > 0) {
        data_02159e94->mSavedItemId = itemId;
    }
    data_02159e94->mItemId = -1;
}

void RequestFieldItemCreate(struct FieldControl *control) {
    control->mItemCreateRequested = 1;
}

void CreateFieldItems(struct FieldControl *control) {
    s32 itemId;
    s32 v2;
    s32 v3;

    itemId = control->mItemId;
    if (control->mItemCreateRequested == 0) {
        return;
    }
    if (IsItemLoaded() == 0) {
        return;
    }
    v2 = GetItemSpawnType(control->mItemId);
    switch (v2) {
        case 0:
            control->mItemIndex = PlaceFieldItem(0, itemId, 2);
            break;
        case 1:
            control->mItemIndex = PlaceFieldItem(0, itemId, 1);
            break;
        case 2:
            control->mItemIndex = 0;
            for (v3 = 0; v3 < GetItemObjectCount(itemId); v3++) {
                PlaceFieldItem(0, itemId, 2);
            }
            break;
        case 3:
            control->mItemIndex = PlaceFieldItem(0, itemId, 1);
            break;
    }
    control->mItemCreateRequested = 0;
}

void UpdateFieldItemLoad(struct FieldControl *control) {
    s32 loadState;
    s32 v2;

    loadState = control->mItemLoadState;
    switch (loadState) {
        default:
            return;
        case 1:
            if (IsItemLoadIdle() == 0) {
                return;
            }
            StartItemLoad(0, control->mItemId);
            v2 = GetItemSpawnType(control->mItemId);
            switch (v2) {
                case 0:
                case 1:
                case 2:
                case 3:
                    control->mItemCreateRequested = 1;
                    break;
            }
            control->mItemLoadState = 2;
            return;
        case 2:
            CreateFieldItems(control);
            return;
    }
}

void RunFieldModeWorkCallback(void) {
    struct FieldModeWork *work;
    void (*callback)();

    work = gFieldModeWork;
    callback = work->mCallback;
    if (callback == NULL) {
        return;
    }
    callback(work);
}

enum func_020dc008_inline_enum { func_020dc008_inline_enum_0, func_020dc008_inline_enum_1 };

void InitFieldModeWork(void *work) {
    struct FieldModeWork *v2 = work;
    enum func_020dc008_inline_enum v1;
    v2->mKind = 0;
    v2->mTimer = 0;
    v2->mState = 0;
    v2->mStateFrames = 0;
    v2->mStartTimer = 0;
    v1 = -1;
    v2->mChosenDogIndex = v1;
    v2->mDone = 0;
    v2->mNextActivity = NULL;
    v2->mUpdate = NULL;
    v2->mCallback = NULL;
}

void *CreateFieldModeWork(NNSFndHeapHandle heap, s32 mode, s32 compeArgs, void *args) {
    void *work;

    work = NULL;
    switch (mode) {
        case 0xc000:
            work = CreateKennelIntroTask(heap);
            break;
        case 0:
        case 0xa:
        case 0xf:
        case 0x12:
            work = CreateFieldExitTask(heap, args);
            break;
        case 0xc:
            work = CreateWalkMeetModeWork(heap);
            break;
        case 1:
            work = CreateDiscDogCompeTask(heap, compeArgs, args);
            break;
        case 3:
            work = CreateAgilityCompeTask(heap, compeArgs, args);
            break;
        case 4:
            work = CreateDogShowModeWork(heap, compeArgs, args);
            break;
        case 2:
            work = CreateDogSelectTask(heap, args);
            break;
        case 0xc002:
            work = CreateCompeLogoTask(heap);
            break;
        case 6:
            work = CreateNetItemModeWork(heap, args);
            break;
        case 7:
            work = CreateNetConnectModeWork(heap, args);
            break;
        case 0x8003:
            work = CreateCompeEndTask(heap);
            break;
        case 8:
        case 0x10:
            work = CreateBathOrBrushingModeWork(heap, args);
            break;
        case 9:
            work = CreateWalkModeWork(heap);
            break;
        case 0xb:
            work = CreateNetPlayModeWork(heap);
            break;
        case 0xd:
            work = CreateKennelModeWork(heap);
            break;
        case 0xe:
            work = CreateDogHotelModeWork(heap);
            break;
        case 0x11:
            work = CreateFieldMode11Work(heap);
            break;
        case 0x8005:
            work = CreateFieldMode8005Work(heap);
            break;
    }
    SetDebugMonitorCallback(0xa, RunFieldModeWorkCallback);
    gFieldModeWork = work;
    return work;
}

void CreateFieldDisplay(void *heap) {
    struct ScreenSwap *fieldDisplay;
    struct Unk02159e7cB *setup;
    s32 mode;
    s32 displayMode;
    struct DisplaySettings *display;
    s32 planeMode;
    s32 flagMode;
    struct DisplaySettingsDesc params;

    fieldDisplay = HeapAlloc(heap, 0x14);
    fieldDisplay->mUnk_00 = NULL;
    fieldDisplay->mUnk_04 = 0;
    fieldDisplay->mSwapped = 0;
    fieldDisplay->mSwapTimer = -1;
    fieldDisplay->mRestorePending = 0;
    fieldDisplay->mRestoreMode = 0;
    fieldDisplay->mMainPlaneMask = 3;
    if (gFieldSetup->mUnk_00 == 0xc002) {
        fieldDisplay->mMainPlaneMask = 0x13;
    }
    InitDisplaySettingsDesc(&params);
    setup = gFieldSetup;
    params.mMainDisplayMask = 0x11;
    params.mDispMode = 1;
    params.mBg0As = 1;
    params.mMainBgMode = 0;
    mode = setup->mUnk_00;
    if (mode == 9 || mode == 0xc) {
        params.mSubDisplayMask = 0x16;
    } else {
        params.mSubDisplayMask = 0x14;
    }
    params.mSubBgMode = 0;
    if ((setup->mUnk_00 & 0x4000) != 0) {
        params.mSubDisplayMask = 0x18;
        params.mSubBgMode = 3;
    }
    if ((setup->mUnk_00 & 0x4000) == 0) {
        EnableMessageWindowPlanes(&params);
    }
    params.mBankForTex = 3;
    params.mBankForTexPltt = 0x10;
    displayMode = gFieldSetup->mUnk_00;
    if ((displayMode & 0x4000) == 0) {
        if (displayMode == 9 || displayMode == 0xc) {
            params.mBankForBG = 8;
            params.mBankForOBJ = 0x60;
            params.mBankForSubBG = 4;
            params.mBankForSubOBJ = 0x100;
        } else {
            params.mBankForBG = 4;
            params.mBankForOBJ = 0x60;
            params.mBankForSubBG = 0x180;
            params.mBankForSubOBJ = 8;
        }
    } else {
        params.mBankForBG = 0x20;
        params.mBankForOBJ = 0x40;
        params.mBankForSubBG = 0x180;
        params.mBankForLCDC = 0xc;
    }
    display = CreateDisplaySettings(heap, &params);
    SetG3xSwapBits(display, 1, 1);
    SetBg0Record(&display->mMainBgRecords, 2, 0, 0, 1, 5, 1, 0);
    planeMode = gFieldSetup->mUnk_00;
    if (planeMode == 9 || planeMode == 0xc) {
        SetBg1Record(&display->mSubBgRecords, 1, 0, 3, 0, 8, 2, 0);
        SetBg2RecordParams(&display->mSubBgRecords, 2, 0, 3, 0, 0xc, 2);
    } else {
        SetBg2RecordParams(&display->mSubBgRecords, 2, 0, 0, 0, 2, 1);
        SetBg3RecordMode5(&display->mSubBgRecords, 0, 0, 1, 0, 0);
    }
    if ((gFieldSetup->mUnk_00 & 0x4000) == 0) {
        SetMessageWindowBgs(display);
    }
    SetMainObjVRamModeChar(display, 0x10);
    SetSubObjVRamModeChar(display, 0x200010);
    flagMode = gFieldSetup->mUnk_00;
    if ((flagMode & 0x8000) != 0 && (flagMode & 0x4000) != 0) {
        SetSubObjVRamModeBmp(display, 0x20);
    }
    data_02159e88 = fieldDisplay;
    fieldDisplay->mUnk_00 = display;
    if ((gFieldSetup->mUnk_00 & 0x4000) != 0) {
        fieldDisplay->mUnk_04 |= 1;
    } else {
        fieldDisplay->mUnk_04 &= ~1;
    }
}
