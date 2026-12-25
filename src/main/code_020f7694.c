#include "main/code_020f7694.h"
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
#include "code_0209be34.h"
#include "code_020aa218.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020cc580.h"
#include "main/code_020cce14.h"
#include "main/code_020dc7dc.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "main/code_020f9bd4.h"
#include "main/code_020f9db8.h"
#include "code_02085d14.h"
#include "main/code_020ce6d0.h"
#include "main/code_020ee564.h"
#include "main/code_020eeffc.h"
#include "main/code_020ef7b8.h"
#include "main/code_020f3ca0.h"
#include "main/code_020f48ec.h"
#include "main/code_020fad68.h"
#include "main/code_020fadd4.h"
#include "main/code_020fb634.h"
#include "main/code_020fb538.h"
#include "main/code_020fb160.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_02103da8.h"
#include "main/code_02104380.h"
#include "main/code_021049f0.h"
#include "main/code_02105578.h"
#include "main/code_0210531c.h"
#include "screen_data_unpack.h"

struct SceneHandlers gLiveTestSceneHandlers = {0,
                                               'Test',
                                               'Live',
                                               InitLiveTestScene,
                                               NopUpdateLiveTestScene,
                                               NopSetupLiveTestSceneMain,
                                               UpdateLiveTestSceneMain,
                                               NopLiveTestSceneBeforeTransfer,
                                               (s32(*)()) NopLiveTestSceneAfterTransfer,
                                               SetupLiveTestSceneEnter,
                                               UpdateLiveTestSceneEnter,
                                               SetupLiveTestSceneLeave,
                                               UpdateLiveTestSceneLeave};

void NopUpdateLiveTestScene(void) {}

void NopSetupLiveTestSceneMain(void) {}

void UpdateLiveTestSceneMain(struct Unk020f8248Z *a0) {
    u32 v1;
    s32 v2;
    u16 v3;
    s32 v4;
    u16 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    u16 v9;
    s32 v10;
    s32 v11;
    u16 v12;
    s32 v13;
    u16 *v14;
    s32 v15;
    s32 v16;
    u16 *v17;
    s32 v18;
    s32 v19;
    s32 v20;

    v1 = a0->mMessageId;
    if (v1 >= 0x1b62) {
        a0->mMessages = data_02159e30->mUnk_1c;
    } else if (v1 >= 0x1770) {
        a0->mMessages = data_02159e30->mUnk_18;
    } else {
        a0->mMessages = data_02159e30->mUnk_14;
    }
    v2 = gKeyState.mPressed;
    if ((u16) (v2 & 0x40) != 0) {
        v5 = a0->mMessageId;
        do {
            if (v5 < 0x280) {
                v5++;
                v6 = func_020cba74(a0->mMessages, v5, 0);
            } else if (v5 < 0x13fb) {
                v5 = 0x13fb;
                v6 = func_020cba74(a0->mMessages, 0x13fb, 0);
            } else if (v5 < 0x1446) {
                v5++;
                v6 = func_020cba74(a0->mMessages, v5, 0);
            } else if (v5 < 0x1770) {
                a0->mMessages = data_02159e30->mUnk_18;
                v5 = 0x1770;
                v6 = func_020cba74(a0->mMessages, 0x1770, 0);
            } else if (v5 < 0x1914) {
                v5++;
                v6 = func_020cba74(a0->mMessages, v5, 0);
            } else if (v5 < 0x1b62) {
                v5 = 0x1b62;
                a0->mMessages = data_02159e30->mUnk_1c;
                v6 = func_020cba74(a0->mMessages, 0x1b62, 0);
            } else if (v5 < 0x1b6c) {
                v5++;
                v6 = func_020cba74(a0->mMessages, v5, 0);
            } else {
                v5 = a0->mMessageId;
                v6 = 0;
            }
        } while (v6 == -1);
        a0->mMessageId = v5;
        a0->mVariantIndex = 0;
        a0->mIsPaging = FALSE;
    } else if ((u16) (v2 & 0x80) != 0) {
        v3 = a0->mMessageId;
        do {
            if (v3 > 0x1b62) {
                v3--;
                v4 = func_020cba74(a0->mMessages, v3, 0);
            } else if (v3 == 0x1b62) {
                a0->mMessages = data_02159e30->mUnk_18;
                v3 = 0x1914;
                v4 = func_020cba74(a0->mMessages, 0x1914, 0);
            } else if (v3 > 0x1770) {
                v3--;
                v4 = func_020cba74(a0->mMessages, v3, 0);
            } else if (v3 == 0x1770) {
                a0->mMessages = data_02159e30->mUnk_14;
                v3 = 0x1446;
                v4 = func_020cba74(a0->mMessages, 0x1446, 0);
            } else if (v3 > 0x13fb) {
                v3--;
                v4 = func_020cba74(a0->mMessages, v3, 0);
            } else if (v3 == 0x13fb) {
                v3 = 0x280;
                v4 = func_020cba74(a0->mMessages, 0x280, 0);
            } else if (v3 > 0x1f4) {
                v3--;
                v4 = func_020cba74(a0->mMessages, v3, 0);
            } else {
                v3 = a0->mMessageId;
                v4 = 0;
            }
        } while (v4 == -1);
        a0->mMessageId = v3;
        a0->mVariantIndex = 0;
        a0->mIsPaging = FALSE;
    }
    v7 = gKeyState.mPressed;
    if ((u16) (v7 & 0x10) != 0) {
        v11 = a0->mMessageId;
        v12 = a0->mVariantIndex;
        do {
            if (v12 < 7) {
                v12++;
                v13 = func_020cba74(a0->mMessages, v11, v12);
            } else {
                v12 = a0->mVariantIndex;
                v13 = 0;
            }
        } while (v13 == -1);
        a0->mMessageId = v11;
        a0->mVariantIndex = v12;
        a0->mIsPaging = FALSE;
    } else if ((u16) (v7 & 0x20) != 0) {
        v8 = a0->mMessageId;
        v9 = a0->mVariantIndex;
        do {
            if (v9 > 0) {
                v9--;
                v10 = func_020cba74(a0->mMessages, v8, v9);
            } else {
                v9 = a0->mVariantIndex;
                v10 = 0;
            }
        } while (v10 == -1);
        a0->mMessageId = v8;
        a0->mVariantIndex = v9;
        a0->mIsPaging = FALSE;
    }
    if ((u16) (gKeyState.mPressed & 1) == 0) {
        return;
    }
    v14 = func_020cbbe8(a0->mMessages, a0->mMessageId, a0->mVariantIndex);
    if (a0->mIsPaging != 0) {
        (a0->mPageIndex)++;
        v15 = a0->mPageCount - 1;
        v16 = a0->mPageIndex;
        if (v16 >= v15) {
            a0->mIsPaging = FALSE;
            a0->mPageIndex = 0;
            a0->mPageCount = 0;
        }
    } else {
        v17 = v14;
        v18 = 1;
        v19 = 0;
        do {
            if (v17[0] == 0) {
                v18 = 0;
            } else {
                v20 = 0;
                if (((u16) (v17[1] >> 8) << 0x10 | v17[2]) == 0) {
                    v20 = 1;
                }
                if (v20 != 0) {
                    v19++;
                }
            }
            v17++;
        } while (v18 != 0);
        a0->mPageCount = v19 + 1;
        if (a0->mPageCount != 0) {
            a0->mIsPaging = TRUE;
        } else {
            a0->mIsPaging = FALSE;
        }
        a0->mPageIndex = 0;
    }
    FillObjTextBox(FindObjTextBox(0, 4), 0);
    PrintTextBoxAtWithInsert(0, 4, 2, 2, 1, 3, v14, 1, GetTextInsertPlaceholder);
    if (a0->mIsPaging != 0) {
        SetScriptNextOpen(1);
        return;
    }
    SetScriptNextOpen(0);
}

void NopLiveTestSceneBeforeTransfer(void) {}

void NopLiveTestSceneAfterTransfer(void) {}

void SetupLiveTestSceneEnter(struct Unk020f8248Z *frames) {
    frames->mStateFrames = 0;
    func_02003d80(0x14);
}

void UpdateLiveTestSceneEnter(struct Unk020f8248Z *frames) {
    frames->mStateFrames = frames->mStateFrames + 1;
    if (frames->mStateFrames <= 0x14) {
        return;
    }
    FinishConsoleSceneEnter();
}

void SetupLiveTestSceneLeave(struct Unk020f8248Z *frames) {
    frames->mStateFrames = 0;
}

void UpdateLiveTestSceneLeave(struct Unk020f8248Z *frames) {
    frames->mStateFrames = frames->mStateFrames + 1;
    if (frames->mStateFrames > 0x14) {
        gConsole->mLeaveDone = 1;
    }
}

void StartScriptMessage(s32 fileSet, s32 fileIndex, s32 messageId, s32 variantIndex) {
    struct Unk020f7ba4Y *console;

    console = (struct Unk020f7ba4Y *) gConsole;
    func_020ccd00((struct Unk020cbf5c *) console->mScriptWindow, console->mMessageSets[fileSet].mMessages[fileIndex],
                  messageId, variantIndex);
}

void func_020f7b94(void) {
    SetScriptNextOpen(1);
}

s32 func_020f7b14(void) {
    s32 v1;
    s32 v2;

    v1 = 0xffff;
    v2 = func_020f9b30(data_02159e7c->mUnk_0e);
    switch (v2) {
        case 0:
            v1 = 1;
            break;
        case 2:
            v1 = 2;
            break;
        case 3:
            v1 = 4;
            break;
        case 4:
            v1 = 0;
            break;
        case 5:
            v1 = 5;
            break;
        case 6:
            v1 = 3;
            break;
    }
    return v1;
}

s32 GetScriptBranchIndex(s32 window, s32 branchId) {
    s32 branch;
    struct Unk020cf098 *v2;
    struct Unk020d0010 *v3;
    s32 v4;
    struct DogObject *v5;
    u32 v6;
    s32 v10;
    u16 v11;
    s32 v12;
    u16 v13;
    struct Unk0203b934_108 *v14;
    s32 v15;
    s32 v16;
    s32 v17;
    struct Unk020e2080 *v18;
    s32 v19;
    struct PanelState *v20;
    struct Unk020f8ca0 *v21;
    u32 v22;
    u32 v23;
    u32 v24;

    branch = 0xffff;
    switch (branchId) {
        case 4:
            branch = func_020f7b14();
            break;
        case 0x13f2:
            branch = (u16) (data_02159e74->mUnk_34->mUnk_04 - 1);
            break;
        case 0x13f3:
            if (data_02159e74->mUnk_34->mUnk_06 != 0) {
                branch = 0;
            } else {
                branch = 1;
            }
            break;
        case 7:
            v2 = func_0202816c(func_01ffdb08(data_02159e7c->mUnk_0e));
            v3 = NULL;
            v4 = data_02159e7c->mUnk_06;
            switch (v4) {
                default:
                    if (v4 == 2) {
                        v3 = &v2->mUnk_7e0;
                    }
                    break;
                case 0:
                    v3 = &v2->mUnk_7d0;
                    break;
                case 1:
                    v3 = &v2->mUnk_7d8;
                    break;
            }
            if (v3->mUnk_04 > 1) {
                branch = 0;
            } else {
                branch = 1;
            }
            break;
        case 0x7d0:
            v5 = func_01ffdb08(data_02159e7c->mUnk_0e);
            if (v5 != NULL) {
                v6 = func_02027c48(v5);
                branch = v6 <= 0x3c ? 2 : v6 <= 0x78;
            }
            break;
        case 0x13f0:
            if (IsDcCountTxtOpen() != 0) {
                branch = 0;
            } else {
                branch = 1;
            }
            break;
        case 0x13ed:
            branch = (u16) func_020ae268(GetItemOrNull_inline(data_02159e94->mUnk_7a));
            break;
        case 0x13ee:
            v10 = data_02159e94->mUnk_58 + 1;
            switch (v10) {
                case 3:
                    branch = 0;
                    break;
                case 2:
                    branch = 1;
                    break;
                case 0:
                    branch = 2;
                    break;
                case 1:
                    branch = 3;
                    break;
            }
            break;
        case 0x13f4:
            v11 = func_020dc900() >> 0xc;
            branch = v11 == 0 ? 0 : v11 < 0xa ? 1 : v11 < 0x46 ? 2 : 3;
            break;
        case 0x13ef:
            v12 = data_02159e74->mUnk_04->mUnk_02 + 0x3b;
            v13 = v12 / 0x3c;
            branch = v13 == 0 ? 0 : v13 <= 0xa ? 1 : v13 <= 0x14 ? 2 : v13 <= 0x1e ? 3 : 4;
            break;
        case 0x13f1:
            v14 = data_02159e94;
            v15 = v14->mUnk_5c;
            if (v15 == 0) {
                v16 = v14->mUnk_58;
                branch = v16 == -1 || v16 == 0;
            } else {
                branch = v15 <= 6 ? 2 : 3;
            }
            break;
        case 5:
            v17 = data_02159e74->mUnk_00;
            switch (v17) {
                case 1:
                    branch = 0;
                    break;
                case 2:
                    branch = 1;
                    break;
                case 3:
                    branch = 2;
                    break;
                case 4:
                    branch = 3;
                    break;
                case 5:
                    branch = 4;
                    break;
            }
            break;
        case 6:
            if (data_02159e7c->mUnk_06 == 1) {
                branch = 0;
            } else {
                branch = 1;
            }
            break;
        case 0x1770:
            v18 = data_02159e74->mUnk_04;
            v19 = v18->mUnk_00 == 6 ? v18->mUnk_20 : 0;
            branch = (u16) v19;
            break;
        case 0x1771:
            branch = GetDsTrickValue();
            break;
        case 0x1772:
            v20 = data_0215a008;
            v21 = &v20->mUnk_184;
            v22 = v20->mUnk_184.mUnk_00;
            v23 = v21->mUnk_04;
            v24 = v21->mUnk_08;
            branch = (v22 > v23 && v22 > v24) ? 0 : v23 > v24 ? 1 : 2;
            break;
    }
    return branch;
}
