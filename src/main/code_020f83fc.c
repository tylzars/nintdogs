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

    if (gConsole->mMode == CONSOLE_MODE_DOG_SHOW && gPanel->mPanelId != PANEL_ID_DS_POINT) {
        RequestPanel(PANEL_ID_DS_POINT);
    }
    gConsole->mScriptData.mState = DS_SCRIPT_STATE_HOLD_START;
    RequestPanel(PANEL_ID_DS_POINT);
    manager = gConsole;
    if (manager->mScene == SCENE_SCRIPT) {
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

    if (gConsole->mMode == CONSOLE_MODE_DOG_SHOW && gPanel->mPanelId != PANEL_ID_DS_POINT) {
        RequestPanel(PANEL_ID_DS_POINT);
    }
    gConsole->mScriptData.mState = DS_SCRIPT_STATE_FREE_START;
    RequestPanel(PANEL_ID_DS_POINT);
    manager = gConsole;
    if (manager->mScene == SCENE_SCRIPT) {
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
    if (gConsole->mMode != CONSOLE_MODE_DOG_SHOW) {
        return;
    }
    windows = gPanel;
    windows->mDogShowJudgeScores.mFirstJudgeScore = firstScore / 0xa;
    scores = &windows->mDogShowJudgeScores;
    scores->mSecondJudgeScore = secondScore / 0xa;
    scores->mThirdJudgeScore = thirdScore / 0xa;
    scores->mAverageScore = overall;
    RequestPanel(PANEL_ID_DS_JUDGE);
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
    gConsole->mScriptData.mState = DS_SCRIPT_STATE_MISS;
    if (gConsole->mScene == SCENE_SCRIPT) {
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
    if (gConsole->mScene == SCENE_SCRIPT) {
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
            gConsole->mScriptData.mState = DS_SCRIPT_STATE_HOLD_END;
            return;
        case 1:
            gConsole->mScriptData.mState = DS_SCRIPT_STATE_LIST_END;
            return;
    }
}

BOOL IsScriptEndCue(void) {
    BOOL cue;
    struct Console *manager;

    cue = FALSE;
    manager = gConsole;
    if (manager->mScene == SCENE_SCRIPT) {
        cue = GetScriptSceneWork(manager)->mScript.mEndCue;
    }
    return cue;
}

void RequestHomeClockScene(void) {
    RequestConsoleScene(SCENE_HOME_CLOCK);
}

void Request2DItemScene(void) {
    RequestConsoleScene(SCENE_ITEM_2D);
}

void RequestItemGroupScene(void) {
    RequestConsoleScene(SCENE_ITEM_GROUP);
}

void RequestHomeScene(void) {
    if (gConsole->mScene == SCENE_HOME) {
        return;
    }
    RequestConsoleScene(SCENE_HOME);
}

void RequestMainMenuScene(void) {
    if (gConsole->mScene == SCENE_MAIN_MENU) {
        return;
    }
    RequestConsoleScene(SCENE_MAIN_MENU);
}

void ResetMainMenuSelection(void) {
    gConsole->mLastMainMenuChoice = MAIN_MENU_CHOICE_NONE;
    gConsole->mMainMenuChoice = MAIN_MENU_CHOICE_NONE;
}

void RequestMapScene(void) {
    RequestConsoleScene(SCENE_MAP);
}

void ResetMapSelection(void) {
    gConsole->mMapChoice = MAP_CHOICE_NONE;
    ResetMapSceneButtons();
}

void RequestCompeSelectScene(void) {
    RequestConsoleScene(SCENE_COMPE_SELECT);
}

void ResetCompeSelection(void) {
    gConsole->mCompeChoice = COMPE_CHOICE_NONE;
    ResetCompeSelectButtons();
}

void RequestItemListScene(s32 category, s32 itemId) {
    s32 mode;

    mode = gConsole->mItemListMode;
    if (category == 4 && mode != 1) {
        RequestConsoleScene(SCENE_ACCESSORY_LIST);
        gConsole->mAccessoryFocusItemId = itemId;
        return;
    }
    RequestConsoleScene(SCENE_ITEM_LIST);
    gConsole->mItemListCategory = category;
    gConsole->mItemListStartItemId = itemId;
}

void SetPickedItem(s32 itemKind, s32 itemNumber) {
    gConsole->mItemKind = itemKind;
    gConsole->mItemId = itemNumber;
}

void RequestOptionTopScene(void) {
    RequestConsoleScene(SCENE_OPTION_TOP);
}

void RequestOwnerInfoScene(void) {
    RequestConsoleScene(SCENE_OWNER_INFO);
}

void RequestFriendInfoScene(s32 friendEntry) {
    RequestConsoleScene(SCENE_FRIEND_INFO);
    gConsole->mFriendIndex = friendEntry;
}

void RequestDogInfoScene(s32 dogIndex) {
    RequestConsoleScene(SCENE_DOG_INFO);
    gConsole->mDogInfoDogIndex = dogIndex;
}

void RequestDogReportScene(s32 dogIndex) {
    RequestConsoleScene(SCENE_DOG_REPORT);
    gConsole->mDogReportDogIndex = dogIndex;
}

void RequestDogSelectScene(void) {
    RequestConsoleScene(SCENE_DOG_SELECT);
}

void ResetDogSelection(void) {
    struct Console *manager;
    struct DogSelectPick *selection;
    struct Console *reloadedManager;
    struct KeepState *buttons;

    manager = gConsole;
    if (manager->mScene != SCENE_DOG_SELECT) {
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
    RequestConsoleScene(SCENE_WALLPAPER);
}

s32 GetPickedDogIndex(void) {
    s32 slot;
    struct Console *manager;

    slot = -1;
    manager = gConsole;
    if (manager->mScene == SCENE_DOG_SELECT) {
        slot = manager->mDogSelectPick.mDogIndex;
    }
    return slot;
}

void RequestScriptScene(s32 line) {
    RequestConsoleScene(SCENE_SCRIPT);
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
    if (manager->mScene == SCENE_SCRIPT) {
        done = GetScriptSceneWork(manager)->mScript.mFinished;
    }
    return done;
}

void CloseScriptScene(void) {
    if (gConsole->mScene != SCENE_SCRIPT) {
        return;
    }
    RequestConsoleScene(SCENE_IDLE);
}

BOOL IsIdleScene(void) {
    BOOL idle;

    idle = FALSE;
    if (gConsole->mScene == SCENE_IDLE) {
        idle = TRUE;
    }
    return idle;
}

s32 GetScriptLine(void) {
    s32 line;
    struct Console *manager;

    line = SCRIPT_LINE_NONE;
    manager = gConsole;
    if (manager->mScene == SCENE_SCRIPT) {
        line = manager->mScriptData.mLineId;
    }
    return line;
}

void SetScriptLineByTimeLeft(s32 fieldMode) {
    if ((u16) gFieldWork->mModeWork->mTimer != 0) {
        gConsole->mScriptData.mNextLineId = SCRIPT_LINE_DC_TIME_LEFT;
        return;
    }
    gConsole->mScriptData.mNextLineId = SCRIPT_LINE_DC_TIME_UP;
}

void ConsoleRequestHomeClockScene(void) {
    RequestConsoleScene(SCENE_HOME_CLOCK);
}

s32 GetShowerModeChoice(void) {
    return GetShowerModeButton();
}

void BrushingRequestHomeClockScene(void) {
    RequestConsoleScene(SCENE_HOME_CLOCK);
}

void ShowMoneyCounter(void) {
    s32 money;

    if (!gConsole) {
        return;
    }
    SetCellVisible(CELL_LAYER_SUB_KEEP, 0, TRUE);
    money = GetMoney();
    gConsole->mMoney = money;
    ShowKeepNumber(money);
}

void HideMoneyCounter(void) {
    if (!gConsole) {
        return;
    }
    HideKeepNumber();
    SetCellVisible(CELL_LAYER_SUB_KEEP, 0, FALSE);
}

void RequestShopScene(s32 shopKind) {
    RequestConsoleScene(SCENE_SHOP);
    gConsole->mShopParams.mShopKind = shopKind;
    gConsole->mShopParams.mExitRequested = FALSE;
}

void RequestRecycleShopScene(s32 group) {
    RequestConsoleScene(SCENE_SHOP);
    gConsole->mShopParams.mShopKind = SHOP_KIND_RECYCLE;
    gConsole->mShopParams.mExitRequested = FALSE;
    gConsole->mShopParams.mItemGroup = group;
}

void RequestShopKind1Scene(void) {
    RequestConsoleScene(SCENE_SHOP);
    gConsole->mShopParams.mShopKind = SHOP_KIND_DISCOUNT;
    gConsole->mShopParams.mExitRequested = FALSE;
    gConsole->mShopParams.mPriceRollRequested = TRUE;
}

void RequestRecycleGroupScene(void) {
    RequestConsoleScene(SCENE_RECYCLE_GROUP);
    gConsole->mShopParams.mExitRequested = FALSE;
}

void RequestShopDetailScene(BOOL singleItem) {
    RequestConsoleScene(SCENE_SHOP_DETAIL);
    gConsole->mSingleItem = singleItem;
}

void RequestKennelTopScene(void) {
    RequestConsoleScene(SCENE_KENNEL_TOP);
}

void RequestDogColorSelectScene(void) {
    RequestConsoleScene(SCENE_DOG_COLOR_SELECT);
}

void RequestDogHotelTopScene(void) {
    RequestConsoleScene(SCENE_DOG_HOTEL_TOP);
}

void RequestDogHotelSelectScene(void) {
    RequestConsoleScene(SCENE_HOTEL_SELECT);
}

void RequestTrickListScene(s32 dogIndex) {
    RequestConsoleScene(SCENE_TRICK_LIST);
    gConsole->mTrickListDogIndex = dogIndex;
}

void RequestFriendListScene(void) {
    RequestConsoleScene(SCENE_FRIEND_LIST);
}

s32 SetItemListMode(s32 mode) {
    gConsole->mItemListMode = mode;
    return mode;
}
