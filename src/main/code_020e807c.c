#include "main/code_020e807c.h"
#include "main/code_020e7f0c.h"
#include "main/code_020e8aac.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02088dd0.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cf19c.h"
#include "main/code_020d0928.h"
#include "main/code_020d21e4.h"
#include "main/code_020d44f4.h"
#include "main/code_020d5a70.h"
#include "main/code_020d5bfc.h"
#include "main/code_020d8594.h"
#include "main/code_020dbb00.h"
#include "main/code_020dc7dc.h"
#include "main/code_020dedf8.h"
#include "main/code_020e4f5c.h"
#include "main/code_020e7324.h"
#include "main/code_020e7b6c.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ef7b8.h"
#include "main/code_020f130c.h"
#include "main/code_020f11f4.h"
#include "main/code_020f0254.h"
#include "main/code_020f017c.h"
#include "main/code_020f8f04.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_020fc67c.h"

#pragma explicit_zero_data on
u16 gEmptyInsertText[2] = L"";

#pragma explicit_zero_data reset
#define NET_ITEM_WORK_RUNNING 0xa00
#define WALK_MEET_WORK_RUNNING 0xd00

u16 *GetNetItemMessageInsert(s32 tag, s32 a1) {
    u16 *text;
    void *dog;
    struct Console *console;

    text = 0;
    switch (tag) {
        case 0x30002:
            dog = GetDogObject(gFieldSetup->mUnk_0e);
            if (dog != 0) {
                text = GetDogSaveData(dog)->mName;
            }
            break;
        case 0x30006:
            console = gConsole;
            text = GetMessageTextById(gMessageFiles->mUnk_04[3],
                                      FindItem(console->mItemKind, console->mItemId)->mMessageId, 0);
            break;
    }
    return text;
}

void UpdateNetItemAskFieldState(struct Unk0203b934_108 *control) {
    s32 phase;
    struct MessageWindow *window;
    s32 choice;

    phase = control->mUnk_2e;
    switch (phase) {
        case 0:
            if (TryFinishFieldEnter(control) == 0) {
                return;
            }
            OpenMessageWindow(9, 0x2711, NULL, GetNetItemMessageInsert, NULL);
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
                    RequestFieldState(control, 0x24);
                    StartFieldLeave(control, 2);
                    OpenMessageWindow(9, 0x2712, NULL, NULL, 1);
                    return;
                case 1:
                    control->mUnk_2e = 2;
                    control->mUnk_30 = 0;
                    control->mUnk_100 = 2;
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

void UpdateNetItemPickFieldState(struct Unk0203b934_108 *control) {
    s32 phase;
    s32 step;
    s16 listPick;
    struct MessageWindow *window;
    s32 choice;
    struct ItemKey *item;

    phase = control->mUnk_2e;
    switch (phase) {
        case 0:
            if (TryFinishFieldEnter(control) != 0) {
                control->mUnk_2a = 0;
            }
            return;
        case 1:
            step = control->mUnk_2a;
            switch (step) {
                default:
                    return;
                case 0:
                    listPick = gConsole->mActionRequested;
                    if (listPick == 0) {
                        return;
                    }
                    switch (listPick) {
                        default:
                            return;
                        case 1:
                            RequestFieldState(control, 0x23);
                            StartFieldLeave(control, 2);
                            HideKeepBackAndNumber();
                            CloseMessageWindow();
                            return;
                        case 2:
                            OpenMessageWindow(9, 0x2713, NULL, GetNetItemMessageInsert, NULL);
                            control->mUnk_2a = 1;
                            return;
                    }
                    break;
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
                            item = &data_02159e94->mUnk_104;
                            item->mKind = gConsole->mItemKind;
                            item->mItemId = gConsole->mItemId;
                            control->mUnk_2e = 2;
                            control->mUnk_30 = 0;
                            control->mUnk_100 = 2;
                            return;
                        case 1:
                            OpenMessageWindow(9, 0x2712, NULL, NULL, 1);
                            control->mUnk_2a = 0;
                            gConsole->mActionRequested = 0;
                            ResetItemListSelection();
                            return;
                    }
                    break;
            }
            break;
        case 4:
            if (IsFieldLeaveDone(control) == 0) {
                return;
            }
            control->mUnk_2a = 0;
            EnterNextFieldState(control);
            return;
        case 2:
        case 3:
        default:
            return;
    }
}

void NopNetItemModeWork(void) {}

// Gives the picked item away once the field leaves with exit code 2.
void UpdateNetItemModeWork(struct NetItemModeWork *work) {
    s32 state;
    struct NetFieldArgs *args;
    struct Unk0203b934_108 *control;
    struct ItemKey *item;

    state = work->mState;
    switch (state) {
        default:
            return;
        case 0:
            if (AreBrightnessFadesClear() != 0) {
                work->mState = NET_ITEM_WORK_RUNNING;
                work->mStateFrames = 0;
            }
            return;
        case NET_ITEM_WORK_RUNNING:
            if (data_02159e94->mUnk_100 != 2) {
                return;
            }
            work->mState = 1;
            work->mDone = 1;
            args = work->mArgs;
            if (!args) {
                return;
            }
            control = data_02159e94;
            item = &control->mUnk_104;
            args->mItem = *item;
            if (control->mUnk_104.mKind == -1) {
                return;
            }
            AddItem(item, -1);
            return;
    }
}

struct FieldModeWork *CreateNetItemModeWork(NNSFndHeapHandle heap, void *args) {
    struct FieldModeWork *work;

    work = HeapAlloc(heap, 0x20);
    InitFieldModeWork(work);
    work->mKind = 0xd;
    work->mUpdate = UpdateNetItemModeWork;
    work->mCallback = NopNetItemModeWork;
    work->mTimer = 0;
    work->mArgs = args;
    return work;
}

void NopWalkMeetModeWork(void) {}

void UpdateWalkMeetModeWork(struct WalkMeetModeWork *work) {
    s32 state;

    state = work->mState;
    switch (state) {
        default:
            return;
        case 0:
            work->mState = WALK_MEET_WORK_RUNNING;
            work->mStateFrames = 0;
            return;
        case WALK_MEET_WORK_RUNNING:
            if (data_02159e94->mUnk_100 == 2) {
                work->mState = 1;
                work->mDone = 1;
            }
            return;
    }
}

struct FieldModeWork *CreateWalkMeetModeWork(NNSFndHeapHandle heap) {
    struct FieldModeWork *work;

    work = HeapAlloc(heap, 0x20);
    InitFieldModeWork(work);
    work->mKind = 0xc;
    work->mCallback = NopWalkMeetModeWork;
    work->mUpdate = UpdateWalkMeetModeWork;
    return work;
}

void UpdateOptionTopFieldState(struct Unk0203b934_108 *control) {
    s32 phase;
    s32 choice;

    phase = control->mUnk_2e;
    switch (phase) {
        case 0:
            TryFinishFieldEnter(control);
            return;
        case 1:
            if (TryLeaveIdleField(control) != 0) {
                return;
            }
            choice = gConsole->mSavedOptionTopChoice + 1;
            switch (choice) {
                case 0:
                    RequestFieldState(control, 4);
                    StartFieldLeave(control, 0);
                    return;
                case 1:
                    RequestFieldState(control, 0xd);
                    StartFieldLeave(control, 0);
                    return;
                case 2:
                case 3:
                case 4:
                default:
                    break;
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

void UpdateOwnerInfoFieldState(struct Unk0203b934_108 *control) {
    s32 phase;
    s32 choice;

    phase = control->mUnk_2e;
    switch (phase) {
        case 0:
            TryFinishFieldEnter(control);
            return;
        case 1:
            if (TryLeaveIdleField(control) != 0) {
                return;
            }
            choice = gConsole->mSavedOwnerInfoChoice + 1;
            switch (choice) {
                case 0:
                    RequestFieldState(control, 0xc);
                    StartFieldLeave(control, 0);
                    return;
                case 2:
                    RequestFieldState(control, 0xe);
                    StartFieldLeave(control, 0);
                    return;
                case 4:
                    RequestFieldState(control, 0xf);
                    StartFieldLeave(control, 0);
                    return;
                case 1:
                case 3:
                default:
                    break;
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

u16 *GetEmptyMessageInsert(s32 a0, s32 a1) {
    return gEmptyInsertText;
}

void UpdateNameEntryFieldState(struct Unk0203b934_108 *control) {
    s32 phase;
    s32 keyResult;
    s32 accepted;
    u16 *text;
    s32 unusable;

    phase = control->mUnk_2e;
    switch (phase) {
        case 0:
            TryFinishFieldEnter(control);
            return;
        case 1:
            keyResult = GetKeyboardResult();
            accepted = 0;
            if (keyResult != KEYBOARD_RESULT_CANCELLED) {
                if (keyResult == KEYBOARD_RESULT_CONFIRMED) {
                    text = GetKeyboardText();
                    unusable = 0;
                    if (*text == 0) {
                        unusable = 1;
                    } else if (IsOnlySpaces(text) != 0) {
                        unusable = 1;
                    }
                    if (unusable != 0) {
                        OpenMessageWindow(2, 0xc3a, NULL, GetEmptyMessageInsert, NULL);
                        ResetKeyboardInput();
                    } else {
                        SetOwnerName(GetKeyboardText());
                        accepted = 1;
                    }
                }
            } else {
                accepted = 1;
            }
            if (accepted == 0) {
                return;
            }
            RequestFieldState(control, 0xd);
            StartFieldLeave(control, 2);
            return;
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

void UpdateCommentEntryFieldState(struct Unk0203b934_108 *control) {
    s32 phase;
    s32 keyResult;
    s32 accepted;

    phase = control->mUnk_2e;
    switch (phase) {
        case 0:
            TryFinishFieldEnter(control);
            return;
        case 1:
            keyResult = GetKeyboardResult();
            accepted = 0;
            if (keyResult != KEYBOARD_RESULT_CANCELLED) {
                if (keyResult == KEYBOARD_RESULT_CONFIRMED) {
                    SetOwnerComment(GetKeyboardText());
                    accepted = 1;
                }
            } else {
                accepted = 1;
            }
            if (accepted == 0) {
                return;
            }
            RequestFieldState(control, 0xd);
            StartFieldLeave(control, 2);
            return;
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

struct DisplaySettings *CreateSaveScreenDisplay(NNSFndHeapHandle heap) {
    struct DisplaySettings *display;
    struct DisplaySettingsDesc displayArgs;

    InitDisplaySettingsDesc(&displayArgs);
    displayArgs.mMainDisplayMask = 4;
    displayArgs.mSubDisplayMask = 4;
    displayArgs.mDispMode = 1;
    displayArgs.mMainBgMode = 0;
    displayArgs.mBg0As = 0;
    displayArgs.mSubBgMode = 0;
    EnableMessageWindowPlanes(&displayArgs);
    displayArgs.mBankForBG = 3;
    displayArgs.mBankForSubBG = 4;
    displayArgs.mBankForOBJ = 0x40;
    display = CreateDisplaySettings(heap, &displayArgs);
    SetBg2RecordParams(&display->mMainBgRecords, 3, 0, 0, 0, 6, 1);
    SetBg2RecordParams(&display->mSubBgRecords, 3, 0, 0, 0, 6, 1);
    SetMessageWindowBgs(display);
    return display;
}
