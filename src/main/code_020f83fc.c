#include "main/code_020ce6d0.h"
#include "main/code_020ee564.h"
#include "main/code_020eeffc.h"
#include "main/code_020f3ca0.h"
#include "main/code_020f48ec.h"
#include "main/code_02104380.h"
#include "main/code_021049f0.h"
#include "main/code_020d6808.h"
#include "main/code_020d8594.h"
#include "main/code_020dbb00.h"
#include "ov000/code_0215a0a0_ov000.h"

void StartDogShowHoldRound(s32 trick, s32 seconds) {
    struct Console *manager;
    s32 kind;
    struct ScriptData *kindState;
    struct DogShowPointText *roundParams;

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
    PlayDogShowRoundMusic();
    roundParams = &gPanel->mDogShowPointText;
    roundParams->mTrick = trick;
    roundParams->mHoldSeconds = seconds;
    roundParams->mText = GetConsoleMessage(0, 0, 0x1af6, 0);
    roundParams->mTextRequested = TRUE;
}

void StartDogShowFreeRound(void) {
    struct Console *manager;
    s32 kind;
    struct ScriptData *kindState;
    struct DogShowPointText *roundParams;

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
    PlayDogShowRoundMusic();
    roundParams = &gPanel->mDogShowPointText;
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

void OpenDogShowJudge(void) {
    struct DsJudgeScores *scores;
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
    windows->mDogShowJudgeScores.mFirstJudgeScore = firstScore / 0xa;
    scores = &windows->mDogShowJudgeScores;
    scores->mSecondJudgeScore = secondScore / 0xa;
    scores->mThirdJudgeScore = thirdScore / 0xa;
    scores->mAverageScore = overall;
    RequestPanel(0xa);
}

s32 GetDogShowTrickValue(void) {
    return gConsole->mDogShowTrickValue;
}

u16 *GetDogShowTrickText(void) {
    return gConsole->mDogShowTrickText;
}

void RequestDogShowTrickResult(s32 kind, s32 value, u16 *text) {
    struct ScriptScene *script;
    struct DogShowTrickResultRequest *request;

    script = GetScriptSceneWork(gConsole);
    request = &script->mTrickResultRequest;
    if (script->mRoundDoneRequest.mEnabled) {
        return;
    }
    request->mEnabled = TRUE;
    request->mTimer = 0x1e;
    request->mRoundType = kind;
    request->mTrickValue = value;
    request->mTrickText = text;
}

void RequestDogShowRoundDone(void) {
    struct ScriptScene *script;
    struct DogShowRoundDoneRequest *request;

    script = GetScriptSceneWork(gConsole);
    request = &script->mRoundDoneRequest;
    request->mEnabled = TRUE;
    request->mTimer = 0x1e;
}

void ShowDogShowMiss(u16 *text) {
    gConsole->mScriptData.mState = 2;
    if (gConsole->mScene == 2) {
        gPanel->mDogShowNextBg = 1;
    }
    gConsole->mDogShowTrickText = text;
}

void ClearDogShowRequests(void) {
    struct ScriptScene *script;

    script = GetScriptSceneWork(gConsole);
    script->mTrickResultRequest.mEnabled = FALSE;
    script->mRoundDoneRequest.mEnabled = FALSE;
}

void SetDogShowPointBg(s32 pointBg) {
    if (gConsole->mScene == 2) {
        gPanel->mDogShowNextBg = pointBg;
    }
}

void ShowDogShowRoundEnd(void) {
    s32 kind;

    kind = GetDogShowRoundKind();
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

BOOL IsScriptEndCue(void) {
    BOOL cue;
    struct Console *manager;

    cue = FALSE;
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
    gConsole->mCompeChoice = COMPE_CHOICE_NONE;
    ResetCompeSelectButtons();
}

void RequestItemListScene(s32 category, s32 itemId) {
    s32 mode;

    mode = gConsole->mItemListMode;
    if (category == 4 && mode != 1) {
        RequestConsoleScene(0xc);
        gConsole->mAccessoryFocusItemId = itemId;
        return;
    }
    RequestConsoleScene(7);
    gConsole->mItemListCategory = category;
    gConsole->mItemListStartItemId = itemId;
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

void RequestDogInfoScene(s32 dogIndex) {
    RequestConsoleScene(0x1e);
    gConsole->mDogInfoDogIndex = dogIndex;
}

void RequestDogReportScene(s32 dogIndex) {
    RequestConsoleScene(0x1f);
    gConsole->mDogReportDogIndex = dogIndex;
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
    selection->mEnabled = TRUE;
    selection->mDogIndex = -1;
    reloadedManager = gConsole;
    buttons = &reloadedManager->mKeep;
    if (reloadedManager->mKeep.mEnabled) {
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

BOOL IsScriptTextDone(void) {
    BOOL done;
    struct Console *manager;

    done = TRUE;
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
    BOOL idle;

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

void SetScriptLineByTimeLeft(s32 fieldMode) {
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
    SetCellVisible(3, 0, TRUE);
    money = GetMoney();
    gConsole->mMoney = money;
    ShowKeepNumber(money);
}

void HideMoneyCounter(void) {
    if (!gConsole) {
        return;
    }
    HideKeepNumber();
    SetCellVisible(3, 0, FALSE);
}

void RequestShopScene(s32 shopKind) {
    RequestConsoleScene(0x17);
    gConsole->mShopParams.mShopKind = shopKind;
    gConsole->mShopParams.mExitRequested = FALSE;
}

void RequestRecycleShopScene(s32 group) {
    RequestConsoleScene(0x17);
    gConsole->mShopParams.mShopKind = SHOP_KIND_RECYCLE;
    gConsole->mShopParams.mExitRequested = FALSE;
    gConsole->mShopParams.mItemGroup = group;
}

void RequestShopKind1Scene(void) {
    RequestConsoleScene(0x17);
    gConsole->mShopParams.mShopKind = SHOP_KIND_DISCOUNT;
    gConsole->mShopParams.mExitRequested = FALSE;
    gConsole->mShopParams.mPriceRollRequested = TRUE;
}

void RequestRecycleGroupScene(void) {
    RequestConsoleScene(0x18);
    gConsole->mShopParams.mExitRequested = FALSE;
}

void RequestShopDetailScene(BOOL singleItem) {
    RequestConsoleScene(0x19);
    gConsole->mSingleItem = singleItem;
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

void RequestTrickListScene(s32 dogIndex) {
    RequestConsoleScene(0x20);
    gConsole->mTrickListDogIndex = dogIndex;
}

void RequestFriendListScene(void) {
    RequestConsoleScene(0x21);
}

s32 SetItemListMode(s32 mode) {
    gConsole->mItemListMode = mode;
    return mode;
}
