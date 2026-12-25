#include "main/code_020e0524.h"
#include "main/code_020cd9f0.h"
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
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a60fc.h"
#include "code_020aa218.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020cf19c.h"
#include "main/code_020d8594.h"
#include "main/code_020dbb00.h"
#include "main/code_020dc7dc.h"
#include "main/code_020dedf8.h"
#include "main/code_020df848.h"
#include "main/code_020df8dc.h"
#include "main/code_020e11cc.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "registers.h"

void UpdateKennelIntroTaps(struct KennelIntroTask *task) {
    s32 tapTimer;

    if ((u16) (gKeyState.mPressed & 0xc0b) != 0) {
        task->mTapCount = 2;
        PlayAreaSound(1);
    }
    if (task->mTapCount < 2) {
        task->mNoTapFrames++;
        tapTimer = task->mTapTimer;
        if (tapTimer > 0) {
            task->mTapTimer = tapTimer - 1;
        } else {
            task->mTapCount = 0;
        }
        if ((gTouchState.mFlags & 2) != 0 && task->mTapTimer < 0x23) {
            task->mNoTapFrames = 0;
            task->mTapCount++;
            task->mTapTimer = 0x2d;
            PlaySoundAtTouch();
        }
    } else {
        task->mEndFrames++;
        if ((gTouchState.mFlags & 2) != 0) {
            PlaySoundAtTouch();
        }
    }
    if (task->mEndFrames < 0x3c) {
        return;
    }
    task->mState = 0x104;
    task->mStateFrames = 0;
    StartKennelFieldAnim();
    StartFieldCapture();
}

void UpdateKennelIntroTask(struct KennelIntroTask *task) {
    switch (task->mState) {
        case 0:
            task->mStateFrames++;
            if (task->mStateFrames >= 2) {
                task->mState = 0x100;
                task->mStateFrames = 0;
            }
            return;
        case 1:
            return;
        case 0x100:
            if (IsTitleCameraPathDone() != 0) {
                task->mState = 0x101;
                task->mStateFrames = 0;
                return;
            }
            if ((gTouchState.mFlags & 2) == 0 && (u16) (gKeyState.mPressed & 0xc03) == 0) {
                return;
            }
            SkipTitleCameraPath();
            StopAreaSound(4, 0x1e);
            PlayCommonSound(0x52);
            return;
        case 0x101:
            task->mStateFrames++;
            if (task->mStateFrames < 4) {
                return;
            }
            task->mState = 0x102;
            task->mStateFrames = 0;
            StopFieldCapture(1);
            return;
        case 0x102:
            task->mStateFrames++;
            if (task->mStateFrames < 2) {
                return;
            }
            task->mState = 0x103;
            task->mStateFrames = 0;
            RequestOpeningScene();
            return;
        case 0x103:
            UpdateKennelIntroTaps(task);
            return;
        case 0x104:
            task->mStateFrames++;
            if (task->mStateFrames < 0x5a) {
                return;
            }
            task->mState = 0x105;
            task->mStateFrames = 0;
            StartTitleCameraSecondPath();
            return;
        case 0x105:
            task->mStateFrames++;
            task->mState = 0x106;
            task->mStateFrames = 0;
            return;
        case 0x106:
            task->mStateFrames++;
            if (task->mStateFrames >= 0x1e) {
                task->mState = 1;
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
    field->mState = 0x1a;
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
    s32 isCountFrame;
    s32 count;

    step = field->mStep;
    switch (step) {
        default:
            return;
        case 0:
            TryFinishFieldEnter(field);
            return;
        case 1:
            itemIndex = gFieldControl->mItemIndex;
            item = itemIndex < 0 || gItemManager->mItemCount <= itemIndex ? NULL : gItemManager->mItems[itemIndex];
            if (!item) {
                return;
            }
            isCountFrame = item->mStatus.mPrevUpdateState == 3 && item->mStatus.mState == 1;
            if (isCountFrame == 0) {
                return;
            }
            field->mCatchKind = -2;
            count = field->mThrowCount;
            if (count < 0x3e8) {
                field->mThrowCount = count + 1;
            }
            field->mCatchPoints = 0;
            field->mThrowDistance = 0;
            field->mIsDiscThrown = 1;
            SetScriptLine(8);
            return;
        case 4:
            if (IsFieldLeaveDone(field) == 0) {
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
    field->mItemId = -1;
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

static inline void SetFieldItemKey(struct ItemKey *key, s32 category, s32 itemId) {
    key->mKind = category;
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
    if (itemId != -1) {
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

static inline s32 IsOneScreenFadeItem(s32 a0) {
    s32 v1;
    s32 v2;

    v2 = 0;
    switch (a0 - 0x4f) {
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
            v1 = 0;
            break;
        default:
            v1 = 1;
            break;
    }
    if (v1 == 0) {
        v2 = 1;
    }
    return v2;
}

static inline void LeaveItemUse(struct FieldControl *field, s32 nextState, s32 isOneScreenFade) {
    RequestFieldState(field, nextState);
    ResetFieldDogReactions();
    if (isOneScreenFade != 0) {
        StartFieldLeave(field, 2);
        return;
    }
    StartFieldLeave(field, 1);
    HideKeepBackAndNumber();
}

void UpdateItemUseButtons(struct FieldControl *field) {
    s32 button;
    s32 homeOneScreenFade;
    s32 storedItemId;
    s32 storedCategory;
    s16 takeCount;
    s16 slot;
    void *dog;
    s32 heldCategory;
    struct ItemObject *item;
    s32 servings;
    s32 listOneScreenFade;
    s32 timeoutOneScreenFade;
    struct ItemKey returnKey;
    struct ItemKey takeKey;
    struct ItemKey takeServingKey;
    struct ItemKey returnServingKey;

    if (field->mLearnedDogIndex >= 0) {
        RequestFieldState(field, 0x15);
        StartFieldLeave(field, 1);
        HideKeepBackAndNumber();
        return;
    }
    button = gConsole->mKeepPressDone;
    switch (button) {
        case 1:
            homeOneScreenFade = IsOneScreenFadeItem(field->mItemId);
            LeaveItemUse(field, 2, homeOneScreenFade);
            return;
        case 2:
            if (field->mItemButtonTimer > 0) {
                return;
            }
            if (button != 2) {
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
                        if (GetItemCount(0, field->mItemId) <= 0) {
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
            field->mTouchPosEnabled = 0;
            for (slot = 0; slot < 3; slot++) {
                dog = GetDogObject(slot);
                if (dog != NULL) {
                    ClearDogReaction(dog);
                }
            }
            return;
        case 4:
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
