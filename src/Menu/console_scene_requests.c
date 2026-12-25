#include "Save/owner_profile_settings.h"
#include "Menu/console_scene_switching.h"
#include "Walk/map_select_scene.h"
#include "Menu/keep_item_display.h"
#include "Contest/contest_select_scene.h"
#include "Menu/shower_mode_panel.h"
#include "Field/field_loading.h"
#include "System/game_loop_field_setup.h"
#include "Field/field_mode_work.h"
#include "Shop/shop_screen.h"

BOOL IsScriptEndCue(void) {
    BOOL cue;
    struct Console *console;

    cue = FALSE;
    console = gConsole;
    if (console->mScene == SCENE_SCRIPT) {
        cue = GetScriptSceneWork(console)->mScript.mEndCue;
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

void SetPickedItem(s32 itemKind, s32 itemId) {
    gConsole->mItemKind = itemKind;
    gConsole->mItemId = itemId;
}

void RequestOptionTopScene(void) {
    RequestConsoleScene(SCENE_OPTION_TOP);
}

void RequestOwnerInfoScene(void) {
    RequestConsoleScene(SCENE_OWNER_INFO);
}

void RequestFriendInfoScene(s32 friendIndex) {
    RequestConsoleScene(SCENE_FRIEND_INFO);
    gConsole->mFriendIndex = friendIndex;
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
    struct Console *console;
    struct DogSelectPick *pick;
    struct Console *reloadedConsole;
    struct KeepState *keep;

    console = gConsole;
    if (console->mScene != SCENE_DOG_SELECT) {
        return;
    }
    pick = &console->mDogSelectPick;
    pick->mEnabled = TRUE;
    pick->mDogIndex = -1;
    reloadedConsole = gConsole;
    keep = &reloadedConsole->mKeep;
    if (reloadedConsole->mKeep.mEnabled) {
        keep->mTouchEnabled = TRUE;
    }
}

void RequestWallpaperScene(void) {
    RequestConsoleScene(SCENE_WALLPAPER);
}

s32 GetPickedDogIndex(void) {
    s32 slot;
    struct Console *console;

    slot = -1;
    console = gConsole;
    if (console->mScene == SCENE_DOG_SELECT) {
        slot = console->mDogSelectPick.mDogIndex;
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
    struct Console *console;

    done = TRUE;
    console = gConsole;
    if (console->mScene == SCENE_SCRIPT) {
        done = GetScriptSceneWork(console)->mScript.mFinished;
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
    struct Console *console;

    line = SCRIPT_LINE_NONE;
    console = gConsole;
    if (console->mScene == SCENE_SCRIPT) {
        line = console->mScriptData.mLineId;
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
