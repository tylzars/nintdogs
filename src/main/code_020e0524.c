#include "main/code_020e0524.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_0208e824.h"
#include "code_020a54c0.h"
#include "code_020aa218.h"
#include "main/code_020cf19c.h"
#include "main/code_020dbb00.h"
#include "main/code_020dedf8.h"
#include "main/code_020df848.h"
#include "main/code_020df8dc.h"
#include "main/code_020e11cc.h"
#include "main/code_020f8f04.h"
#include "registers.h"
#include "main/code_020ee564.h"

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
                task->mDone = 1;
                task->mNextActivity = 0x13;
            }
            return;
        default:
            return;
    }
}

struct KennelIntroTask *CreateKennelIntroTask(NNSFndHeapHandle heap) {
    struct KennelIntroTask *task;

    task = HeapAlloc(heap, 0x28);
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

void InitDiscDogCompeState(struct FieldControl *field) {
    field->mDogItemUse = 2;
    field->mState = FIELD_STATE_DISC_DOG_COMPE;
    field->mItemId = RefreshDiscId();
    reg_GX_POWCNT &= ~0x8000;
}

void RequestCurrentItemLoad(void) {
    RequestFieldItemLoad(gFieldControl);
}

void UpdateDiscDogCompeState(struct FieldControl *field) {
    s32 step;
    s32 itemIndex;
    struct ItemObject *item;
    BOOL isCountFrame;
    s32 count;

    step = field->mStep;
    switch (step) {
        default:
            return;
        case FIELD_STEP_ENTER:
            TryFinishFieldEnter(field);
            return;
        case FIELD_STEP_MAIN:
            itemIndex = gFieldControl->mItemIndex;
            item = itemIndex < 0 || gItemManager->mItemCount <= itemIndex ? NULL : gItemManager->mItems[itemIndex];
            if (!item) {
                return;
            }
            isCountFrame = item->mStatus.mPrevUpdateState == ITEM_STATE_DRAG && item->mStatus.mState == ITEM_STATE_FREE;
            if (isCountFrame == FALSE) {
                return;
            }
            field->mCatchKind = -2;
            count = field->mThrowCount;
            if (count < 0x3e8) {
                field->mThrowCount = count + 1;
            }
            field->mCatchPoints = 0;
            field->mThrowDistance = 0;
            field->mIsDiscThrown = TRUE;
            SetScriptLine(SCRIPT_LINE_DC_CATCH);
            return;
        case FIELD_STEP_CHANGE_STATE:
            if (!IsFieldLeaveDone(field)) {
                return;
            }
            EnterNextFieldState(field);
            return;
    }
}

void AddItemById(s32 itemId, s32 count) {
    struct ItemKey key;

    key.mItemId = itemId;
    key.mKind = 0;
    AddItem(&key, count);
}

static inline void SetItemLoadState(struct FieldControl *field, s32 loadStep, s32 createRequest) {
    field->mItemLoadState = loadStep;
    field->mItemCreateRequested = createRequest;
}

static inline void ResetFieldItemData(struct FieldControl *field) {
    field->mItemId = ITEM_KIND_NONE;
    ReleaseItems(0);
    SetItemLoadState(field, 0, 0);
}

s32 ResetFieldItem(struct FieldControl *field) {
    ResetFieldItemData(field);
    return 0;
}

s32 ReturnItemServings(struct FieldControl *field) {
    s32 itemIndex;
    s32 servings;
    struct ItemObject *item;
    s32 itemId;
    struct ItemKey key;

    itemIndex = field->mItemIndex;
    servings = 0;
    item = GetItemOrNull_inline2(itemIndex);
    if (item) {
        servings = GetBowlServings(item) << 4 >> 0x10;
        itemId = field->mItemId;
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

void ReturnFieldItem(struct FieldControl *field) {
    s32 itemId;
    s32 category;
    s32 itemIndex;
    struct ItemObject *item;
    s32 servings;
    struct ItemKey itemKey;
    struct ItemKey servingKey;

    itemId = field->mItemId;
    if (itemId != ITEM_KIND_NONE) {
        category = GetItemCategory(itemId);
        field->mSavedItemId = -1;
        switch (category) {
            case 2:
            case 7:
            case 0xf:
                SetFieldItemKey(&itemKey, 0, field->mItemId);
                AddItem(&itemKey, 1);
                break;
            case 0:
            case 1:
                itemIndex = field->mItemIndex;
                item = GetItemOrNull_inline2(itemIndex);
                if (item) {
                    servings = GetBowlServings(item) << 4 >> 0x10;
                    SetFieldItemKey(&servingKey, 0, field->mItemId);
                    AddItem(&servingKey, servings);
                }
                break;
        }
    }
    ResetFieldItemData(field);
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

static inline BOOL IsOneScreenFadeItem(s32 itemId) {
    BOOL isNon2DItem;
    BOOL isOneScreenFade;

    isOneScreenFade = FALSE;
    switch (itemId - 0x4f) {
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
            isNon2DItem = FALSE;
            break;
        default:
            isNon2DItem = TRUE;
            break;
    }
    if (!isNon2DItem) {
        isOneScreenFade = TRUE;
    }
    return isOneScreenFade;
}

static inline void LeaveItemUse(struct FieldControl *field, s32 nextState, BOOL isOneScreenFade) {
    RequestFieldState(field, nextState);
    ResetFieldDogReactions();
    if (isOneScreenFade) {
        StartFieldLeave(field, FIELD_LEAVE_SUB_FADE);
        return;
    }
    StartFieldLeave(field, FIELD_LEAVE_WIPE);
    HideKeepBackAndNumber();
}

void UpdateItemUseButtons(struct FieldControl *field) {
    s32 button;
    BOOL homeOneScreenFade;
    s32 storedItemId;
    s32 storedCategory;
    s16 takeCount;
    s16 slot;
    void *dog;
    s32 heldCategory;
    struct ItemObject *item;
    s32 servings;
    BOOL listOneScreenFade;
    BOOL timeoutOneScreenFade;
    struct ItemKey returnKey;
    struct ItemKey takeKey;
    struct ItemKey takeServingKey;
    struct ItemKey returnServingKey;

    if (field->mLearnedDogIndex >= 0) {
        RequestFieldState(field, FIELD_STATE_TRICK_LEARNED);
        StartFieldLeave(field, FIELD_LEAVE_WIPE);
        HideKeepBackAndNumber();
        return;
    }
    button = gConsole->mKeepPressDone;
    switch (button) {
        case KEEP_PRESS_BACK:
            homeOneScreenFade = IsOneScreenFadeItem(field->mItemId);
            LeaveItemUse(field, 2, homeOneScreenFade);
            return;
        case KEEP_PRESS_FIELD_ITEM:
            if (field->mItemButtonTimer > 0) {
                return;
            }
            if (button != KEEP_PRESS_FIELD_ITEM) {
                return;
            }
            field->mItemButtonTimer = 0x1e;
            storedItemId = field->mSavedItemId;
            if (storedItemId == -1) {
                heldCategory = GetItemCategory(field->mItemId);
                field->mSavedItemId = field->mItemId;
                switch (heldCategory) {
                    case 2:
                    case 7:
                    case 0xf:
                        AddItemWithKey(&returnKey, field->mItemId, 1);
                        break;
                    case 0:
                    case 1:
                        item = GetItemOrNull_inline2(field->mItemIndex);
                        if (item) {
                            servings = GetBowlServings(item) << 4 >> 0x10;
                            AddItemWithKey(&returnServingKey, field->mItemId, servings);
                        }
                        if (GetItemCount(ITEM_TYPE_GOODS, field->mItemId) <= 0) {
                            field->mSavedItemId = -1;
                        }
                        break;
                }
                ResetFieldItemData(field);
                return;
            }
            storedCategory = GetItemCategory(storedItemId);
            switch (storedCategory) {
                case 2:
                case 7:
                case 0xf:
                    AddItemWithKey(&takeKey, field->mSavedItemId, -1);
                    break;
                case 0:
                case 1:
                    takeCount = -SetItemServingCount(field, field->mSavedItemId);
                    AddItemWithKey(&takeServingKey, field->mSavedItemId, takeCount);
                    break;
            }
            field->mItemId = field->mSavedItemId;
            field->mSavedItemId = -1;
            RequestFieldItemLoad(field);
            field->mTouchPosEnabled = FALSE;
            for (slot = 0; slot < 3; slot++) {
                dog = GetDogObject(slot);
                if (dog != NULL) {
                    ClearDogReaction(dog);
                }
            }
            return;
        case KEEP_PRESS_ITEM:
            listOneScreenFade = IsOneScreenFadeItem(field->mItemId);
            LeaveItemUse(field, 5, listOneScreenFade);
            return;
        default:
            if (field->mNoInputFrames < 0xe10) {
                return;
            }
            timeoutOneScreenFade = IsOneScreenFadeItem(field->mItemId);
            LeaveItemUse(field, 2, timeoutOneScreenFade);
            return;
    }
}
