#include "main/code_020e0524.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_0208e824.h"
#include "code_020a54c0.h"
#include "code_020aa218.h"
#include "main/code_020cf19c.h"
#include "main/code_020dedf8.h"
#include "main/code_020df848.h"
#include "main/code_020df8dc.h"
#include "main/code_020e11cc.h"
#include "main/code_020f8f04.h"
#include "registers.h"
#include "main/code_020ee564.h"
#include "main/code_020208f4.h"
#include "code_020a60fc.h"

#define KENNEL_INTRO_STATE_START 0
#define KENNEL_INTRO_STATE_DONE 1
#define KENNEL_INTRO_STATE_CAMERA_PATH 0x100
#define KENNEL_INTRO_STATE_STOP_CAPTURE 0x101
#define KENNEL_INTRO_STATE_OPEN_SCENE 0x102
#define KENNEL_INTRO_STATE_TAPS 0x103
#define KENNEL_INTRO_STATE_SECOND_PATH_WAIT 0x104
#define KENNEL_INTRO_STATE_SECOND_PATH_BEGIN 0x105
#define KENNEL_INTRO_STATE_LEAVE_WAIT 0x106

void UpdateKennelIntroTaps(struct KennelIntroTask *task) {
    s32 tapTimer;

    if ((u16) (gKeyState.mPressed & KEY_MASK_SKIP) != 0) {
        task->mTapCount = 2;
        PlayAreaSound(AREA_SOUND_KENNEL_INTRO_TAP);
    }
    if (task->mTapCount < 2) {
        task->mNoTapFrames++;
        tapTimer = task->mTapTimer;
        if (tapTimer > 0) {
            task->mTapTimer = tapTimer - 1;
        } else {
            task->mTapCount = 0;
        }
        if ((gTouchState.mFlags & TOUCH_STATE_PRESSED) != 0 && task->mTapTimer < 0x23) {
            task->mNoTapFrames = 0;
            task->mTapCount++;
            task->mTapTimer = 0x2d;
            PlaySoundAtTouch();
        }
    } else {
        task->mEndFrames++;
        if ((gTouchState.mFlags & TOUCH_STATE_PRESSED) != 0) {
            PlaySoundAtTouch();
        }
    }
    if (task->mEndFrames < 0x3c) {
        return;
    }
    task->mState = KENNEL_INTRO_STATE_SECOND_PATH_WAIT;
    task->mStateFrames = 0;
    StartKennelFieldAnim();
    StartFieldCapture();
}

void UpdateKennelIntroTask(struct KennelIntroTask *task) {
    switch (task->mState) {
        case KENNEL_INTRO_STATE_START:
            task->mStateFrames++;
            if (task->mStateFrames >= 2) {
                task->mState = KENNEL_INTRO_STATE_CAMERA_PATH;
                task->mStateFrames = 0;
            }
            return;
        case KENNEL_INTRO_STATE_DONE:
            return;
        case KENNEL_INTRO_STATE_CAMERA_PATH:
            if (IsTitleCameraPathDone()) {
                task->mState = KENNEL_INTRO_STATE_STOP_CAPTURE;
                task->mStateFrames = 0;
                return;
            }
            if ((gTouchState.mFlags & TOUCH_STATE_PRESSED) == 0 && (u16) (gKeyState.mPressed & KEY_MASK_ABXY) == 0) {
                return;
            }
            SkipTitleCameraPath();
            StopAreaSound(AREA_SOUND_KENNEL_INTRO, 0x1e);
            PlayCommonSound(COMMON_SOUND_KENNEL_INTRO_SKIP);
            return;
        case KENNEL_INTRO_STATE_STOP_CAPTURE:
            task->mStateFrames++;
            if (task->mStateFrames < 4) {
                return;
            }
            task->mState = KENNEL_INTRO_STATE_OPEN_SCENE;
            task->mStateFrames = 0;
            StopFieldCapture(1);
            return;
        case KENNEL_INTRO_STATE_OPEN_SCENE:
            task->mStateFrames++;
            if (task->mStateFrames < 2) {
                return;
            }
            task->mState = KENNEL_INTRO_STATE_TAPS;
            task->mStateFrames = 0;
            RequestOpeningScene();
            return;
        case KENNEL_INTRO_STATE_TAPS:
            UpdateKennelIntroTaps(task);
            return;
        case KENNEL_INTRO_STATE_SECOND_PATH_WAIT:
            task->mStateFrames++;
            if (task->mStateFrames < 0x5a) {
                return;
            }
            task->mState = KENNEL_INTRO_STATE_SECOND_PATH_BEGIN;
            task->mStateFrames = 0;
            StartTitleCameraSecondPath();
            return;
        case KENNEL_INTRO_STATE_SECOND_PATH_BEGIN:
            task->mStateFrames++;
            task->mState = KENNEL_INTRO_STATE_LEAVE_WAIT;
            task->mStateFrames = 0;
            return;
        case KENNEL_INTRO_STATE_LEAVE_WAIT:
            task->mStateFrames++;
            if (task->mStateFrames >= 0x1e) {
                task->mState = KENNEL_INTRO_STATE_DONE;
                task->mDone = TRUE;
                task->mNextActivity = 0x13;
            }
            return;
        default:
            return;
    }
}

struct KennelIntroTask *CreateKennelIntroTask(NNSFndHeapHandle heap) {
    struct KennelIntroTask *task;

    task = HeapAlloc(heap, sizeof(struct KennelIntroTask));
    InitFieldModeWork(task);
    task->mKind = 1;
    task->mUpdate = UpdateKennelIntroTask;
    task->mCallback = NopKennelIntroTaskCallback;
    task->mNoTapFrames = 0;
    task->mTapCount = 0;
    task->mTapTimer = 0;
    task->mEndFrames = 0;
    task->mUnk_24 = 0;
    return task;
}

void InitDiscDogCompeState(struct FieldControl *control) {
    control->mDogItemUse = 2;
    control->mState = FIELD_STATE_DISC_DOG_COMPE;
    control->mItemId = RefreshDiscId();
    reg_GX_POWCNT &= ~0x8000;
}

void RequestCurrentItemLoad(void) {
    RequestFieldItemLoad(gFieldControl);
}

void UpdateDiscDogCompeState(struct FieldControl *control) {
    s32 step;
    s32 itemIndex;
    struct ItemObject *item;
    BOOL isThrown;
    s32 throwCount;

    step = control->mStep;
    switch (step) {
        default:
            return;
        case FIELD_STEP_ENTER:
            TryFinishFieldEnter(control);
            return;
        case FIELD_STEP_MAIN:
            itemIndex = gFieldControl->mItemIndex;
            item = itemIndex < 0 || gItemManager->mItemCount <= itemIndex ? NULL : gItemManager->mItems[itemIndex];
            if (!item) {
                return;
            }
            isThrown = item->mStatus.mPrevUpdateState == ITEM_STATE_DRAG && item->mStatus.mState == ITEM_STATE_FREE;
            if (isThrown == FALSE) {
                return;
            }
            control->mCatchKind = -2;
            throwCount = control->mThrowCount;
            if (throwCount < 0x3e8) {
                control->mThrowCount = throwCount + 1;
            }
            control->mCatchPoints = 0;
            control->mThrowDistance = 0;
            control->mIsDiscThrown = TRUE;
            SetScriptLine(SCRIPT_LINE_DC_CATCH);
            return;
        case FIELD_STEP_CHANGE_STATE:
            if (!IsFieldLeaveDone(control)) {
                return;
            }
            EnterNextFieldState(control);
            return;
    }
}

void AddItemById(s32 itemId, s32 count) {
    struct ItemKey key;

    key.mItemId = itemId;
    key.mKind = 0;
    AddItem(&key, count);
}

static inline void SetItemLoadState(struct FieldControl *control, s32 loadStep, s32 createRequest) {
    control->mItemLoadState = loadStep;
    control->mItemCreateRequested = createRequest;
}

static inline void ResetFieldItemData(struct FieldControl *control) {
    control->mItemId = ITEM_KIND_NONE;
    ReleaseItems(0);
    SetItemLoadState(control, 0, 0);
}

s32 ResetFieldItem(struct FieldControl *control) {
    ResetFieldItemData(control);
    return 0;
}

s32 ReturnItemServings(struct FieldControl *control) {
    s32 itemIndex;
    s32 servings;
    struct ItemObject *item;
    s32 itemId;
    struct ItemKey key;

    itemIndex = control->mItemIndex;
    servings = 0;
    item = GetItemOrNull_inline2(itemIndex);
    if (item) {
        servings = GetBowlServings(item) << 4 >> 0x10;
        itemId = control->mItemId;
        key.mKind = 0;
        key.mItemId = itemId;
        AddItem(&key, servings);
    }
    return servings;
}

static inline void SetFieldItemKey(struct ItemKey *key, s32 kind, s32 itemId) {
    key->mKind = kind;
    key->mItemId = itemId;
}

void ReturnFieldItem(struct FieldControl *control) {
    s32 itemId;
    s32 category;
    s32 itemIndex;
    struct ItemObject *item;
    s32 servings;
    struct ItemKey itemKey;
    struct ItemKey servingKey;

    itemId = control->mItemId;
    if (itemId != ITEM_KIND_NONE) {
        category = GetItemCategory(itemId);
        control->mSavedItemId = -1;
        switch (category) {
            case 2:
            case 7:
            case 0xf:
                SetFieldItemKey(&itemKey, 0, control->mItemId);
                AddItem(&itemKey, 1);
                break;
            case 0:
            case 1:
                itemIndex = control->mItemIndex;
                item = itemIndex < 0 || gItemManager->mItemCount <= itemIndex ? NULL : gItemManager->mItems[itemIndex];
                if (item) {
                    servings = GetBowlServings(item) << 4 >> 0x10;
                    SetFieldItemKey(&servingKey, 0, control->mItemId);
                    AddItem(&servingKey, servings);
                }
                break;
        }
    }
    ResetFieldItemData(control);
}

static inline void ResetFieldDogReactions(void) {
    s16 slot;
    void *dog;

    for (slot = 0; slot < 3; slot++) {
        dog = GetDogObject(slot);
        if (dog != NULL) {
            ClearDogReaction(dog);
        }
    }
}

void ResetAllDogReactions(void) {
    ResetFieldDogReactions();
}

static inline void AddItemWithKey(struct ItemKey *key, s32 itemId, s32 count) {
    key->mKind = 0;
    key->mItemId = itemId;
    AddItem(key, count);
}

static inline BOOL Is2DItem(s32 itemId) {
    BOOL is2D;

    is2D = FALSE;
    if (!IsNot2DItem_inline(itemId)) {
        is2D = TRUE;
    }
    return is2D;
}

static inline void LeaveItemUse(struct FieldControl *control, s32 nextState, BOOL is2DItem) {
    RequestFieldState(control, nextState);
    ResetFieldDogReactions();
    if (is2DItem) {
        StartFieldLeave(control, FIELD_LEAVE_SUB);
        return;
    }
    StartFieldLeave(control, FIELD_LEAVE_MAIN);
    HideKeepBackAndNumber();
}

void UpdateItemUseButtons(struct FieldControl *control) {
    s32 button;
    BOOL homeIs2D;
    s32 storedItemId;
    s32 storedCategory;
    s16 takeCount;
    s32 heldCategory;
    struct ItemObject *item;
    s32 servings;
    BOOL listIs2D;
    BOOL timeoutIs2D;
    struct ItemKey returnKey;
    struct ItemKey takeKey;
    struct ItemKey takeServingKey;
    struct ItemKey returnServingKey;

    if (control->mLearnedDogIndex >= 0) {
        RequestFieldState(control, FIELD_STATE_TRICK_LEARNED);
        StartFieldLeave(control, FIELD_LEAVE_MAIN);
        HideKeepBackAndNumber();
        return;
    }
    button = gConsole->mKeepPressDone;
    switch (button) {
        case KEEP_PRESS_BACK:
            homeIs2D = Is2DItem(control->mItemId);
            LeaveItemUse(control, 2, homeIs2D);
            return;
        case KEEP_PRESS_FIELD_ITEM:
            if (control->mItemButtonTimer > 0) {
                return;
            }
            if (button != KEEP_PRESS_FIELD_ITEM) {
                return;
            }
            control->mItemButtonTimer = 0x1e;
            storedItemId = control->mSavedItemId;
            if (storedItemId == -1) {
                heldCategory = GetItemCategory(control->mItemId);
                control->mSavedItemId = control->mItemId;
                switch (heldCategory) {
                    case 2:
                    case 7:
                    case 0xf:
                        AddItemWithKey(&returnKey, control->mItemId, 1);
                        break;
                    case 0:
                    case 1:
                        item = GetItemOrNull_inline2(control->mItemIndex);
                        if (item) {
                            servings = GetBowlServings(item) << 4 >> 0x10;
                            AddItemWithKey(&returnServingKey, control->mItemId, servings);
                        }
                        if (GetItemCount(ITEM_TYPE_GOODS, control->mItemId) <= 0) {
                            control->mSavedItemId = -1;
                        }
                        break;
                }
                ResetFieldItemData(control);
                return;
            }
            storedCategory = GetItemCategory(storedItemId);
            switch (storedCategory) {
                case 2:
                case 7:
                case 0xf:
                    AddItemWithKey(&takeKey, control->mSavedItemId, -1);
                    break;
                case 0:
                case 1:
                    takeCount = -SetItemServingCount(control, control->mSavedItemId);
                    AddItemWithKey(&takeServingKey, control->mSavedItemId, takeCount);
                    break;
            }
            control->mItemId = control->mSavedItemId;
            control->mSavedItemId = -1;
            RequestFieldItemLoad(control);
            control->mTouchPosEnabled = FALSE;
            ResetFieldDogReactions();
            return;
        case KEEP_PRESS_ITEM:
            listIs2D = Is2DItem(control->mItemId);
            LeaveItemUse(control, 5, listIs2D);
            return;
        default:
            if (control->mNoInputFrames < 0xe10) {
                return;
            }
            timeoutIs2D = Is2DItem(control->mItemId);
            LeaveItemUse(control, 2, timeoutIs2D);
            return;
    }
}
