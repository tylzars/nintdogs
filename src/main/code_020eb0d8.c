#include "main/code_020eb0d8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020a2428.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cfe78.h"
#include "main/code_020d0928.h"
#include "main/code_020d154c.h"
#include "main/code_020d21e4.h"
#include "main/code_020dc7dc.h"
#include "main/code_020ec1ec.h"
#include "main/code_020f30a4.h"
#include "main/code_020f8f04.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020fc67c.h"

void func_020eb0d8(struct Unk0203b934_108 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    void *v5;
    s32 v6;
    u16 *v7;
    s32 v8;
    struct MessageWindow *v9;
    s32 v10;
    void *v11;
    struct Unk020cf098 *v12;
    s32 v13;
    u16 v15;
    s32 v14;
    s32 v16;
    struct DogObject *v17;
    struct DogObject *v18;
    struct DogObject *v19;
    struct Unk0203b934_108 *v20;
    s32 v21;
    void *v22;
    s32 v23;
    s32 v24;
    struct DogObject *v25;
    void *v26;
    u16 v28;
    s32 v27;

    v1 = a0->mUnk_118;
    switch (v1) {
        case 0:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            if (GetTutorialStage() == 1) {
                func_02027cbc(func_01ffdb08(a0->mUnk_11c), 1);
                a0->mUnk_118 = 0x1f;
                a0->mUnk_11c = -1;
                RequestFieldState(a0, 2);
                StartFieldLeave(a0, 0);
                return;
            }
            a0->mUnk_118 = 1;
            a0->mUnk_30 = 0;
            SetKeepBlink(1);
            return;
        case 1:
            if (func_020b2a08() != 0 && a0->mUnk_30 <= 0) {
                a0->mUnk_30 = 1;
            }
            v2 = a0->mUnk_30;
            if (v2 > 0) {
                a0->mUnk_30 = v2 + 1;
            }
            if (a0->mUnk_30 < 0x3c) {
                return;
            }
            a0->mUnk_118 = 2;
            a0->mUnk_30 = 0;
            OpenMessageWindow(2, 0xc27, 0, func_020ec610, 0);
            SetKeepBlink(0);
            return;
        case 2:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            func_020ce674(1);
            func_02027cbc(func_01ffdb08(a0->mUnk_11c), 1);
            a0->mUnk_118 = 0x1f;
            a0->mUnk_11c = -1;
            RequestFieldState(a0, 2);
            StartFieldLeave(a0, 0);
            return;
        case 3:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            a0->mUnk_118 = 4;
            OpenMessageWindow(2, 0xc31, 0, func_020ec610, 0);
            return;
        case 4:
            func_02090460(0x45, 0);
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            a0->mUnk_118 = 5;
            OpenMessageWindow(2, 0xc32, 0, func_020ec610, 0);
            return;
        case 5:
            if (gMessageWindow->mUnk_ac != 0) {
                func_0208ff8c(0x29);
            }
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            a0->mUnk_118 = 6;
            OpenMessageWindow(2, 0xc33, 0, func_020ec610, 0);
            a0->mUnk_3c = -4;
            a0->mUnk_42 = 0;
            a0->mUnk_40 = 0;
            a0->mUnk_40 |= 1 << a0->mUnk_11c;
            return;
        case 6:
            v3 = func_02024130();
            if (v3 == 0) {
                return;
            }
            if (v3 != 1) {
                a0->mUnk_118 = 7;
                a0->mUnk_116 = v3;
            }
            return;
        case 7:
            if (gMessageWindow->mState != 2) {
                return;
            }
            a0->mUnk_118 = 8;
            CloseMessageWindow();
            return;
        case 8:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            v4 = func_02024130();
            if (v4 != 0 && v4 != 5) {
                return;
            }
            v5 = func_01ffdb08(a0->mUnk_11c);
            func_0202816c(v5);
            v6 = a0->mUnk_116;
            switch (v6) {
                case 2:
                    a0->mUnk_118 = 5;
                    OpenMessageWindow(2, 0xc35, 0, func_020ec610, 0);
                    func_02028fd4(v5, 0x55, 1);
                    return;
                case 4:
                    a0->mUnk_118 = 5;
                    OpenMessageWindow(2, 0xc37, 0, func_020ec610, 0);
                    func_02028fd4(v5, 0x55, 1);
                    return;
                case 3:
                    a0->mUnk_118 = 9;
                    OpenMessageWindow(2, 0xc34, 0, func_020ec610, 0);
                    func_02028fd4(v5, 0x55, 1);
                    return;
                case 5:
                    a0->mUnk_118 = 0xa;
                    OpenMessageWindow(2, 0xc38, 0, func_020ec610, 0);
                    return;
                case 0:
                case 1:
                default:
                    break;
            }
            break;
        case 9:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            a0->mUnk_118 = 5;
            OpenMessageWindow(2, 0xc36, 0, func_020ec610, 0);
            return;
        case 0xa:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            a0->mUnk_118 = 0xb;
            RequestFieldState(a0, 0x13);
            StartFieldLeave(a0, 2);
            ResetKeyboardInput();
            return;
        case 0xb:
            if (GetKeyboardResult() != KEYBOARD_RESULT_CONFIRMED) {
                return;
            }
            v7 = GetKeyboardText();
            v8 = 0;
            if (*v7 == 0) {
                v8 = 1;
            } else if (func_020cab80(v7) != 0) {
                v8 = 2;
            }
            switch (v8) {
                case 1:
                case 2:
                    break;
                default:
                    return;
                case 0:
                    a0->mUnk_118 = 0xd;
                    OpenMessageWindow(2, 0xc39, 0, func_020ec610, 0);
                    return;
            }
            a0->mUnk_118 = 0xc;
            OpenMessageWindow(2, 0xc3a, 0, func_020ec610, 0);
            return;
        case 0xc:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            a0->mUnk_118 = 0xb;
            ResetKeyboardInput();
            return;
        case 0xd:
            v9 = gMessageWindow;
            if (v9->mIsClosed == 0) {
                return;
            }
            v10 = v9->mChoice;
            switch (v10) {
                default:
                    return;
                case 0:
                    v11 = func_01ffdb08(a0->mUnk_11c);
                    v12 = func_0202816c(v11);
                    a0->mUnk_118 = 0xe;
                    OpenMessageWindow(0, 0x4b0, 0, func_020ec610, 0);
                    SetDogName(v12, GetKeyboardText());
                    if (GetTutorialStage() == 1) {
                        func_02027cbc(v11, 5);
                    } else {
                        func_02027cbc(v11, 3);
                    }
                    func_02028174(v11);
                    return;
                case 1:
                    a0->mUnk_118 = 0xb;
                    ResetKeyboardInput();
                    return;
            }
            break;
        case 0xe:
            if (gMessageWindow->mState != 2) {
                return;
            }
            v13 = a0->mUnk_11c;
            func_02041e98((s8) v13);
            WriteDogSaveFooters(v13);
            WriteSaveEntryFooter(0, 0, 0);
            StartSaveQueue();
            QueueSaveEntry(0, 0, 0, 1);
            v14 = (u16) data_02159e94->mUnk_11c;
            QueueSaveEntry(1, v14, 0, 1);
            for (v15 = 0; v15 < 0x14; v15++) {
                QueueSaveEntry(2, v14, v15, 1);
            }
            WaitSaveQueue();
            CloseMessageWindow();
            a0->mUnk_118 = 0xf;
            if (GetTutorialStage() == 1) {
                OpenMessageWindow(2, 0xc3b, 1, func_020ec610, 0);
                return;
            }
            OpenMessageWindow(2, 0xc3b, 0, func_020ec610, 0);
            return;
        case 0xf:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            a0->mUnk_118 = 0x1f;
            a0->mUnk_2e = 2;
            a0->mUnk_30 = 0;
            a0->mUnk_100 = 2;
            return;
        case 0x10:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            RequestFieldState(a0, 0x14);
            StartFieldLeave(a0, 1);
            a0->mUnk_118 = 0x11;
            a0->mUnk_30 = 0;
            return;
        case 0x11:
            if (func_02044878() == 0) {
                return;
            }
            a0->mUnk_118 = 0x12;
            a0->mUnk_30 = 0;
            SetKeepBlink(2);
            SetKeepTouchEnabled(0);
            OpenMessageWindow(2, 0xc4e, 2, func_020ec610, 0);
            return;
        case 0x12:
            v16 = a0->mUnk_30;
            if (v16 >= 0) {
                a0->mUnk_30 = v16 + 1;
            }
            if (a0->mUnk_30 >= 0xf0) {
                CloseMessageWindow();
                a0->mUnk_30 = -1;
            }
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            RequestFieldState(a0, 0x12);
            StartFieldLeave(a0, 1);
            a0->mUnk_118 = 0x13;
            a0->mUnk_30 = 0;
            SetKeepBlink(0);
            SetKeepTouchEnabled(1);
            return;
        case 0x13:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            a0->mUnk_118 = 0x14;
            a0->mUnk_30 = 0;
            OpenMessageWindow(2, 0xc50, 0, func_020ec610, 0);
            return;
        case 0x14:
            func_02090460(0x46, 0);
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            a0->mUnk_118 = 0x15;
            a0->mUnk_30 = 0;
            OpenMessageWindow(2, 0xc51, 0, func_020ec610, 0);
            return;
        case 0x15:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            RequestFieldState(a0, 0x14);
            StartFieldLeave(a0, 1);
            a0->mUnk_118 = 0x16;
            a0->mUnk_30 = 0;
            return;
        case 0x16:
            a0->mUnk_30++;
            if (a0->mUnk_10e >= 0) {
                RequestFieldState(a0, 0x15);
                StartFieldLeave(a0, 1);
                a0->mUnk_118 = 0x19;
                a0->mUnk_30 = 0;
                a0->mUnk_11e = a0->mUnk_110;
                CloseMessageWindow();
                return;
            }
            if (a0->mUnk_30 >= 0x2a30) {
                v18 = func_01ffdb08(data_02159e94->mUnk_11c);
                RequestFieldState(a0, 0x12);
                StartFieldLeave(a0, 1);
                a0->mUnk_118 = 0x18;
                a0->mUnk_30 = 0;
                CloseMessageWindow();
                func_02028fd4(v18, 0x56, 1);
                return;
            }
            if (a0->mUnk_124 == 0) {
                return;
            }
            v17 = func_01ffdb08(data_02159e94->mUnk_11c);
            a0->mUnk_118 = 0x17;
            a0->mUnk_30 = 0;
            OpenMessageWindow(2, 0xc52, 1, func_020ec610, 0);
            func_02028fd4(v17, 0x56, 1);
            a0->mUnk_124 = 0;
            return;
        case 0x17:
            a0->mUnk_30++;
            if (func_02044878() != 0) {
                a0->mUnk_118 = 0x16;
                a0->mUnk_30 = 0;
                OpenMessageWindow(2, 0xc52, 0, func_020ec610, 0);
                return;
            }
            if (a0->mUnk_30 < 0x2a30) {
                return;
            }
            v19 = func_01ffdb08(data_02159e94->mUnk_11c);
            RequestFieldState(a0, 0x12);
            StartFieldLeave(a0, 1);
            a0->mUnk_118 = 0x18;
            a0->mUnk_30 = 0;
            CloseMessageWindow();
            func_02028fd4(v19, 0x56, 1);
            return;
        case 0x18:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            RequestFieldState(a0, 0x14);
            StartFieldLeave(a0, 1);
            a0->mUnk_118 = 0x11;
            a0->mUnk_30 = 0;
            return;
        case 0x19:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            v20 = data_02159e94;
            v20->mUnk_20 &= ~1;
            RequestFieldState(a0, 0x14);
            StartFieldLeave(a0, 1);
            a0->mUnk_118 = 0x1a;
            a0->mUnk_30 = 0;
            func_02021f98();
            return;
        case 0x1a:
            v21 = 0;
            a0->mUnk_30++;
            v22 = func_01ffdb08(data_02159e94->mUnk_11c);
            v23 = func_02022d68(v22);
            v24 = func_02022d18(v22);
            if (v23 != 0 && func_0203b8e8(v23, v24)->mUnk_00 == 1 && (u32) func_02027478(v22) > 0x3c) {
                RequestFieldState(a0, 0x12);
                StartFieldLeave(a0, 1);
                a0->mUnk_118 = 0x1c;
                a0->mUnk_30 = v21;
                v21 = 1;
            }
            if (v21 == 0 && a0->mUnk_30 >= 0xe10) {
                RequestFieldState(a0, 0x12);
                StartFieldLeave(a0, 1);
                a0->mUnk_118 = 0x1b;
                a0->mUnk_30 = 0;
            }
            if (a0->mUnk_118 == 0x1a) {
                return;
            }
            func_02021fb4();
            CloseMessageWindow();
            return;
        case 0x1b:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            v25 = func_01ffdb08(data_02159e94->mUnk_11c);
            RequestFieldState(a0, 0x14);
            StartFieldLeave(a0, 1);
            a0->mUnk_118 = 0x1a;
            a0->mUnk_30 = 0;
            func_02021f98();
            func_02028fd4(v25, 0x56, 2);
            return;
        case 0x1c:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            a0->mUnk_118 = 0x1d;
            a0->mUnk_30 = 0;
            OpenMessageWindow(0, 0x4b0, 0, func_020ec610, 0);
            return;
        case 0x1d:
            if (gMessageWindow->mState != 2) {
                return;
            }
            v26 = func_01ffdb08(a0->mUnk_11c);
            func_020ce674(2);
            RaiseTutorialStage(1);
            func_02027cbc(v26, 5);
            func_02028174(v26);
            func_02041e98((s8) data_02159e94->mUnk_11c);
            func_020ec1ec();
            WriteDogSaveFooters(data_02159e94->mUnk_11c);
            WriteSaveEntryFooter(0, 0, 0);
            StartSaveQueue();
            QueueSaveEntry(0, 0, 0, 1);
            v27 = (u16) data_02159e94->mUnk_11c;
            QueueSaveEntry(1, v27, 0, 1);
            for (v28 = 0; v28 < 0x14; v28++) {
                QueueSaveEntry(2, v27, v28, 1);
            }
            WaitSaveQueue();
            CloseMessageWindow();
            a0->mUnk_118 = 0x1f;
            a0->mUnk_2e = 2;
            a0->mUnk_30 = 0;
            a0->mUnk_100 = 2;
            return;
        default:
            return;
    }
}
