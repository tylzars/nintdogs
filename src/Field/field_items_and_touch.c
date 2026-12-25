#include "Field/wander_box_geometry.h"
#include "Sound/sound_effect_players.h"
#include "Camera/field_camera_creation.h"
#include "Item/item_object_manager.h"
#include "Item/loaded_item_setup.h"
#include "Field/field_item_load_request.h"
#include "Menu/console_scene_requests.h"
#include "Contest/contest_panel_cues.h"
#include "System/startup_and_heap_calls.h"
#include "Save/trick_and_item_records.h"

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

enum ChosenDogIndex { CHOSEN_DOG_INDEX_FIRST, CHOSEN_DOG_INDEX_SECOND };
