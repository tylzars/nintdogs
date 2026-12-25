#include "main/code_020e9868.h"
#include "code_02002e40.h"
#include "main/code_02106324.h"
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
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020cd01c.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cfe78.h"
#include "main/code_020d21e4.h"
#include "main/code_020dc7dc.h"
#include "main/code_020dedf8.h"
#include "main/code_020e0524.h"
#include "main/code_020ec1ec.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_021049f0.h"
#include "main/code_02105578.h"
#include "main/code_0210531c.h"
#include "main/data_02130fb0.h"

#pragma explicit_zero_data on
u16 gEmptyNewItemText[2] = L"";
u16 gEmptyUnlockText[2] = L"";
u16 gEmptyItemKindText[2] = L"";
#pragma explicit_zero_data reset

u16 *GetNewItemMessageInsert(s32 tag, s32 variant) {
    s32 dogIndex;
    u16 *text;
    void *dog;
    struct DogObject *trickDog;
    s32 kind;
    struct ItemKey *item;

    dogIndex = 0;
    text = gEmptyNewItemText;
    switch ((u32) tag) {
        case 0x30000:
            text = FindFriendByDogOwner(GetDogSaveData(GetDogObject(gFieldSetup->mGuestDogIndex)))->mProfile.mNickName;
            break;
        case 0x30002:
            if (variant == 0) {
                dogIndex = GetBringingDogIndex();
            } else if (variant == 1) {
                dogIndex = gFieldSetup->mGuestDogIndex;
            }
            dog = GetDogObject(dogIndex);
            if (dog != NULL) {
                text = GetDogSaveData(dog)->mName;
            }
            break;
        case 0x30005:
            if (variant == 0) {
                dogIndex = GetBringingDogIndex();
            } else if (variant == 1) {
                dogIndex = gFieldSetup->mGuestDogIndex;
            }
            trickDog = GetDogObject(dogIndex);
            if (trickDog != NULL) {
                text = GetDogSexWord(GetDogSex(trickDog), variant);
            }
            break;
        case 0x30006:
            item = &gFieldControl->mNewItem;
            text =
                GetMessageTextById(gMessageFiles->mMessages[3], FindItem(item->mKind, item->mItemId)->mMessageId, NULL);
            break;
        case 0x30014:
            item = &gFieldControl->mNewItem;
            text = GetMessageTextById(gMessageFiles->mMessages[3], FindItem(item->mKind, item->mItemId)->mMessageId, 1);
            break;
        case 0x30015:
            item = &gFieldControl->mNewItem;
            kind = FindItem(item->mKind, item->mItemId)->mCategory;
            switch (kind) {
                case 0:
                    text = GetMessageTextById(gMessageFiles->mMessages[3], 0xfa0, 1);
                    break;
                case 1:
                    text = GetMessageTextById(gMessageFiles->mMessages[3], 0xfa0, 3);
                    break;
                case 2:
                    text = GetMessageTextById(gMessageFiles->mMessages[3], 0xfa0, 4);
                    break;
                case 3:
                    text = GetMessageTextById(gMessageFiles->mMessages[3], 0xfa0, 0);
                    break;
                case 4:
                    text = GetMessageTextById(gMessageFiles->mMessages[3], 0xfa0, 2);
                    break;
                case 5:
                    text = GetMessageTextById(gMessageFiles->mMessages[3], 0xfa0, 5);
                    break;
                case 6:
                    text = GetMessageTextById(gMessageFiles->mMessages[3], 0xfa0, 6);
                    break;
                default:
                    text = gEmptyItemKindText;
                    break;
            }
            break;
    }
    return text;
}

u16 *GetUnlockMessageInsert(s32 tag, s32 a1) {
    u16 *text;
    struct FriendProfile *sender;

    text = gEmptyUnlockText;
    switch (tag) {
        case 0x30000:
            sender = FindFriendByUnlock(gFieldControl->mUnlock);
            if (sender) {
                text = sender->mProfile.mNickName;
            }
            break;
        case 0x30003:
            text = GetBreedName(gFieldControl->mUnlockItem->mUnk_02);
            break;
        case 0x30006:
            text = GetMessageTextById(gMessageFiles->mMessages[0],
                                      data_02130fb0[gFieldControl->mUnlockItem->mUnk_02].mNameMessageId, NULL);
            break;
    }
    return text;
}

BOOL TryStartNewItem(void *control) {
    s32 started;
    s32 triggered;
    void *dog;
    s32 stat3;

    started = 0;
    if (gFieldSetup->mMode == 0) {
        triggered = 0;
        if ((gFieldControl->mTouch.mFlags & 1) != 0) {
            triggered = 1;
        } else if ((u16) (gKeyState.mDown & 0xcf3) != 0) {
            triggered = 1;
        }
    } else {
        triggered = 1;
    }
    if (IsBroughtItemReady() != 0 && triggered != 0) {
        dog = GetDogObject(GetBringingDogIndex());
        stat3 = GetDogStat(dog, 3);
        if (gFieldSetup->mMode == 0) {
            PlayAmbientEffect(0x3d);
        }
        if (stat3 >= 0x2710 && gFieldSetup->mMode == 0) {
            SetDogItem(GetDogSaveData(dog), -1);
            SetDogSavePending(dog);
            EndBroughtItemWait();
        } else {
            started = 1;
            RequestFieldState(control, 0x10);
            StartFieldLeave(control, 0);
            if (gFieldSetup->mMode != 9) {
                ReturnFieldItem(control);
            }
        }
    }
    return started;
}

BOOL TryShowNewUnlock(struct FieldControl *control) {
    s32 found;
    struct UnlockEntry *unlock;
    const struct ItemKey *unlockItem;
    s32 kind;
    s32 itemKind;
    s32 otherItemKind;

    found = 0;
    if (gFieldSetup->mMode == 0) {
        unlock = FindNewUnlock();
        if (unlock != NULL) {
            unlockItem = GetUnlockItem(unlock);
            control->mUnlockItem = (struct Unk020ea1a0 *) unlockItem;
            control->mUnlock = unlock;
            kind = unlock->mSource;
            switch (kind) {
                case 1:
                    if (FindFriendByUnlock(gFieldControl->mUnlock) != NULL) {
                        itemKind = unlockItem->mKind;
                        switch (itemKind) {
                            case 3:
                                OpenMessageWindow(2, 0xd23, 0, GetUnlockMessageInsert, 0);
                                break;
                            case 4:
                                OpenMessageWindow(2, 0xd22, 0, GetUnlockMessageInsert, 0);
                                break;
                        }
                    }
                    break;
                case 2:
                    otherItemKind = unlockItem->mKind;
                    switch (otherItemKind) {
                        case 3:
                            OpenMessageWindow(2, 0xd2b, 0, GetUnlockMessageInsert, 0);
                            break;
                        case 4:
                            OpenMessageWindow(2, 0xd2a, 0, GetUnlockMessageInsert, 0);
                            break;
                    }
                    break;
            }
            unlock->mItemIndex = -1;
            found = 1;
        }
    }
    return found;
}

// Picks the next state from a learned trick, a dog, a Keep button or the home result.
void RequestHomeNextState(struct FieldControl *control) {
    s32 keepPress;
    s32 homeResult;

    if (control->mLearnedDogIndex >= 0) {
        RequestFieldState(control, 0x15);
        StartFieldLeave(control, 2);
        HideKeepBackAndNumber();
        return;
    }
    if (DoesAnyDogReact() != 0) {
        control->mStep = 3;
        control->mStateFrames = 0;
        return;
    }
    keepPress = gConsole->mKeepPressDone;
    if (keepPress == 1) {
        RequestFieldState(control, 0xa);
        StartFieldLeave(control, 0);
        return;
    }
    if (keepPress == 4) {
        RequestFieldState(control, 5);
        StartFieldLeave(control, 0);
        return;
    }
    homeResult = GetHomeResult();
    switch (homeResult) {
        case 2:
            RequestFieldState(control, 4);
            StartFieldLeave(control, 0);
            return;
        case 3:
            RequestFieldState(control, 9);
            StartFieldLeave(control, 0);
            return;
        case 4:
            RequestFieldDogInfo(control, 0);
            StartFieldLeave(control, 0);
            return;
        case 5:
            RequestFieldDogInfo(control, 1);
            StartFieldLeave(control, 0);
            return;
        case 6:
            RequestFieldDogInfo(control, 2);
            StartFieldLeave(control, 0);
            return;
        case 0:
        case 1:
        default:
            return;
    }
}

static inline BOOL UpdateHomeFieldState_inline(struct FieldControl *control) {
    s32 request;
    s32 handled;

    request = control->mPendingRequest;
    handled = 0;
    switch (request) {
        case 1:
            RequestFieldState(control, 0x11);
            StartFieldLeave(control, 0);
            handled = 1;
            break;
        case 2:
            RequestFieldState(control, 0xa);
            StartFieldLeave(control, 0);
            RequestDogAction(GetDogObject(gFieldSetup->mGuestDogIndex), 0x59, 1);
            handled = 1;
            break;
    }
    if (handled != 0) {
        control->mPendingRequest = 0;
    }
    return handled;
}

void UpdateHomeFieldState(struct FieldControl *control) {
    s32 phase;
    s32 handled;
    s32 requested;

    phase = control->mStep;
    switch (phase) {
        case 0:
            if (TryFinishFieldEnter(control) == 0) {
                return;
            }
            OpenPendingFieldMessage(control);
            return;
        case 1:
            if (gMessageWindow->mState != 0) {
                return;
            }
            handled = 0;
            if (GetTrickLessonResult() == 0) {
                if (TryStartTutorial(control) != 0) {
                    handled = 1;
                } else if (TryStartNewItem(control) != 0) {
                    handled = 1;
                } else {
                    requested = UpdateHomeFieldState_inline(control);
                    if (requested != 0) {
                        handled = 1;
                    } else if (TryShowNewUnlock(control) != 0) {
                        handled = 1;
                    }
                }
            }
            if (handled != 0) {
                return;
            }
            if (control->mGuestStayTimer == -2) {
                control->mGuestStayTimer = 0x8ca0;
            }
            if (control->mLeaveTimer == -2) {
                control->mLeaveTimer = 0x8ca0;
            }
            UpdateFieldMessageTimer(control);
            RequestHomeNextState(control);
            return;
        case 3:
            control->mStateFrames++;
            if (control->mStateFrames < 0x3c) {
                return;
            }
            RequestFieldState(control, 6);
            StartFieldLeave(control, 1);
            return;
        case 4:
            if (IsFieldLeaveDone(control) == 0) {
                return;
            }
            EnterNextFieldState(control);
            return;
        case 2:
        default:
            return;
    }
}

void UpdateSaveConfirmFieldState(struct FieldControl *control) {
    s32 phase;
    struct MessageWindow *window;
    s32 choice;

    phase = control->mStep;
    switch (phase) {
        case 0:
            TryFinishFieldEnter(control);
            return;
        case 1:
            window = gMessageWindow;
            if (window->mIsClosed == 0) {
                return;
            }
            choice = window->mChoice;
            switch (choice) {
                default:
                    return;
                case 0:
                    control->mStep = 2;
                    control->mStateFrames = 0;
                    control->mExitCode = 1;
                    return;
                case 1:
                    RequestFieldState(control, 2);
                    StartFieldLeave(control, 0);
                    ResetHomeButtons();
                    return;
            }
            break;
        case 4:
            if (IsFieldLeaveDone(control) == 0) {
                return;
            }
            EnterNextFieldState(control);
            return;
        case 2:
        case 3:
        default:
            return;
    }
}

void UpdateLeaveConfirmFieldState(struct FieldControl *control) {
    s32 phase;
    struct MessageWindow *window;
    s32 promptKind;
    s32 answer;

    phase = control->mStep;
    switch (phase) {
        case 0:
            TryFinishFieldEnter(control);
            return;
        case 1:
            window = gMessageWindow;
            if (window->mIsClosed == 0) {
                return;
            }
            promptKind = window->mPromptKind;
            answer = promptKind == 3 || promptKind == 4 ? window->mChoice : 0;
            switch (answer) {
                default:
                    return;
                case 0:
                    control->mStep = 2;
                    control->mStateFrames = 0;
                    control->mExitCode = 2;
                    return;
                case 1:
                    RequestFieldState(control, control->mPrevState);
                    StartFieldLeave(control, 0);
                    ConsoleResetKeepButtons();
                    return;
            }
            break;
        case 4:
            if (IsFieldLeaveDone(control) == 0) {
                return;
            }
            EnterNextFieldState(control);
            return;
        case 2:
        case 3:
        default:
            return;
    }
}

void UpdateTitleFieldState(struct FieldControl *control) {
    s32 phase;
    s32 skip;
    s32 frames;
    s32 elapsed;
    s32 ready;
    struct Console *console;

    phase = control->mStep;
    skip = 0;
    switch (phase) {
        default:
            return;
        case 0:
            TryFinishFieldEnter(control);
            control->mStateFrames = 0;
            return;
        case 1:
            frames = control->mStateFrames;
            if (frames < 0xbb8) {
                control->mStateFrames = frames + 1;
            }
            elapsed = control->mStateFrames;
            if (elapsed >= 0x78) {
                if ((gFieldControl->mTouch.mFlags & 2) != 0) {
                    skip = 1;
                } else if ((u16) (gKeyState.mPressed & 0xc0b) != 0) {
                    skip = 1;
                }
            }
            if (elapsed >= 0xbb8) {
                skip = 1;
            }
            if (skip == 0) {
                return;
            }
            RequestFieldState(control, 2);
            StartFieldLeave(control, 0);
            control->mStateFrames = 0;
            StopMusic(0x78);
            PlayCommonSound(0x40);
            RequestHomeScene();
            return;
        case 4:
            if (IsFieldLeaveDone(control) == 0) {
                return;
            }
            ready = 0;
            console = gConsole;
            if (console->mScene == 3) {
                ready = GetHomeSceneWork(console)->mScrollResetPending;
            }
            if (ready == 0) {
                return;
            }
            EnterNextFieldState(control);
            return;
    }
}
