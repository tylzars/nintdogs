#include "main/code_020dbb00.h"
#include "code_020033f8.h"
#include "code_02007de4.h"
#include "code_0208e824.h"
#include "code_020a5ee4.h"
#include "code_020a60fc.h"
#include "code_020a6d78.h"
#include "main/code_020d44f4.h"
#include "main/code_020dc7dc.h"
#include "main/code_020df848.h"
#include "main/code_020e0524.h"
#include "main/code_020e11cc.h"
#include "main/code_020e1dbc.h"
#include "main/code_020e2a94.h"
#include "main/code_020e42f4.h"
#include "main/code_020e4f5c.h"
#include "main/code_020e5be4.h"
#include "main/code_020e807c.h"
#include "main/code_020e8bd4.h"
#include "main/code_020ea53c.h"
#include "main/code_020ec1ec.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "code_0206906c.h"

struct FieldModeWork *gFieldModeWork;

void ScoreDiscCatch(s32 catchKind) {
    struct FieldControl *control;
    s32 oldPoints;
    struct FieldControl *controlForCatch;
    struct FieldControl *controlForTotal;
    struct FieldControl *controlForLimit;
    struct FieldControl *controlForDisplay;
    s32 catchCase;
    s32 gainedPoints;
    s32 rank;

    control = gFieldControl;
    oldPoints = control->mTotalPoints;
    rank = 0;
    if (control->mCatchKind != -2) {
        return;
    }
    control->mCatchKind = catchKind;
    gFieldControl->mIsDiscThrown = FALSE;
    controlForCatch = gFieldControl;
    if (controlForCatch->mCatchKind > 0) {
        gFieldControl->mCatchPoints = ComputeDiscCatchPoints(catchKind, &rank, &controlForCatch->mThrowDistance);
        controlForTotal = gFieldControl;
        controlForTotal->mTotalPoints += controlForTotal->mCatchPoints;
        controlForLimit = gFieldControl;
        if (controlForLimit->mTotalPoints > 0x270f) {
            controlForLimit->mTotalPoints = 0x270f;
        }
    } else {
        ComputeDiscCatchPoints(catchKind, &rank, &controlForCatch->mThrowDistance);
    }
    controlForDisplay = gFieldControl;
    if ((controlForDisplay->mFlags & FIELD_FLAG_DISC_POINTS) == 0) {
        return;
    }
    catchCase = controlForDisplay->mCatchKind + 1;
    gainedPoints = controlForDisplay->mTotalPoints - oldPoints;
    switch (catchCase) {
        case 0:
        case 1:
            ShowDcPoints(3, gainedPoints);
            PlayAreaLevelSound(AREA_LEVEL_SOUND_DISC_CATCH_GRADE_3, rank);
            break;
        case 2:
            ShowDcPoints(2, gainedPoints);
            PlayAreaLevelSound(AREA_LEVEL_SOUND_DISC_CATCH_GRADE_2, gainedPoints);
            break;
        case 3:
            ShowDcPoints(1, gainedPoints);
            PlayAreaLevelSound(AREA_LEVEL_SOUND_DISC_CATCH_GRADE_1, gainedPoints);
            break;
    }
    SetScriptLine(SCRIPT_LINE_DC_POINTS);
}

s32 GetFieldItemState(void) {
    struct FieldControl *control;
    s32 state;

    control = gFieldControl;
    state = 0;
    if (control->mItemId != ITEM_KIND_NONE) {
        return 1;
    }
    if (control->mSavedItemId != -1) {
        state = 2;
    }
    return state;
}

// Requests the item of the given competition place
void RequestPlaceItemLoad(s32 place) {
    struct FieldControl *control;

    switch (place) {
        default:
            if (place == 3) {
                gFieldControl->mItemId = ITEM_KIND_TROPHY_BR;
            }
            break;
        case 1:
            gFieldControl->mItemId = ITEM_KIND_TROPHY_GD;
            break;
        case 2:
            gFieldControl->mItemId = ITEM_KIND_TROPHY_SV;
            break;
    }
    control = gFieldControl;
    if (control->mItemId == ITEM_KIND_NONE) {
        return;
    }
    RequestFieldItemLoad(control);
}

BOOL GetTouchTargetPos(struct FieldControl *control, Vec3 *out) {
    s32 touchTimer;

    touchTimer = control->mTouchTimer;
    if (touchTimer == 0) {
        *out = control->mCamera->mCamera.mPos;
        return FALSE;
    }
    if (touchTimer < 0x3c) {
        *out = control->mCamera->mCamera.mPos;
        return TRUE;
    }
    *out = control->mTouchPos;
    return TRUE;
}

void GetTouchPointFacingCamera(struct FieldControl *control, void *out, void *planePoint) {
    struct FieldCamera *camera;

    camera = control->mCamera;
    ComputeLinePlanePoint(out, &camera->mCamera.mPos, &control->mTouchPos, planePoint, &camera->mCamera.mForward);
}

void GetTouchPointAtHeight(struct FieldControl *control, void *out, void *planePoint) {
    Vec3 normal;

    normal.x = 0;
    normal.y = FIXED12_UNIT;
    normal.z = 0;
    ComputeLinePlanePoint(out, &control->mCamera->mCamera.mPos, &control->mTouchPos, planePoint, &normal);
}

void GetTouchPointOnPlane(struct FieldControl *control, void *out, void *planePoint, void *normal) {
    ComputeLinePlanePoint(out, &control->mCamera->mCamera.mPos, &control->mTouchPos, planePoint, normal);
}

BOOL IsTouchHeldNear(struct FieldControl *control, void *point, s32 radiusSquared) {
    struct FieldControl *fieldControl;
    Vec3 touchPos;

    fieldControl = gFieldControl;
    if ((fieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) != 0) {
        touchPos = fieldControl->mTouchPos;
        if (MeasureSquaredDistanceToLine(point, &control->mCamera->mCamera.mPos, &touchPos) < radiusSquared) {
            return TRUE;
        }
    }
    return FALSE;
}

BOOL IsTouchPressedNear(struct FieldControl *control, void *point, s32 radiusSquared) {
    struct FieldControl *fieldControl;
    Vec3 touchPos;

    fieldControl = gFieldControl;
    if ((fieldControl->mTouch.mFlags & TOUCH_STATE_PRESSED) != 0) {
        touchPos = fieldControl->mTouchPos;
        if (MeasureSquaredDistanceToLine(point, &control->mCamera->mCamera.mPos, &touchPos) < radiusSquared) {
            return TRUE;
        }
    }
    return FALSE;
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

    if (gFieldControl->mTouchOffsetX > 0) {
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
    if ((category == 2 || category == 7 || category == 0xf) && GetItemCount(ITEM_TYPE_GOODS, itemId) > 0) {
        gFieldControl->mSavedItemId = itemId;
    }
    gFieldControl->mItemId = ITEM_KIND_NONE;
}

void RequestFieldItemCreate(struct FieldControl *control) {
    control->mItemCreateRequested = TRUE;
}

void CreateFieldItems(struct FieldControl *control) {
    s32 itemId;
    s32 spawnType;
    s32 i;

    itemId = control->mItemId;
    if (!control->mItemCreateRequested) {
        return;
    }
    if (!IsItemLoaded()) {
        return;
    }
    spawnType = GetItemSpawnType(control->mItemId);
    switch (spawnType) {
        case 0:
            control->mItemIndex = PlaceFieldItem(0, itemId, 2);
            break;
        case 1:
            control->mItemIndex = PlaceFieldItem(0, itemId, 1);
            break;
        case 2:
            control->mItemIndex = 0;
            for (i = 0; i < GetItemObjectCount(itemId); i++) {
                PlaceFieldItem(0, itemId, 2);
            }
            break;
        case 3:
            control->mItemIndex = PlaceFieldItem(0, itemId, 1);
            break;
    }
    control->mItemCreateRequested = FALSE;
}

void UpdateFieldItemLoad(struct FieldControl *control) {
    s32 loadState;
    s32 spawnType;

    loadState = control->mItemLoadState;
    switch (loadState) {
        default:
            return;
        case FIELD_ITEM_LOAD_PENDING:
            if (!IsItemLoadIdle()) {
                return;
            }
            StartItemLoad(0, control->mItemId);
            spawnType = GetItemSpawnType(control->mItemId);
            switch (spawnType) {
                case 0:
                case 1:
                case 2:
                case 3:
                    control->mItemCreateRequested = TRUE;
                    break;
            }
            control->mItemLoadState = FIELD_ITEM_LOAD_STARTED;
            return;
        case FIELD_ITEM_LOAD_STARTED:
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

enum ChosenDogIndex { CHOSEN_DOG_INDEX_FIRST, CHOSEN_DOG_INDEX_SECOND };

void InitFieldModeWork(void *work) {
    struct FieldModeWork *modeWork = work;
    enum ChosenDogIndex noDog;
    modeWork->mKind = FIELD_WORK_KIND_NONE;
    modeWork->mTimer = 0;
    modeWork->mState = FIELD_WORK_STATE_START;
    modeWork->mStateFrames = 0;
    modeWork->mStartTimer = 0;
    noDog = -1;
    modeWork->mChosenDogIndex = noDog;
    modeWork->mDone = FALSE;
    modeWork->mNextActivity = 0;
    modeWork->mUpdate = NULL;
    modeWork->mCallback = NULL;
}

void *CreateFieldModeWork(NNSFndHeapHandle heap, s32 mode, s32 compeArgs, void *args) {
    void *work;

    work = NULL;
    switch (mode) {
        case FIELD_MODE_KENNEL_INTRO:
            work = CreateKennelIntroTask(heap);
            break;
        case FIELD_MODE_HOME:
        case FIELD_MODE_WALK_PARK:
        case 0xf:
        case FIELD_MODE_KENNEL_HOME:
            work = CreateFieldExitTask(heap, args);
            break;
        case FIELD_MODE_WALK_MEET:
            work = CreateWalkMeetModeWork(heap);
            break;
        case FIELD_MODE_DISC_DOG_COMPE:
            work = CreateDiscDogCompeTask(heap, compeArgs, args);
            break;
        case FIELD_MODE_AGILITY:
            work = CreateAgilityCompeTask(heap, compeArgs, args);
            break;
        case FIELD_MODE_DOG_SHOW:
            work = CreateDogShowModeWork(heap, compeArgs, args);
            break;
        case FIELD_MODE_DOG_SELECT:
            work = CreateDogSelectTask(heap, args);
            break;
        case FIELD_MODE_COMPE_LOGO:
            work = CreateCompeLogoTask(heap);
            break;
        case FIELD_MODE_NET_ITEM:
            work = CreateNetItemModeWork(heap, args);
            break;
        case FIELD_MODE_NET_CONNECT:
            work = CreateNetConnectModeWork(heap, args);
            break;
        case FIELD_MODE_COMPE_END:
            work = CreateCompeEndTask(heap);
            break;
        case FIELD_MODE_BATH:
        case FIELD_MODE_BRUSHING:
            work = CreateBathOrBrushingModeWork(heap, args);
            break;
        case FIELD_MODE_WALK:
            work = CreateWalkModeWork(heap);
            break;
        case FIELD_MODE_NET_PLAY:
            work = CreateNetPlayModeWork(heap);
            break;
        case FIELD_MODE_KENNEL:
            work = CreateKennelModeWork(heap);
            break;
        case FIELD_MODE_DOG_HOTEL:
            work = CreateDogHotelModeWork(heap);
            break;
        case FIELD_MODE_EVENT_DOG:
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
    struct FieldSetup *setup;
    s32 mode;
    s32 displayMode;
    struct DisplaySettings *display;
    s32 planeMode;
    s32 flagMode;
    struct DisplaySettingsDesc params;

    fieldDisplay = HeapAlloc(heap, sizeof(struct ScreenSwap));
    fieldDisplay->mDisplaySettings = NULL;
    fieldDisplay->mFlags = 0;
    fieldDisplay->mSwapped = 0;
    fieldDisplay->mSwapTimer = -1;
    fieldDisplay->mRestorePending = FALSE;
    fieldDisplay->mRestoreMode = 0;
    fieldDisplay->mMainPlaneMask = 3;
    if (gFieldSetup->mMode == FIELD_MODE_COMPE_LOGO) {
        fieldDisplay->mMainPlaneMask = 0x13;
    }
    InitDisplaySettingsDesc(&params);
    setup = gFieldSetup;
    params.mMainDisplayMask = DISPLAY_LAYER_BG0 | DISPLAY_LAYER_OBJ;
    params.mDispMode = 1;
    params.mBg0As = 1;
    params.mMainBgMode = 0;
    mode = setup->mMode;
    if (mode == FIELD_MODE_WALK || mode == FIELD_MODE_WALK_MEET) {
        params.mSubDisplayMask = DISPLAY_LAYER_BG1 | DISPLAY_LAYER_BG2 | DISPLAY_LAYER_OBJ;
    } else {
        params.mSubDisplayMask = DISPLAY_LAYER_BG2 | DISPLAY_LAYER_OBJ;
    }
    params.mSubBgMode = 0;
    if ((setup->mMode & FIELD_MODE_DUAL_SCREEN) != 0) {
        params.mSubDisplayMask = DISPLAY_LAYER_BG3 | DISPLAY_LAYER_OBJ;
        params.mSubBgMode = 3;
    }
    if ((setup->mMode & FIELD_MODE_DUAL_SCREEN) == 0) {
        EnableMessageWindowPlanes(&params);
    }
    params.mBankForTex = VRAM_BANK_A | VRAM_BANK_B;
    params.mBankForTexPltt = VRAM_BANK_E;
    displayMode = gFieldSetup->mMode;
    if ((displayMode & FIELD_MODE_DUAL_SCREEN) == 0) {
        if (displayMode == FIELD_MODE_WALK || displayMode == FIELD_MODE_WALK_MEET) {
            params.mBankForBG = VRAM_BANK_D;
            params.mBankForOBJ = VRAM_BANK_F | VRAM_BANK_G;
            params.mBankForSubBG = VRAM_BANK_C;
            params.mBankForSubOBJ = VRAM_BANK_I;
        } else {
            params.mBankForBG = VRAM_BANK_C;
            params.mBankForOBJ = VRAM_BANK_F | VRAM_BANK_G;
            params.mBankForSubBG = VRAM_BANK_H | VRAM_BANK_I;
            params.mBankForSubOBJ = VRAM_BANK_D;
        }
    } else {
        params.mBankForBG = VRAM_BANK_F;
        params.mBankForOBJ = VRAM_BANK_G;
        params.mBankForSubBG = VRAM_BANK_H | VRAM_BANK_I;
        params.mBankForLCDC = 0xc;
    }
    display = CreateDisplaySettings(heap, &params);
    SetG3xSwapBits(display, 1, 1);
    SetBg0Record(&display->mMainBgRecords, 2, 0, 0, 1, 5, 1, 0);
    planeMode = gFieldSetup->mMode;
    if (planeMode == FIELD_MODE_WALK || planeMode == FIELD_MODE_WALK_MEET) {
        SetBg1Record(&display->mSubBgRecords, 1, 0, 3, 0, 8, 2, 0);
        SetBg2RecordParams(&display->mSubBgRecords, 2, 0, 3, 0, 0xc, 2);
    } else {
        SetBg2RecordParams(&display->mSubBgRecords, 2, 0, 0, 0, 2, 1);
        SetBg3RecordMode5(&display->mSubBgRecords, 0, 0, 1, 0, 0);
    }
    if ((gFieldSetup->mMode & FIELD_MODE_DUAL_SCREEN) == 0) {
        SetMessageWindowBgs(display);
    }
    SetMainObjVRamModeChar(display, 0x10);
    SetSubObjVRamModeChar(display, 0x200010);
    flagMode = gFieldSetup->mMode;
    if ((flagMode & FIELD_MODE_NO_MIC) != 0 && (flagMode & FIELD_MODE_DUAL_SCREEN) != 0) {
        SetSubObjVRamModeBmp(display, 0x20);
    }
    gScreenSwap = fieldDisplay;
    fieldDisplay->mDisplaySettings = display;
    if ((gFieldSetup->mMode & FIELD_MODE_DUAL_SCREEN) != 0) {
        fieldDisplay->mFlags |= 1;
    } else {
        fieldDisplay->mFlags &= ~1;
    }
}
