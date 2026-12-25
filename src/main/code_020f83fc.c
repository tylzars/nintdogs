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
    struct ScriptData *kindState;
    struct DsPointText *roundParams;

    if (gConsole->mMode == 6 && gPanel->mPanelId != 9) {
        RequestPanel(9);
    }
    gConsole->mScriptData.mState = 0xe;
    RequestPanel(9);
    manager = gConsole;
    if (manager->mScene == 2) {
        manager->mScriptData.mRoundKind = 2;
        kind = manager->mScriptData.mRoundKind;
        kindState = &manager->mScriptData;
        if (kind != 4) {
            kindState->mLastRoundKind = kind;
        }
    }
    PlayDsRoundMusic();
    roundParams = &gPanel->mDsPointText;
    roundParams->mUnk_04 = trick;
    roundParams->mUnk_18 = seconds;
    roundParams->mText = GetConsoleMessage(0, 0, 0x1af6, 0);
    roundParams->mTextRequested = TRUE;
}

void StartDsFreeRound(void) {
    struct Console *manager;
    s32 kind;
    struct ScriptData *kindState;
    struct DsPointText *roundParams;

    if (gConsole->mMode == 6 && gPanel->mPanelId != 9) {
        RequestPanel(9);
    }
    gConsole->mScriptData.mState = 0x13;
    RequestPanel(9);
    manager = gConsole;
    if (manager->mScene == 2) {
        manager->mScriptData.mRoundKind = 3;
        kind = manager->mScriptData.mRoundKind;
        kindState = &manager->mScriptData;
        if (kind != 4) {
            kindState->mLastRoundKind = kind;
        }
    }
    PlayDsRoundMusic();
    roundParams = &gPanel->mDsPointText;
    roundParams->mText = GetConsoleMessage(0, 0, 0x1af7, 0);
    roundParams->mTextRequested = TRUE;
}

static inline s16 GetFirstJudgeTotal(struct CompeFieldArgs *result) {
    if (result) {
        return result->mFirstJudgeTotal;
    }
    return 0;
}

static inline s16 GetSecondJudgeTotal(struct CompeFieldArgs *result) {
    if (result) {
        return result->mSecondJudgeTotal;
    }
    return 0;
}

static inline s16 GetThirdJudgeTotal(struct CompeFieldArgs *result) {
    if (result) {
        return result->mThirdJudgeTotal;
    }
    return 0;
}

static inline s16 GetJudgeAverage(struct CompeFieldArgs *result) {
    if (result) {
        return result->mDogShowScore;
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
    struct CompeFieldArgs *result;

    result = gFieldWork->mCompeArgs;
    firstScore = GetFirstJudgeTotal(result);
    secondScore = GetSecondJudgeTotal(result);
    thirdScore = GetThirdJudgeTotal(result);
    overall = GetJudgeAverage(result);
    if (gConsole->mMode != 6) {
        return;
    }
    windows = gPanel;
    windows->mDsJudgeScores.mUnk_00 = firstScore / 0xa;
    scores = &windows->mDsJudgeScores;
    scores->mUnk_04 = secondScore / 0xa;
    scores->mUnk_08 = thirdScore / 0xa;
    scores->mUnk_0c = overall;
    RequestPanel(0xa);
}

s32 GetDsTrickValue(void) {
    return gConsole->mDsTrickValue;
}

u16 *GetDsTrickText(void) {
    return gConsole->mDsTrickText;
}

void RequestDsTrickResult(s32 kind, s32 value, u16 *text) {
    struct ScriptScene *script;
    struct DsTrickResultRequest *request;

    script = GetScriptSceneWork(gConsole);
    request = &script->mTrickResultRequest;
    if (script->mRoundDoneRequest.mEnabled != 0) {
        return;
    }
    request->mEnabled = TRUE;
    request->mTimer = 0x1e;
    request->mRoundType = kind;
    request->mTrickValue = value;
    request->mTrickText = text;
}

void RequestDsRoundDone(void) {
    struct ScriptScene *script;
    struct DsRoundDoneRequest *request;

    script = GetScriptSceneWork(gConsole);
    request = &script->mRoundDoneRequest;
    request->mEnabled = 1;
    request->mTimer = 0x1e;
}

void ShowDsMiss(u16 *text) {
    gConsole->mScriptData.mState = 2;
    if (gConsole->mScene == 2) {
        gPanel->mDsNextBg = 1;
    }
    gConsole->mDsTrickText = text;
}

void ClearDsRequests(void) {
    struct ScriptScene *script;

    script = GetScriptSceneWork(gConsole);
    script->mTrickResultRequest.mEnabled = FALSE;
    script->mRoundDoneRequest.mEnabled = FALSE;
}

void SetDsPointBg(s32 pointBg) {
    if (gConsole->mScene == 2) {
        gPanel->mDsNextBg = pointBg;
    }
}

void ShowDsRoundEnd(void) {
    s32 kind;

    kind = GetDsRoundKind();
    switch (kind) {
        default:
            return;
        case 2:
            gConsole->mScriptData.mState = 0x12;
            return;
        case 1:
            gConsole->mScriptData.mState = 0xd;
            return;
    }
}

s32 IsScriptEndCue(void) {
    s32 cue;
    struct Console *manager;

    cue = 0;
    manager = gConsole;
    if (manager->mScene == 2) {
        cue = GetScriptSceneWork(manager)->mScript.mEndCue;
    }
    return cue;
}

void RequestHomeClockScene(void) {
    RequestConsoleScene(4);
}

void Request2DItemScene(void) {
    RequestConsoleScene(0xa);
}

void RequestItemGroupScene(void) {
    RequestConsoleScene(0xb);
}

void RequestHomeScene(void) {
    if (gConsole->mScene == 3) {
        return;
    }
    RequestConsoleScene(3);
}

void RequestMainMenuScene(void) {
    if (gConsole->mScene == 5) {
        return;
    }
    RequestConsoleScene(5);
}

void ResetMainMenuSelection(void) {
    gConsole->mLastMainMenuChoice = 0;
    gConsole->mMainMenuChoice = 0;
}

void RequestMapScene(void) {
    RequestConsoleScene(6);
}

void ResetMapSelection(void) {
    gConsole->mMapChoice = 0;
    ResetMapSceneButtons();
}

void RequestCompeSelectScene(void) {
    RequestConsoleScene(0x16);
}

void ResetCompeSelection(void) {
    gConsole->mCompeChoice = -1;
    ResetCompeSelectButtons();
}

void RequestItemListScene(s32 category, s32 a1) {
    s32 mode;

    mode = gConsole->mItemListMode;
    if (category == 4 && mode != 1) {
        RequestConsoleScene(0xc);
        gConsole->mAccessoryFocusItemId = a1;
        return;
    }
    RequestConsoleScene(7);
    gConsole->mItemListCategory = category;
    gConsole->mItemListStartItemId = a1;
}

void SetPickedItem(s32 itemKind, s32 itemNumber) {
    gConsole->mItemKind = itemKind;
    gConsole->mItemId = itemNumber;
}

void RequestOptionTopScene(void) {
    RequestConsoleScene(0xf);
}

void RequestOwnerInfoScene(void) {
    RequestConsoleScene(0x11);
}

void RequestFriendInfoScene(s32 friendEntry) {
    RequestConsoleScene(0x14);
    gConsole->mFriendIndex = friendEntry;
}

void RequestDogInfoScene(s32 a0) {
    RequestConsoleScene(0x1e);
    gConsole->mDogInfoDogIndex = a0;
}

void RequestDogReportScene(s32 a0) {
    RequestConsoleScene(0x1f);
    gConsole->mDogReportDogIndex = a0;
}

void RequestDogSelectScene(void) {
    RequestConsoleScene(0xd);
}

void ResetDogSelection(void) {
    struct Console *manager;
    struct DogSelectPick *selection;
    struct Console *reloadedManager;
    struct KeepState *buttons;

    manager = gConsole;
    if (manager->mScene != 0xd) {
        return;
    }
    selection = &manager->mDogSelectPick;
    selection->mEnabled = 1;
    selection->mDogIndex = -1;
    reloadedManager = gConsole;
    buttons = &reloadedManager->mKeep;
    if (reloadedManager->mKeep.mEnabled != 0) {
        buttons->mTouchEnabled = TRUE;
    }
}

void RequestWallpaperScene(void) {
    RequestConsoleScene(0xe);
}

s32 GetPickedDogIndex(void) {
    s32 slot;
    struct Console *manager;

    slot = -1;
    manager = gConsole;
    if (manager->mScene == 0xd) {
        slot = manager->mDogSelectPick.mDogIndex;
    }
    return slot;
}

void RequestScriptScene(s32 line) {
    RequestConsoleScene(2);
    gConsole->mScriptData.mNextLineId = line;
}

void SetScriptLine(s32 line) {
    gConsole->mScriptData.mNextLineId = line;
}

s32 IsScriptTextDone(void) {
    s32 done;
    struct Console *manager;

    done = 1;
    manager = gConsole;
    if (manager->mScene == 2) {
        done = GetScriptSceneWork(manager)->mScript.mFinished;
    }
    return done;
}

void CloseScriptScene(void) {
    if (gConsole->mScene != 2) {
        return;
    }
    RequestConsoleScene(1);
}

BOOL IsIdleScene(void) {
    s32 idle;

    idle = FALSE;
    if (gConsole->mScene == 1) {
        idle = TRUE;
    }
    return idle;
}

s32 GetScriptLine(void) {
    s32 line;
    struct Console *manager;

    line = 0;
    manager = gConsole;
    if (manager->mScene == 2) {
        line = manager->mScriptData.mLineId;
    }
    return line;
}

void SetScriptLineByTimeLeft(s32 a0) {
    if ((u16) gFieldWork->mModeWork->mTimer != 0) {
        gConsole->mScriptData.mNextLineId = 0xa;
        return;
    }
    gConsole->mScriptData.mNextLineId = 0xc;
}

void ConsoleRequestHomeClockScene(void) {
    RequestConsoleScene(4);
}

s32 GetShowerModeChoice(void) {
    return GetShowerModeButton();
}

void BrushingRequestHomeClockScene(void) {
    RequestConsoleScene(4);
}

void ShowMoneyCounter(void) {
    s32 money;

    if (!gConsole) {
        return;
    }
    SetCellVisible(3, 0, 1);
    money = GetMoney();
    gConsole->mMoney = money;
    ShowKeepNumber(money);
}

void HideMoneyCounter(void) {
    if (!gConsole) {
        return;
    }
    HideKeepNumber();
    SetCellVisible(3, 0, 0);
}

void RequestShopScene(s32 shopKind) {
    RequestConsoleScene(0x17);
    gConsole->mShopParams.mShopKind = shopKind;
    gConsole->mShopParams.mExitRequested = 0;
}

void RequestRecycleShopScene(s32 group) {
    RequestConsoleScene(0x17);
    gConsole->mShopParams.mShopKind = 2;
    gConsole->mShopParams.mExitRequested = 0;
    gConsole->mShopParams.mItemGroup = group;
}

void RequestShopKind1Scene(void) {
    RequestConsoleScene(0x17);
    gConsole->mShopParams.mShopKind = 1;
    gConsole->mShopParams.mExitRequested = 0;
    gConsole->mShopParams.mPriceRollRequested = 1;
}

void RequestRecycleGroupScene(void) {
    RequestConsoleScene(0x18);
    gConsole->mShopParams.mExitRequested = 0;
}

void RequestShopDetailScene(s32 a0) {
    RequestConsoleScene(0x19);
    gConsole->mSingleItem = a0;
}

void RequestKennelTopScene(void) {
    RequestConsoleScene(0x1a);
}

void RequestDogColorSelectScene(void) {
    RequestConsoleScene(0x1b);
}

void RequestDogHotelTopScene(void) {
    RequestConsoleScene(0x1c);
}

void RequestDogHotelSelectScene(void) {
    RequestConsoleScene(0x1d);
}

void RequestTrickListScene(s32 a0) {
    RequestConsoleScene(0x20);
    gConsole->mTrickListDogIndex = a0;
}

void RequestFriendListScene(void) {
    RequestConsoleScene(0x21);
}

s32 SetItemListMode(s32 mode) {
    gConsole->mItemListMode = mode;
    return mode;
}
