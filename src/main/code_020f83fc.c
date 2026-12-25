#include "main/code_020f83fc.h"
#include "main/code_020f8248.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_02085d14.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "main/code_020ce6d0.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ee564.h"
#include "main/code_020eeffc.h"
#include "main/code_020ef7b8.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f3ca0.h"
#include "main/code_020f48ec.h"
#include "main/code_020f8f04.h"
#include "main/code_020f9bd4.h"
#include "main/code_020f9db8.h"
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
#include "main/code_020f7694.h"

void StartDsHoldRound(s32 trick, s32 seconds) {
    struct Console *manager;
    s32 kind;
    struct Unk020f9f54 *kindState;
    struct Unk020f8f04B *roundParams;

    if (data_02159eb4->mMode == 6 && data_0215a008->mPanelId != 9) {
        func_020fb044(9);
    }
    data_02159eb4->mScriptData.mState = 0xe;
    func_020fb044(9);
    manager = data_02159eb4;
    if (manager->mScene == 2) {
        manager->mScriptData.mUnk_00 = 2;
        kind = manager->mScriptData.mUnk_00;
        kindState = &manager->mScriptData;
        if (kind != 4) {
            kindState->mUnk_04 = kind;
        }
    }
    func_020f4bfc();
    roundParams = &data_0215a008->mUnk_160;
    roundParams->mUnk_04 = trick;
    roundParams->mUnk_18 = seconds;
    roundParams->mUnk_1c = func_020ed5e4(0, 0, 0x1af6, 0);
    roundParams->mUnk_20 = TRUE;
}

void StartDsFreeRound(void) {
    struct Console *manager;
    s32 kind;
    struct Unk020f9f54 *kindState;
    struct Unk020f8f04B *roundParams;

    if (data_02159eb4->mMode == 6 && data_0215a008->mPanelId != 9) {
        func_020fb044(9);
    }
    data_02159eb4->mScriptData.mState = 0x13;
    func_020fb044(9);
    manager = data_02159eb4;
    if (manager->mScene == 2) {
        manager->mScriptData.mUnk_00 = 3;
        kind = manager->mScriptData.mUnk_00;
        kindState = &manager->mScriptData;
        if (kind != 4) {
            kindState->mUnk_04 = kind;
        }
    }
    func_020f4bfc();
    roundParams = &data_0215a008->mUnk_160;
    roundParams->mUnk_1c = func_020ed5e4(0, 0, 0x1af7, 0);
    roundParams->mUnk_20 = TRUE;
}

static inline s16 GetFirstJudgeTotal(struct Unk020f6d34 *result) {
    if (result) {
        return result->mUnk_12;
    }
    return 0;
}

static inline s16 GetSecondJudgeTotal(struct Unk020f6d34 *result) {
    if (result) {
        return result->mUnk_14;
    }
    return 0;
}

static inline s16 GetThirdJudgeTotal(struct Unk020f6d34 *result) {
    if (result) {
        return result->mUnk_16;
    }
    return 0;
}

static inline s16 GetJudgeAverage(struct Unk020f6d34 *result) {
    if (result) {
        return result->mUnk_10;
    }
    return 0;
}

void OpenDsJudge(void) {
    struct Unk020f8ca0 *scores;
    struct PanelState *windows;
    s32 overall;
    u32 thirdScore;
    u32 secondScore;
    u32 firstScore;
    struct Unk020f6d34 *result;

    result = data_02159e74->mUnk_34;
    firstScore = GetFirstJudgeTotal(result);
    secondScore = GetSecondJudgeTotal(result);
    thirdScore = GetThirdJudgeTotal(result);
    overall = GetJudgeAverage(result);
    if (data_02159eb4->mMode != 6) {
        return;
    }
    windows = data_0215a008;
    windows->mUnk_184.mUnk_00 = firstScore / 0xa;
    scores = &windows->mUnk_184;
    scores->mUnk_04 = secondScore / 0xa;
    scores->mUnk_08 = thirdScore / 0xa;
    scores->mUnk_0c = overall;
    func_020fb044(0xa);
}

s32 GetDsTrickValue(void) {
    return data_02159eb4->mUnk_11164;
}

s32 GetDsTrickText(void) {
    return data_02159eb4->mUnk_11168;
}

void RequestDsTrickResult(s32 kind, s32 value, s32 text) {
    struct Unk020f4f70 *script;
    struct Unk020f8c2c *request;

    script = GetScriptSceneWork(data_02159eb4);
    request = &script->mUnk_254;
    if (script->mUnk_268.mEnabled != 0) {
        return;
    }
    request->mUnk_00 = TRUE;
    request->mUnk_04 = 0x1e;
    request->mUnk_08 = kind;
    request->mUnk_0c = value;
    request->mUnk_10 = text;
}

void RequestDsRoundDone(void) {
    struct Unk020f4f70 *script;
    struct Unk020fa374 *request;

    script = GetScriptSceneWork(data_02159eb4);
    request = &script->mUnk_268;
    request->mEnabled = 1;
    request->mTimer = 0x1e;
}

void ShowDsMiss(s32 text) {
    data_02159eb4->mScriptData.mState = 2;
    if (data_02159eb4->mScene == 2) {
        data_0215a008->mUnk_48 = 1;
    }
    data_02159eb4->mUnk_11168 = text;
}

void ClearDsRequests(void) {
    struct Unk020f4f70 *script;

    script = GetScriptSceneWork(data_02159eb4);
    script->mUnk_254.mUnk_00 = FALSE;
    script->mUnk_268.mEnabled = FALSE;
}

void SetDsPointBg(s32 pointBg) {
    if (data_02159eb4->mScene == 2) {
        data_0215a008->mUnk_48 = pointBg;
    }
}

void ShowDsRoundEnd(void) {
    s32 kind;

    kind = GetDsRoundKind();
    switch (kind) {
        default:
            return;
        case 2:
            data_02159eb4->mScriptData.mState = 0x12;
            return;
        case 1:
            data_02159eb4->mScriptData.mState = 0xd;
            return;
    }
}

s32 IsScriptEndCue(void) {
    s32 cue;
    struct Console *manager;

    cue = 0;
    manager = data_02159eb4;
    if (manager->mScene == 2) {
        cue = GetScriptSceneWork(manager)->mScript.mUnk_18;
    }
    return cue;
}

void RequestHomeClockScene(void) {
    func_020eea98(4);
}

void Request2DItemScene(void) {
    func_020eea98(0xa);
}

void RequestItemGroupScene(void) {
    func_020eea98(0xb);
}

void RequestHomeScene(void) {
    if (data_02159eb4->mScene == 3) {
        return;
    }
    func_020eea98(3);
}

void RequestMainMenuScene(void) {
    if (data_02159eb4->mScene == 5) {
        return;
    }
    func_020eea98(5);
}

void ResetMainMenuSelection(void) {
    data_02159eb4->mUnk_1ce0 = 0;
    data_02159eb4->mMainMenuChoice = 0;
}

void RequestMapScene(void) {
    func_020eea98(6);
}

void ResetMapSelection(void) {
    data_02159eb4->mMapChoice = 0;
    func_020ef498();
}

void RequestCompeSelectScene(void) {
    func_020eea98(0x16);
}

void ResetCompeSelection(void) {
    data_02159eb4->mCompeChoice = -1;
    func_02104630();
}

void RequestItemListScene(s32 category, s32 a1) {
    s32 mode;

    mode = data_02159eb4->mItemListMode;
    if (category == 4 && mode != 1) {
        func_020eea98(0xc);
        data_02159eb4->mAccessoryFocusItemId = a1;
        return;
    }
    func_020eea98(7);
    data_02159eb4->mItemListCategory = category;
    data_02159eb4->mItemListStartItemId = a1;
}

void SetPickedItem(s32 itemKind, s32 itemNumber) {
    data_02159eb4->mItemKind = itemKind;
    data_02159eb4->mItemId = itemNumber;
}

void RequestOptionTopScene(void) {
    func_020eea98(0xf);
}

void RequestOwnerInfoScene(void) {
    func_020eea98(0x11);
}

void RequestFriendInfoScene(s32 friendEntry) {
    func_020eea98(0x14);
    data_02159eb4->mFriendIndex = friendEntry;
}

void RequestDogInfoScene(s32 a0) {
    func_020eea98(0x1e);
    data_02159eb4->mDogInfoDogIndex = a0;
}

void RequestDogReportScene(s32 a0) {
    func_020eea98(0x1f);
    data_02159eb4->mDogReportDogIndex = a0;
}

void RequestDogSelectScene(void) {
    func_020eea98(0xd);
}

void ResetDogSelection(void) {
    struct Console *manager;
    struct Unk020f87f4X *selection;
    struct Console *reloadedManager;
    struct KeepState *buttons;

    manager = data_02159eb4;
    if (manager->mScene != 0xd) {
        return;
    }
    selection = &manager->mDogSelectPick;
    selection->mEnabled = 1;
    selection->mDogIndex = -1;
    reloadedManager = data_02159eb4;
    buttons = &reloadedManager->mKeep;
    if (reloadedManager->mKeep.mEnabled != 0) {
        buttons->mTouchEnabled = TRUE;
    }
}

void RequestWallpaperScene(void) {
    func_020eea98(0xe);
}

s32 GetPickedDogIndex(void) {
    s32 slot;
    struct Console *manager;

    slot = -1;
    manager = data_02159eb4;
    if (manager->mScene == 0xd) {
        slot = manager->mDogSelectPick.mDogIndex;
    }
    return slot;
}

void RequestScriptScene(s32 line) {
    func_020eea98(2);
    data_02159eb4->mScriptData.mNextLineId = line;
}

void SetScriptLine(s32 line) {
    data_02159eb4->mScriptData.mNextLineId = line;
}

s32 IsScriptTextDone(void) {
    s32 done;
    struct Console *manager;

    done = 1;
    manager = data_02159eb4;
    if (manager->mScene == 2) {
        done = GetScriptSceneWork(manager)->mScript.mFinished;
    }
    return done;
}

void CloseScriptScene(void) {
    if (data_02159eb4->mScene != 2) {
        return;
    }
    func_020eea98(1);
}

BOOL IsIdleScene(void) {
    s32 idle;

    idle = FALSE;
    if (data_02159eb4->mScene == 1) {
        idle = TRUE;
    }
    return idle;
}

s32 GetScriptLine(void) {
    s32 line;
    struct Console *manager;

    line = 0;
    manager = data_02159eb4;
    if (manager->mScene == 2) {
        line = manager->mScriptData.mLineId;
    }
    return line;
}

void SetScriptLineByTimeLeft(s32 a0) {
    if ((u16) data_02159e74->mUnk_04->mUnk_02 != 0) {
        data_02159eb4->mScriptData.mNextLineId = 0xa;
        return;
    }
    data_02159eb4->mScriptData.mNextLineId = 0xc;
}

void ConsoleRequestHomeClockScene(void) {
    func_020eea98(4);
}

s32 GetShowerModeChoice(void) {
    return func_02104ec4();
}

void func_020f8664(void) {
    func_020eea98(4);
}

void ShowMoneyCounter(void) {
    s32 money;

    if (!data_02159eb4) {
        return;
    }
    func_02102c14(3, 0, 1);
    money = func_020cef48();
    data_02159eb4->mMoney = money;
    ShowKeepNumber(money);
}

void HideMoneyCounter(void) {
    if (!data_02159eb4) {
        return;
    }
    HideKeepNumber();
    func_02102c14(3, 0, 0);
}

void RequestShopScene(s32 shopKind) {
    func_020eea98(0x17);
    data_02159eb4->mShopParams.mUnk_00 = shopKind;
    data_02159eb4->mExitRequested = 0;
}

void RequestRecycleShopScene(s32 group) {
    func_020eea98(0x17);
    data_02159eb4->mShopParams.mUnk_00 = 2;
    data_02159eb4->mExitRequested = 0;
    data_02159eb4->mShopParams.mUnk_04 = group;
}

void RequestShopKind1Scene(void) {
    func_020eea98(0x17);
    data_02159eb4->mShopParams.mUnk_00 = 1;
    data_02159eb4->mExitRequested = 0;
    data_02159eb4->mPriceRollRequested = 1;
}

void RequestRecycleGroupScene(void) {
    func_020eea98(0x18);
    data_02159eb4->mExitRequested = 0;
}

void RequestShopDetailScene(s32 a0) {
    func_020eea98(0x19);
    data_02159eb4->mSingleItem = a0;
}

void RequestKennelTopScene(void) {
    func_020eea98(0x1a);
}

void RequestDogColorSelectScene(void) {
    func_020eea98(0x1b);
}

void RequestDogHotelTopScene(void) {
    func_020eea98(0x1c);
}

void RequestDogHotelSelectScene(void) {
    func_020eea98(0x1d);
}

void RequestTrickListScene(s32 a0) {
    func_020eea98(0x20);
    data_02159eb4->mTrickListDogIndex = a0;
}

void RequestFriendListScene(void) {
    func_020eea98(0x21);
}

s32 SetItemListMode(s32 mode) {
    data_02159eb4->mItemListMode = mode;
    return mode;
}
