#include "main/code_020ea53c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020a2428.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020cf19c.h"
#include "main/code_020cfe78.h"
#include "main/code_020d0928.h"
#include "main/code_020d154c.h"
#include "main/code_020d21e4.h"
#include "main/code_020d5a70.h"
#include "main/code_020d5bfc.h"
#include "main/code_020d8594.h"
#include "main/code_020dbb00.h"
#include "main/code_020dc7dc.h"
#include "main/code_020dedf8.h"
#include "main/code_020eb0d8.h"
#include "main/code_020ec1ec.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020fc67c.h"

#pragma explicit_zero_data on
u16 data_021445f0[2] = {0, 0};
#pragma explicit_zero_data off

void func_020eaf70(struct Unk0203b934_108 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_2e;
    switch (v1) {
        case 0:
            if (TryFinishFieldEnter(a0) == 0) {
                return;
            }
            OpenPendingFieldMessage(a0);
            v2 = a0->mUnk_118 - 0x13;
            switch (v2) {
                case 0:
                    OpenMessageWindow(2, 0xc4f, 0, func_020ec610, 0);
                    return;
                case 6:
                    OpenMessageWindow(2, 0xc55, 0, func_020ec610, 0);
                    return;
                case 8:
                    OpenMessageWindow(2, 0xc56, 0, func_020ec610, 0);
                    return;
                case 9:
                    OpenMessageWindow(2, 0xc59, 0, func_020ec610, 0);
                    return;
                case 1:
                case 2:
                case 3:
                case 4:
                case 5:
                case 7:
                default:
                    break;
            }
            break;
        case 1:
            func_020eb0d8(a0);
            return;
        case 4:
            if (IsFieldLeaveDone(a0) == 0) {
                return;
            }
            EnterNextFieldState(a0);
            return;
        case 2:
        case 3:
        default:
            return;
    }
}

void func_020eaef0(struct Unk0203b934_108 *a0) {
    s32 v1;

    v1 = a0->mUnk_2e;
    switch (v1) {
        case 0:
            if (gConsole->mScene != 0x26) {
                return;
            }
            TryFinishFieldEnter(a0);
            return;
        case 1:
            func_020eb0d8(a0);
            return;
        case 4:
            if (IsFieldLeaveDone(a0) == 0) {
                return;
            }
            EnterNextFieldState(a0);
            return;
        case 2:
        case 3:
        default:
            return;
    }
}

void func_020eae70(struct Unk0203b934_108 *a0) {
    s32 v1;

    v1 = a0->mUnk_2e;
    switch (v1) {
        case 0:
            TryFinishFieldEnter(a0);
            return;
        case 1:
            func_020eb0d8(a0);
            return;
        case 4:
            if (gMessageWindow->mState != 0) {
                return;
            }
            if (IsFieldLeaveDone(a0) == 0) {
                return;
            }
            EnterNextFieldState(a0);
            return;
        case 2:
        case 3:
        default:
            return;
    }
}

void func_020eae58(s32 a0) {
    data_02159e94->mUnk_124 = a0;
}

void func_020eae54(void) {}

void func_020eadcc(struct Unk020eadcc *a0) {
    s32 v1;

    v1 = a0->mUnk_04;
    switch (v1) {
        default:
            return;
        case 0:
            if (func_02003a00() != 0) {
                a0->mUnk_04 = 0x1000;
                a0->mUnk_06 = 0;
            }
            return;
        case 0x1000:
            if (a0->mUnk_1c != 0) {
                a0->mUnk_04 = 1;
                a0->mUnk_0c = 1;
                a0->mUnk_18 = 1;
                return;
            }
            if (a0->mUnk_20 != 0) {
                a0->mUnk_04 = 1;
                a0->mUnk_0c = 1;
                a0->mUnk_18 = 9;
            }
            return;
    }
}

struct Unk020eadcc *func_020ead7c(struct Unk0207d42cB **a0) {
    struct Unk020eadcc *v1;

    v1 = func_020038a8(a0, 0x24);
    InitFieldModeWork(v1);
    v1->mUnk_00 = 0xf;
    v1->mUnk_10 = func_020eadcc;
    v1->mUnk_14 = func_020eae54;
    v1->mUnk_02 = 0;
    v1->mUnk_1c = 0;
    v1->mUnk_20 = 0;
    return v1;
}

s32 func_020eacb8(s32 a0) {
    s32 v1;
    s32 v2;
    struct Unk0207d42cB **v3;
    s32 v4;
    struct Unk02002e48 b0;

    v1 = 0;
    v2 = 1;
    v3 = func_02002e48(func_02002e50());
    if (a0 != 0) {
        CreateFieldSetup(v3);
    }
    if (a0 != 0) {
        SetupKennelIntroField();
        func_02002fc0(&b0, RunField);
        func_02002e60(&b0, 0);
    }
    do {
        SetupKennelField();
        func_02002fc0(&b0, RunField);
        v4 = func_02002e60(&b0, 0);
        if (v4 == 0x17) {
            SetupKennelHomeField();
            func_02002fc0(&b0, RunField);
            func_02002e60(&b0, 0);
        } else {
            v2 = 0;
            if (v4 != 1) {
                v1 = 1;
            }
        }
    } while (v2 != 0);
    if (a0 != 0) {
        ClearFieldSetupPointer();
    }
    return v1;
}

u16 *func_020eac04(s32 a0, s32 a1) {
    u16 *v1;
    struct DogObject *v2;

    v1 = data_021445f0;
    switch (a0) {
        case 0x30002:
            v1 = func_0202816c(func_01ffdb08(data_02159e94->mUnk_112))->mUnk_78;
            break;
        case 0x30005:
            v2 = func_01ffdb08(data_02159e94->mUnk_112);
            if (v2 != 0) {
                v1 = func_020cabcc(func_020280f0(v2), a1);
            }
            break;
        case 0x3000d:
            v1 = GetKeyboardText();
            break;
    }
    return v1;
}

s16 *func_020eabdc(s32 a0, s32 a1) {
    struct Unk0203b934_108 *v1;
    s16 *v2;

    v1 = data_02159e94;
    v2 = &v1->mUnk_10e;
    v1->mUnk_10e = a0;
    v2[1] = a1;
    return v2;
}

void func_020eaac4(struct Unk0203b934_108 *a0) {
    s32 v1;

    v1 = a0->mUnk_2e;
    switch (v1) {
        case 0:
            if (TryFinishFieldEnter(a0) == 0) {
                return;
            }
            if (data_02159e7c->mUnk_00 == 0x11) {
                OpenMessageWindow(2, 0xc53, 0, func_020eac04, 0);
                return;
            }
            OpenMessageWindow(2, 0xc1d, 0, func_020eac04, 0);
            return;
        case 1:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            RequestFieldState(a0, 0x16);
            StartFieldLeave(a0, 0);
            return;
        case 4:
            if (IsFieldLeaveDone(a0) == 0) {
                return;
            }
            EnterNextFieldState(a0);
            return;
        case 2:
        case 3:
        default:
            return;
    }
}

void func_020ea99c(struct Unk0203b934_108 *a0) {
    s32 v1;
    u16 *v2;
    s32 v3;

    v1 = a0->mUnk_2e;
    switch (v1) {
        case 0:
            TryFinishFieldEnter(a0);
            return;
        case 1:
            if (GetKeyboardResult() != KEYBOARD_RESULT_CONFIRMED) {
                return;
            }
            v2 = GetKeyboardText();
            v3 = 0;
            if (*v2 == 0) {
                v3 = 1;
            } else if (func_020cab80(v2) != 0) {
                v3 = 2;
            }
            switch (v3) {
                case 1:
                case 2:
                    break;
                default:
                    return;
                case 0:
                    RequestFieldState(a0, 0x18);
                    StartFieldLeave(a0, 0);
                    return;
            }
            RequestFieldState(a0, 0x17);
            StartFieldLeave(a0, 0);
            OpenMessageWindow(2, 0xc1e, 0, 0, 0);
            return;
        case 4:
            if (IsFieldLeaveDone(a0) == 0) {
                return;
            }
            EnterNextFieldState(a0);
            return;
        case 2:
        case 3:
        default:
            return;
    }
}

void func_020ea908(struct Unk0203b934_108 *a0) {
    s32 v1;

    v1 = a0->mUnk_2e;
    switch (v1) {
        case 0:
            TryFinishFieldEnter(a0);
            return;
        case 1:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            RequestFieldState(a0, 0x16);
            StartFieldLeave(a0, 0);
            ResetKeyboardInput();
            return;
        case 4:
            if (IsFieldLeaveDone(a0) == 0) {
                return;
            }
            EnterNextFieldState(a0);
            return;
        case 2:
        case 3:
        default:
            return;
    }
}

void func_020ea6dc(struct Unk0203b934_108 *a0) {
    s32 v1;
    struct MessageWindow *v2;
    s32 v3;
    void *v4;
    struct Unk020cf098 *v5;
    struct Unk020208f4K *v6;
    struct Unk0214d750B *v7;
    s32 v8;
    u16 v9;
    u16 v10;

    v1 = a0->mUnk_2a;
    switch (v1) {
        default:
            return;
        case 0:
            v2 = gMessageWindow;
            if (v2->mIsClosed == 0) {
                return;
            }
            v3 = v2->mChoice;
            switch (v3) {
                default:
                    return;
                case 0:
                    if (data_02159e7c->mUnk_00 != 0x11) {
                        a0->mUnk_2a = 1;
                        OpenMessageWindow(0, 0x4b0, 0, func_020eac04, 0);
                    } else {
                        RequestFieldState(a0, 0x19);
                        StartFieldLeave(a0, 0);
                    }
                    v4 = func_01ffdb08(a0->mUnk_112);
                    v5 = func_0202816c(v4);
                    v6 = &v5->mUnk_90[*&a0->mUnk_114];
                    SetTrickName(v6, GetKeyboardText());
                    v7 = data_0214d750;
                    AddTrickLesson(v5, &v7->mUnk_1c, &v7->mUnk_2c);
                    func_02028174(v4);
                    return;
                case 1:
                    RequestFieldState(a0, 0x16);
                    StartFieldLeave(a0, 0);
                    ResetKeyboardInput();
                    return;
            }
            break;
        case 1:
            if (gMessageWindow->mState != 2) {
                return;
            }
            v8 = a0->mUnk_112;
            func_02041e98((s8) v8);
            WriteDogSaveFooters(v8);
            WriteSaveEntryFooter(0, 0, 0);
            StartSaveQueue();
            QueueSaveEntry(0, 0, 0, 1);
            v9 = v8;
            QueueSaveEntry(1, v9, 0, 1);
            for (v10 = 0; v10 < 0x14; v10++) {
                QueueSaveEntry(2, v9, v10, 1);
            }
            WaitSaveQueue();
            CloseMessageWindow();
            RequestFieldState(a0, 0x19);
            StartFieldLeave(a0, 0);
            return;
    }
}

void func_020ea630(struct Unk0203b934_108 *a0) {
    s32 v1;

    v1 = a0->mUnk_2e;
    switch (v1) {
        case 0:
            if (TryFinishFieldEnter(a0) == 0) {
                return;
            }
            a0->mUnk_2a = 0;
            OpenMessageWindow(2, 0xc1f, 0, func_020eac04, 0);
            return;
        case 1:
            func_020ea6dc(a0);
            return;
        case 4:
            if (IsFieldLeaveDone(a0) == 0) {
                return;
            }
            EnterNextFieldState(a0);
            return;
        case 2:
        case 3:
        default:
            return;
    }
}

void func_020ea53c(struct Unk0203b934_108 *a0) {
    s32 v1;
    void *v2;

    v1 = a0->mUnk_2e;
    switch (v1) {
        case 0:
            TryFinishFieldEnter(a0);
            return;
        case 1:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            if (data_02159e7c->mUnk_00 != 0x11) {
                RequestFieldState(a0, 2);
                StartFieldLeave(a0, 0);
            } else {
                RequestFieldState(a0, 0x12);
                StartFieldLeave(a0, 2);
                func_02021fb4();
            }
            v2 = func_01ffdb08(a0->mUnk_112);
            if (v2 != 0) {
                func_0202911c(v2, 0x58, 1);
            }
            a0->mUnk_112 = -1;
            a0->mUnk_114 = -1;
            return;
        case 4:
            if (IsFieldLeaveDone(a0) == 0) {
                return;
            }
            EnterNextFieldState(a0);
            return;
        case 2:
        case 3:
        default:
            return;
    }
}
