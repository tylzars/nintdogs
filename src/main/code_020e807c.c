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
u16 data_021445e0[2] = L"";

#pragma explicit_zero_data reset

u16 *func_020e8a10(s32 a0, s32 a1) {
    u16 *v1;
    void *v2;
    struct Console *v3;

    v1 = 0;
    switch (a0) {
        case 0x30002:
            v2 = func_01ffdb08(data_02159e7c->mUnk_0e);
            if (v2 != 0) {
                v1 = func_0202816c(v2)->mUnk_78;
            }
            break;
        case 0x30006:
            v3 = gConsole;
            v1 = func_020cbbe8(data_02159e30->mUnk_10, FindItem(v3->mItemKind, v3->mItemId)->mMessageId, 0);
            break;
    }
    return v1;
}

void func_020e88d4(struct Unk0203b934_108 *a0) {
    s32 v1;
    struct MessageWindow *v2;
    s32 v3;

    v1 = a0->mUnk_2e;
    switch (v1) {
        case 0:
            if (TryFinishFieldEnter(a0) == 0) {
                return;
            }
            OpenMessageWindow(9, 0x2711, 0, func_020e8a10, 0);
            return;
        case 1:
            v2 = gMessageWindow;
            if (v2->mIsClosed == 0) {
                return;
            }
            v3 = v2->mChoice;
            switch (v3) {
                default:
                    return;
                case 0:
                    RequestFieldState(a0, 0x24);
                    StartFieldLeave(a0, 2);
                    OpenMessageWindow(9, 0x2712, 0, 0, 1);
                    return;
                case 1:
                    a0->mUnk_2e = 2;
                    a0->mUnk_30 = 0;
                    a0->mUnk_100 = 2;
                    return;
            }
            break;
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

void func_020e86b4(struct Unk0203b934_108 *a0) {
    s32 v1;
    s32 v2;
    s16 v3;
    struct MessageWindow *v4;
    s32 v5;
    struct Unk020e85f4B *v6;

    v1 = a0->mUnk_2e;
    switch (v1) {
        case 0:
            if (TryFinishFieldEnter(a0) != 0) {
                a0->mUnk_2a = 0;
            }
            return;
        case 1:
            v2 = a0->mUnk_2a;
            switch (v2) {
                default:
                    return;
                case 0:
                    v3 = gConsole->mActionRequested;
                    if (v3 == 0) {
                        return;
                    }
                    switch (v3) {
                        default:
                            return;
                        case 1:
                            RequestFieldState(a0, 0x23);
                            StartFieldLeave(a0, 2);
                            func_020f9a28();
                            CloseMessageWindow();
                            return;
                        case 2:
                            OpenMessageWindow(9, 0x2713, 0, func_020e8a10, 0);
                            a0->mUnk_2a = 1;
                            return;
                    }
                    break;
                case 1:
                    v4 = gMessageWindow;
                    if (v4->mIsClosed == 0) {
                        return;
                    }
                    v5 = v4->mChoice;
                    switch (v5) {
                        default:
                            return;
                        case 0:
                            v6 = &data_02159e94->mUnk_104;
                            v6->mUnk_00 = gConsole->mItemKind;
                            v6->mUnk_02 = gConsole->mItemId;
                            a0->mUnk_2e = 2;
                            a0->mUnk_30 = 0;
                            a0->mUnk_100 = 2;
                            return;
                        case 1:
                            OpenMessageWindow(9, 0x2712, 0, 0, 1);
                            a0->mUnk_2a = 0;
                            gConsole->mActionRequested = 0;
                            ResetItemListSelection();
                            return;
                    }
                    break;
            }
            break;
        case 4:
            if (IsFieldLeaveDone(a0) == 0) {
                return;
            }
            a0->mUnk_2a = 0;
            EnterNextFieldState(a0);
            return;
        case 2:
        case 3:
        default:
            return;
    }
}

void func_020e86b0(void) {}

void func_020e85f4(struct Unk020e85f4 *a0) {
    s32 v1;
    struct Unk020e85f4C *v2;
    struct Unk0203b934_108 *v3;
    struct Unk020e85f4B *v4;

    v1 = a0->mUnk_04;
    switch (v1) {
        default:
            return;
        case 0:
            if (func_02003a00() != 0) {
                a0->mUnk_04 = 0xa00;
                a0->mUnk_06 = 0;
            }
            return;
        case 0xa00:
            if (data_02159e94->mUnk_100 != 2) {
                return;
            }
            a0->mUnk_04 = 1;
            a0->mUnk_0c = 1;
            v2 = a0->mUnk_1c;
            if (!v2) {
                return;
            }
            v3 = data_02159e94;
            v4 = &v3->mUnk_104;
            v2->mUnk_08 = *v4;
            if (v3->mUnk_104.mUnk_00 == -1) {
                return;
            }
            AddItem(v4, -1);
            return;
    }
}

struct Unk020dc008 *func_020e859c(struct Unk0207d42cB **a0, void *a1) {
    struct Unk020dc008 *v1;

    v1 = func_020038a8(a0, 0x20);
    InitFieldModeWork(v1);
    v1->mUnk_00 = 0xd;
    v1->mUnk_10 = func_020e85f4;
    v1->mUnk_14 = func_020e86b0;
    v1->mUnk_02 = 0;
    v1->mUnk_1c = a1;
    return v1;
}

void func_020e8598(void) {}

void func_020e8544(struct Unk020e8544 *a0) {
    s32 v1;

    v1 = a0->mUnk_04;
    switch (v1) {
        default:
            return;
        case 0:
            a0->mUnk_04 = 0xd00;
            a0->mUnk_06 = 0;
            return;
        case 0xd00:
            if (data_02159e94->mUnk_100 == 2) {
                a0->mUnk_04 = 1;
                a0->mUnk_0c = 1;
            }
            return;
    }
}

struct Unk020dc008 *func_020e8504(struct Unk0207d42cB **a0) {
    struct Unk020dc008 *v1;

    v1 = func_020038a8(a0, 0x20);
    InitFieldModeWork(v1);
    v1->mUnk_00 = 0xc;
    v1->mUnk_14 = func_020e8598;
    v1->mUnk_10 = func_020e8544;
    return v1;
}

void func_020e8424(struct Unk0203b934_108 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_2e;
    switch (v1) {
        case 0:
            TryFinishFieldEnter(a0);
            return;
        case 1:
            if (TryLeaveIdleField(a0) != 0) {
                return;
            }
            v2 = gConsole->mUnk_1d54 + 1;
            switch (v2) {
                case 0:
                    RequestFieldState(a0, 4);
                    StartFieldLeave(a0, 0);
                    return;
                case 1:
                    RequestFieldState(a0, 0xd);
                    StartFieldLeave(a0, 0);
                    return;
                case 2:
                case 3:
                case 4:
                default:
                    break;
            }
            break;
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

void func_020e8324(struct Unk0203b934_108 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_2e;
    switch (v1) {
        case 0:
            TryFinishFieldEnter(a0);
            return;
        case 1:
            if (TryLeaveIdleField(a0) != 0) {
                return;
            }
            v2 = gConsole->mUnk_1d5c + 1;
            switch (v2) {
                case 0:
                    RequestFieldState(a0, 0xc);
                    StartFieldLeave(a0, 0);
                    return;
                case 2:
                    RequestFieldState(a0, 0xe);
                    StartFieldLeave(a0, 0);
                    return;
                case 4:
                    RequestFieldState(a0, 0xf);
                    StartFieldLeave(a0, 0);
                    return;
                case 1:
                case 3:
                default:
                    break;
            }
            break;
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

u16 *func_020e8318(s32 a0, s32 a1) {
    return data_021445e0;
}

void func_020e81fc(struct Unk0203b934_108 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    u16 *v4;
    s32 v5;

    v1 = a0->mUnk_2e;
    switch (v1) {
        case 0:
            TryFinishFieldEnter(a0);
            return;
        case 1:
            v2 = GetKeyboardResult();
            v3 = 0;
            if (v2 != KEYBOARD_RESULT_CANCELLED) {
                if (v2 == KEYBOARD_RESULT_CONFIRMED) {
                    v4 = GetKeyboardText();
                    v5 = 0;
                    if (*v4 == 0) {
                        v5 = 1;
                    } else if (func_020cab80(v4) != 0) {
                        v5 = 1;
                    }
                    if (v5 != 0) {
                        OpenMessageWindow(2, 0xc3a, 0, func_020e8318, 0);
                        ResetKeyboardInput();
                    } else {
                        SetOwnerName(GetKeyboardText());
                        v3 = 1;
                    }
                }
            } else {
                v3 = 1;
            }
            if (v3 == 0) {
                return;
            }
            RequestFieldState(a0, 0xd);
            StartFieldLeave(a0, 2);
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

void func_020e814c(struct Unk0203b934_108 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_2e;
    switch (v1) {
        case 0:
            TryFinishFieldEnter(a0);
            return;
        case 1:
            v2 = GetKeyboardResult();
            v3 = 0;
            if (v2 != KEYBOARD_RESULT_CANCELLED) {
                if (v2 == KEYBOARD_RESULT_CONFIRMED) {
                    SetOwnerComment(GetKeyboardText());
                    v3 = 1;
                }
            } else {
                v3 = 1;
            }
            if (v3 == 0) {
                return;
            }
            RequestFieldState(a0, 0xd);
            StartFieldLeave(a0, 2);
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

struct Unk0200562c *func_020e807c(struct Unk0207d42cB **a0) {
    struct Unk0200562c *v1;
    struct Unk02005e08 b12;

    func_02005e08(&b12);
    b12.mUnk_02 = 4;
    b12.mUnk_04 = 4;
    b12.mUnk_06 = 1;
    b12.mUnk_08 = 0;
    b12.mUnk_0a = 0;
    b12.mUnk_0c = 0;
    EnableMessageWindowPlanes(&b12);
    b12.mUnk_0e = 3;
    b12.mUnk_1c = 4;
    b12.mUnk_10 = 0x40;
    v1 = func_0200562c(a0, &b12);
    func_020055a4(&v1->mUnk_2c, 3, 0, 0, 0, 6, 1);
    func_020055a4(&v1->mUnk_78, 3, 0, 0, 0, 6, 1);
    SetMessageWindowBgs(v1);
    return v1;
}
