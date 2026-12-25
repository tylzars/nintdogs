#include "code_0209d0ac.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209a5a0.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "code_0209ea14.h"
#include "code_0209f9c0.h"
#include "code_0209fc40.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cfe78.h"
#include "main/code_020d21e4.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"
#include "code_02088dd0.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02085d14.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020cf19c.h"
#include "main/code_020d5a70.h"
#include "main/code_020d5bfc.h"
#include "main/code_020ed8a0.h"
#include "main/code_02100dd8.h"
#include "main/code_021024a8.h"
#include "registers.h"

static char gShopUpBg03NcgrName[] = "/ht_shopUp_bg_03.NCGR";
static char gShopBg05NcgrName[] = "/ht_shop_bg_05.NCGR";
static char gShopUpBg03NscrName[] = "/ht_shopUp_bg_03.NSCR";
static char gShopUpBg00NclrName[] = "/ht_shopUp_bg_00.NCLR";
static char gShopBg01NclrName[] = "/ht_shop_bg_01.NCLR";
static char gShopUpBg00NcgrName[] = "/ht_shopUp_bg_00.NCGR";
static char gShopUpBg02NscrName[] = "/ht_shopUp_bg_02.NSCR";
static char gShopUpBg00NscrName[] = "/ht_shopUp_bg_00.NSCR";
static char gShopBg00Obj00NclrName[] = "/ht_shop_obj_00.NCLR";
static char gShopUpBg02NclrName[] = "/ht_shopUp_bg_02.NCLR";
static char gShopUpBg02NcgrName[] = "/ht_shopUp_bg_02.NCGR";
static char gShopUpBg05NcgrName[] = "/ht_shopUp_bg_05.NCGR";
static char gShopBg03NcgrName[] = "/ht_shop_bg_03.NCGR";
struct SceneHandlers gShopSceneHandlers = {0,
                                           '----',
                                           'Shop',
                                           InitShopScene,
                                           NopUpdateShopScene,
                                           SetupShopSceneMain,
                                           UpdateShopSceneMain,
                                           ShopSceneBeforeTransfer,
                                           (s32(*)()) NopShopSceneAfterTransfer,
                                           SetupShopSceneEnter,
                                           UpdateShopSceneEnter,
                                           SetupShopSceneLeave,
                                           UpdateShopSceneLeave};
const struct BgFileNames gShopUpBg00Names = {gShopUpBg00NclrName, gShopUpBg00NcgrName, gShopUpBg00NscrName};
static char gShopUpBg03NclrName[] = "/ht_shopUp_bg_03.NCLR";
const struct BgFileNames gShopUpBg02Names = {gShopUpBg02NclrName, gShopUpBg02NcgrName, gShopUpBg02NscrName};
const struct BgFileNames gShopUpBg03Names = {gShopUpBg03NclrName, gShopUpBg03NcgrName, gShopUpBg03NscrName};
struct ScrollBarLayout gShopScrollBarLayout = {0x2c, 0, 0x4c, 0x8a};
static char gShopBg00NclrName[] = "/ht_shop_bg_00.NCLR";
static char gShopBg02NclrName[] = "/ht_shop_bg_02.NCLR";
static char gShopUpBg05NclrName[] = "/ht_shopUp_bg_05.NCLR";
static char gShopObj03NclrName[] = "/ht_shop_obj_03.NCLR";
static char gShopObj02NclrName[] = "/ht_shop_obj_02.NCLR";
static char gShopBg03NclrName[] = "/ht_shop_bg_03.NCLR";
static char gShopUpBg05NscrName[] = "/ht_shopUp_bg_05.NSCR";
const struct BgFileNames gShopUpBg05Names = {gShopUpBg05NclrName, gShopUpBg05NcgrName, gShopUpBg05NscrName};
static char gShopBg01NcgrName[] = "/ht_shop_bg_01.NCGR";
static char gShopBg05Obj00NclrName[] = "/ht_shop_obj_00.NCLR";
static char gShopBg02NcgrName[] = "/ht_shop_bg_02.NCGR";
static char gShopBg05NclrName[] = "/ht_shop_bg_05.NCLR";
static char gShopBg00NcgrName[] = "/ht_shop_bg_00.NCGR";
static char gShopObj01NclrName[] = "/ht_shop_obj_01.NCLR";
const struct ShopListFileNames gShopListFileNames[5] = {{gShopBg00Obj00NclrName, gShopBg00NclrName, gShopBg00NcgrName},
                                                        {gShopBg05Obj00NclrName, gShopBg05NclrName, gShopBg05NcgrName},
                                                        {gShopObj02NclrName, gShopBg02NclrName, gShopBg02NcgrName},
                                                        {gShopObj03NclrName, gShopBg03NclrName, gShopBg03NcgrName},
                                                        {gShopObj01NclrName, gShopBg01NclrName, gShopBg01NcgrName}};

void InitShopScene(struct ShopScene *scene) {
    s32 v1;
    struct ShopParams *params;
    const struct ShopListFileNames *fileNames;
    s32 shopKind;
    s32 itemMask;
    s32 archiveKind;
    s32 group;
    s32 itemIndex;
    struct DogIconImages *icon;
    s32 archive;
    NNSG2dBinaryFileHeader *rects;
    void *cellLayout;
    NNSG2dBinaryFileHeader *labelLayout;
    void *nceData;
    NNSG2dBinaryFileHeader *palette;
    u32 bgKind;
    s32 bgArchive;
    const struct BgFileNames *bgNames;
    char *screenName;
    s32 row;
    s32 prevScene;
    struct ScrollBarLayout *barLayoutPtr;
    s32 greetingKind;
    s32 messageId;
    s32 messageArg;
    s32 cellKind;
    s32 dogRow;
    s32 itemRow;
    s32 reformRow;
    struct Console *console;

    v1 = GetTrainerPoints();
    params = &scene->mShopParams;
    fileNames = &gShopListFileNames[scene->mShopParams.mShopKind];
    if (params->mPriceRollRequested != 0) {
        RollShopPriceRates(v1);
        params->mPriceRollRequested = FALSE;
    }
    shopKind = params->mShopKind;
    itemMask = 0;
    if (shopKind == 2) {
        scene->mItemCount = CollectUnwornItemsHeldCount(scene->mItems, 0x46, params->mItemGroup);
    } else if (shopKind == 4) {
        scene->mItemCount = CollectOwnedItemsOfKind(scene->mItems, 0x46, 4);
    } else if (shopKind == 3) {
        scene->mItemCount = CollectOwnedItemsOfKind(scene->mItems, 0x46, 3);
    } else {
        switch (shopKind) {
            case 0:
                itemMask = v1 >= 0x2710 ? 7 : v1 >= 0x12c ? 3 : 1;
                break;
            case 1:
                itemMask = v1 >= 0x2710 ? 0x3f : v1 >= 0x12c ? 0x1b : 1;
                break;
        }
        scene->mItemCount = CollectShopItems(scene->mItems, 0x46, itemMask);
    }
    archiveKind = params->mShopKind;
    switch (archiveKind) {
        case 0:
            LoadConsoleArchive(1);
            LoadConsoleArchive(2);
            LoadConsoleArchive(4);
            LoadConsoleArchive(5);
            LoadConsoleArchive(7);
            LoadConsoleArchive(3);
            scene->mArchiveId = 0x1d;
            break;
        case 1:
            LoadConsoleArchive(1);
            LoadConsoleArchive(2);
            LoadConsoleArchive(4);
            LoadConsoleArchive(5);
            LoadConsoleArchive(7);
            LoadConsoleArchive(3);
            scene->mArchiveId = 0x1e;
            break;
        case 2:
            group = params->mItemGroup;
            switch (group) {
                case 0:
                    LoadConsoleArchive(1);
                    break;
                case 1:
                    LoadConsoleArchive(2);
                    break;
                case 2:
                    LoadConsoleArchive(3);
                    break;
                case 3:
                    LoadConsoleArchive(4);
                    break;
                case 4:
                    LoadConsoleArchive(5);
                    break;
                case 5:
                    LoadConsoleArchive(6);
                    break;
                case 6:
                    LoadConsoleArchive(7);
                    break;
            }
            scene->mArchiveId = 0x1f;
            break;
        case 3:
            scene->mArchiveId = 0x20;
            break;
        case 4:
            for (itemIndex = 0; itemIndex < scene->mItemCount; itemIndex++) {
                icon = &scene->mDogIcons[itemIndex];
                LoadDogIconImage(GetConsoleArchiveHeap(), (u16) scene->mItems[itemIndex].mId,
                                 scene->mItems[itemIndex].mSellPrice & 0xff, icon);
            }
            scene->mArchiveId = 0x21;
            break;
    }
    archive = scene->mArchiveId;
    LoadConsoleArchive(archive);
    rects = FindConsoleFile(archive, "/ht_shop_00.bnbl");
    cellLayout = FindConsoleFile(archive, "/ht_shop_00.bncl");
    labelLayout = FindConsoleFile(archive, "/ht_shop_00.bnll");
    nceData = FindConsoleFile(archive, "/ht_shop_obj_00.nce.bncd");
    palette = FindConsoleFile(archive, fileNames->mObjNclrName);
    SetLayerRects(2, rects);
    SetLayerCellLayout(2, cellLayout);
    SetLayerLabelLayout(2, labelLayout);
    SetLayerNceData(2, nceData);
    SetLayerPalette(2, palette);
    LoadConsoleSubBg(archive, fileNames->mBgNclrName, fileNames->mBgNcgrName, "/ht_shopMask_bg_00.NSCR",
                     "/ht_shopScroll_bg_00.NSCR");
    gConsole->mTextBoxPool.mUnk_7350 = 6;
    gConsole->mTextBoxPool.mUnk_7354 = 1;
    bgKind = params->mShopKind;
    if (bgKind <= 3) {
        switch (bgKind) {
            case 0:
                bgArchive = 0x2f;
                bgNames = &gShopUpBg00Names;
                break;
            case 2:
                bgArchive = 0x33;
                bgNames = &gShopUpBg02Names;
                break;
            case 3:
                bgArchive = 0x35;
                bgNames = &gShopUpBg03Names;
                break;
            case 1:
                bgNames = &gShopUpBg05Names;
                bgArchive = 0x31;
                break;
        }
        LoadConsoleArchive(bgArchive);
        screenName = bgNames->mNscrName;
        LoadConsoleMainBg(bgArchive, bgNames->mNclrName, bgNames->mNcgrName, screenName, screenName);
    }
    if (params->mShopKind != 4) {
        SetConsoleMessageFile(2, 0, 3);
    }
    SetConsoleMessageFile(2, 1, 8);
    ResetTextBoxes();
    for (row = 0; row < 0xa; row++) {
        FindOrCreateObjTextBox(0, nceData, cellLayout, row + 0xa, 0);
        ClearTextBoxByKey(0, row + 0xa);
    }
    SetLayerCellPriorities(1, 1);
    SetLayerCellPriorities(0, 1);
    SetLayerCellPriorities(3, 1);
    SetLayerCellPriorities(2, 3);
    prevScene = gConsole->mPrevScene;
    if (prevScene == 6 || prevScene == 0x18 || prevScene == 0x1a) {
        params->mScroll = 0;
    }
    {
        u16 rowCells[8] = {0x1b, 0x14, 0xa, 0xf, 5, 0x20, 0, 0x25};
        struct ScrollBarLayout barLayout;

        barLayoutPtr = &barLayout;
        *barLayoutPtr = gShopScrollBarLayout;
        InitScrollList(&scene->mList, DrawShopRow, barLayoutPtr, rowCells, 8, 5, 0x30, scene->mItemCount,
                       params->mScroll);
    }
    greetingKind = params->mShopKind;
    if (greetingKind == 1) {
        if (params->mGreetingShown == 0) {
            OpenMessageWindow(8, 0x2581, 0, 0, 0);
            params->mGreetingShown = TRUE;
        }
    } else {
        messageId = 0;
        messageArg = 0;
        switch (greetingKind) {
            case 0:
                messageId = 0x23f0;
                break;
            case 3:
                messageId = 0x24b8;
                break;
            case 4:
                messageId = 0x238d;
                if (HasAnyDog() == 0) {
                    messageArg = 1;
                }
                break;
        }
        if (params->mGreetingShown == 0 && messageId != 0) {
            OpenMessageWindow(8, messageId, messageArg, 0, 1);
            params->mGreetingShown = TRUE;
        }
    }
    SetCellVisible(2, 0x19, 0);
    SetCellVisible(2, 0x1a, 0);
    SetCellVisible(2, 0x2a, 0);
    SetCellVisible(2, 0x2b, 0);
    cellKind = params->mShopKind;
    switch (cellKind) {
        case 4:
            scene->mPressCell = 0x2b;
            for (dogRow = 0; dogRow < 5; dogRow++) {
                SetCellVisible(2, (u16) (dogRow + 0x14), 0);
                SetCellVisible(2, (u16) (dogRow + 0x1b), 0);
                SetCellVisible(2, (u16) (dogRow + 5), 0);
                SetCellVisible(2, (u16) (dogRow + 0xf), 0);
                SetCellVisible(2, (u16) (dogRow + 0x25), 0);
                SetCellOffset(2, (u16) (dogRow + 0xa), 8, 0xb);
            }
            break;
        case 3:
            scene->mPressCell = 0x2a;
            for (reformRow = 0; reformRow < 5; reformRow++) {
                SetCellVisible(2, (u16) (reformRow + 0x14), 0);
                SetCellVisible(2, (u16) (reformRow + 0x1b), 0);
                SetCellVisible(2, (u16) (reformRow + 0x20), 0);
                SetCellVisible(2, (u16) reformRow, 0);
            }
            break;
        default:
            scene->mPressCell = 0x2a;
            for (itemRow = 0; itemRow < 5; itemRow++) {
                SetCellVisible(2, (u16) (itemRow + 0x20), 0);
                SetCellVisible(2, (u16) itemRow, 0);
                SetCellVisible(2, (u16) (itemRow + 0x25), 0);
            }
            break;
    }
    ResetKeepButtons();
    ShowMoneyCounter();
    SetKeepTouchEnabled(0);
    if (params->mShopKind == 1) {
        console = gConsole;
        if (console->mPrevScene == 0) {
            console->mFadeLevel = 0x10;
        }
    }
    gConsole->mLayers[0].mBgImage.mBgCntLow2 = 3;
}

void NopUpdateShopScene(void) {}

void SetupShopSceneMain(struct ShopScene *scene) {
    if (scene->mShopParams.mShopKind == 1 && !gConsole->mPrevScene) {
        scene->mState = 0;
    } else {
        scene->mState = 5;
    }
    scene->mStateFrames = 0;
}

void UpdateShopSceneMain(struct ShopScene *scene) {
    s32 state;
    struct ShopParams *params;
    struct Console *console;
    s32 touchX;
    s32 touchY;
    s32 rect;
    s32 row;
    s32 itemIndex;
    s32 slot;
    s32 keptTouchY;
    s32 shopKind;
    s32 choiceOrIndex;
    s32 random;
    s32 backKind;
    s32 isSliding;
    s32 windowState;

    state = scene->mState;
    params = &scene->mShopParams;
    switch (state) {
        case 0:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            OpenMessageWindow(8, 0x2580, 0, 0, 1);
            scene->mState = 5;
            return;
        case 1:
            UpdateScrollList(&scene->mList);
            console = gConsole;
            if (console->mKeepPress == 1) {
                keptTouchY = gTouchState.mY;
                scene->mTouchX = gTouchState.mX;
                scene->mTouchY = keptTouchY;
                if (params->mShopKind != 1) {
                    scene->mState = 4;
                    return;
                }
                OpenMessageWindow(8, 0x2582, 0, 0, 0);
                scene->mState = 3;
                return;
            }
            if (console->mSubTouchEnabled == 0) {
                return;
            }
            touchY = gTouchState.mY;
            touchX = gTouchState.mX;
            rect = FindRectAtPoint(2, touchX, touchY);
            row = -1;
            if ((gTouchState.mFlags & 2) == 0) {
                return;
            }
            switch (rect) {
                default:
                    if (rect == 5) {
                        row = 2;
                    }
                    break;
                case 3:
                    row = 0;
                    break;
                case 4:
                    row = 1;
                    break;
            }
            if (row < 0) {
                return;
            }
            itemIndex = GetScrollListItemIndex(&scene->mList, row);
            if (itemIndex < 0) {
                return;
            }
            if (itemIndex < 0 || itemIndex >= 0x46) {
                itemIndex = 0;
            }
            slot = GetScrollListRowSlot(&scene->mList, row);
            PlayCommonSound(0x21);
            SetCellImage(2, slot + 0x14, GetCellImage(2, 0x19));
            SetCellOffset(2, scene->mPressCell, 0, (s16) (row * 0x30));
            SetCellVisible(2, scene->mPressCell, 1);
            scene->mTouchX = touchX;
            scene->mTouchY = touchY;
            SetKeepTouchEnabled(0);
            *(struct ItemKey *) &params->mItemKind = *(struct ItemKey *) &scene->mItems[itemIndex];
            params->mScroll = scene->mList.mScroll;
            scene->mState = 2;
            return;
        case 2:
            scene->mStateFrames++;
            if (scene->mStateFrames <= 0xa) {
                return;
            }
            SetCellVisible(2, scene->mPressCell, 0);
            scene->mStateFrames = 0;
            scene->mState = -1;
            shopKind = params->mShopKind;
            switch (shopKind) {
                case 0:
                case 1:
                case 2:
                    RequestShopDetailScene(0);
                    return;
                case 3:
                    RequestShopDetailScene(1);
                    return;
                case 4:
                    random = (u16) ((u32) ((u16) ((u32) OS_GetTick() * 0x10dcd + 1) * 3) >> 0x10);
                    for (choiceOrIndex = 0; choiceOrIndex < 3; choiceOrIndex++) {
                        scene->mDogMessageVariants[choiceOrIndex] = (random + choiceOrIndex) % 3;
                    }
                    RequestDogColorSelectScene();
                    return;
            }
            break;
        case 3:
            choiceOrIndex = gMessageWindow->mChoice;
            switch (choiceOrIndex) {
                default:
                    return;
                case 0:
                    StopBackgroundSounds(0x1e);
                    params->mExitRequested = TRUE;
                    scene->mState = -1;
                    return;
                case 1:
                    ConsoleResetKeepButtons();
                    scene->mState = 1;
                    return;
            }
            break;
        case 4:
            if (gConsole->mKeepPressDone != 1) {
                return;
            }
            backKind = params->mShopKind;
            switch (backKind) {
                case 2:
                    RequestRecycleGroupScene();
                    return;
                case 4:
                    RequestKennelTopScene();
                    return;
                default:
                    StopBackgroundSounds(0x1e);
                    params->mExitRequested = TRUE;
                    return;
            }
            break;
        case 5:
            isSliding = 1;
            windowState = gMessageWindow->mState;
            if (windowState != 1 && windowState != 8) {
                isSliding = 0;
            }
            if (isSliding != 0) {
                return;
            }
            SetKeepTouchEnabled(1);
            scene->mState = 1;
            return;
        default:
            return;
    }
}

void ShopSceneBeforeTransfer(struct ShopScene *scene) {
    s32 offsetY;
    s32 scrollY;

    offsetY = GetScrollListOffsetY(&scene->mList);
    scrollY = -0x20 - offsetY % 0x60;
    if (gConsole->mState == 3) {
        scrollY = 0;
    }
    reg_G2S_DB_BG2OFS = 0x1ff0000 & (scrollY << 0x10);
}

void NopShopSceneAfterTransfer(void) {}

void SetupShopSceneEnter(struct ShopScene *scene) {
    switch (gConsole->mPrevScene - 0x18) {
        case 0:
        case 2:
            RequestCircleGrowWipe(0x14, scene->mTouchX, scene->mTouchY);
            break;
        case 1:
        case 3:
            StartMainFadeToClear(0xa);
            RequestCircleShrinkWipe(0x14, scene->mTouchX, scene->mTouchY);
            break;
    }
}

void UpdateShopSceneEnter(void) {
    s32 isSliding;
    s32 windowState;

    switch (gConsole->mPrevScene - 0x18) {
        case 0:
            if (IsCircleWipeDone() == 0) {
                return;
            }
            FinishConsoleSceneEnter();
            RequestCircleWipeEnd();
            break;
        case 2:
            if (IsCircleWipeDone() == 0) {
                return;
            }
            isSliding = 1;
            windowState = gMessageWindow->mState;
            if (windowState != 1 && windowState != 8) {
                isSliding = 0;
            }
            if (isSliding != 0) {
                return;
            }
            FinishConsoleSceneEnter();
            RequestCircleWipeEnd();
            break;
        case 1:
        case 3:
            if (IsCircleWipeDone() == 0) {
                return;
            }
            if (IsMainBrightnessFadeClear() == 0) {
                return;
            }
            FinishConsoleSceneEnter();
            RequestCircleWipeEnd();
            break;
        default:
            FinishConsoleSceneEnter();
            RequestCircleWipeEnd();
            break;
    }
}

void SetupShopSceneLeave(struct ShopScene *scene) {
    s32 nextScene;

    LoadConsoleSubScreenMap(scene->mArchiveId, "/ht_shop_bg_00.NSCR", 2);
    CloseMessageWindow();
    nextScene = gConsole->mNextScene;
    if (nextScene != 0x19 && nextScene != 0x1b) {
        return;
    }
    StartMainFadeToFadedPositive(0xa);
}

void UpdateShopSceneLeave(struct ShopScene *scene) {
    struct Console *console;
    struct ShopParams *params;
    s32 nextScene;

    console = gConsole;
    params = &scene->mShopParams;
    if (console->mFadeLevel != 0) {
        return;
    }
    if (gMessageWindow->mIsClosed == 0) {
        return;
    }
    nextScene = console->mNextScene;
    switch (nextScene) {
        case 0x1b:
            if (scene->mDogLoadStarted != 0) {
                if (IsColorSelectDogsReady() == 0) {
                    return;
                }
                gConsole->mLeaveDone = 1;
                return;
            }
            if (IsMainBrightnessFadeFaded() == 0) {
                return;
            }
            CreateColorSelectDogs(params->mItemId);
            scene->mDogLoadStarted = TRUE;
            break;
        case 0x19:
            if (IsMainBrightnessFadeFaded() == 0) {
                return;
            }
            gConsole->mLeaveDone = 1;
            break;
        default:
            console->mLeaveDone = 1;
            break;
    }
}

u16 *GetShopMessageInsert(s32 insertCode, s32 variant) {
    s32 shopKind;
    struct ItemEntry *item;
    u16 *text;
    struct ShopParams *params;

    params = &gConsole->mShopParams;
    text = 0;
    item = FindItem(params->mItemKind, params->mItemId);
    if (insertCode != 0x30005) {
        if (insertCode == 0x30006) {
            shopKind = params->mShopKind;
            switch (shopKind) {
                case 0:
                case 1:
                case 2:
                    text = CopyConsoleMessage(2, 0, item->mMessageId, 0);
                    break;
                case 3:
                case 4:
                    text = CopyConsoleMessage(2, 1, item->mMessageId, 0);
                    break;
            }
        }
    } else {
        text = GetDogSexWord(GetDogSex(GetDogObject(gConsole->mShopDogIndex)), variant);
    }
    return text;
}

BOOL CanShopTradeOrRefuse(struct ShopDetailScene *scene) {
    struct ShopParams *params;
    s32 canTrade;
    s32 price;
    s32 shopKind;

    params = &scene->mShopParams;
    canTrade = 0;
    price = GetShopPrice(FindItem(params->mItemKind, params->mItemId), scene->mShopParams.mShopKind);
    if (scene->mQuantity != 0) {
        shopKind = params->mShopKind;
        switch (shopKind) {
            case 2:
                if (scene->mQuantity * price + scene->mMoney <= MONEY_MAX) {
                    canTrade = 1;
                } else {
                    OpenMessageWindow(8, 0x2455, 1, 0, 0);
                }
                break;
            case 4:
                if (CountDogs() >= 3) {
                    OpenMessageWindow(8, 0x2390, 0, 0, 0);
                } else if (scene->mMoney - price >= 0) {
                    canTrade = 1;
                } else {
                    OpenMessageWindow(8, 0x2329, 0, 0, 0);
                }
                break;
            case 3:
                if (scene->mMoney - scene->mQuantity * price >= 0) {
                    canTrade = 1;
                } else {
                    OpenMessageWindow(8, 0x2329, 0, 0, 0);
                }
                break;
            default:
                if (scene->mMoney - scene->mQuantity * price >= 0) {
                    canTrade = 1;
                } else {
                    OpenMessageWindow(8, 0x2329, 0, 0, 0);
                }
                break;
        }
    }
    return canTrade;
}

void OpenShopLimitMessage(struct ShopDetailScene *scene) {
    struct ShopParams *params;
    s32 price;
    s32 messageId;
    s32 messageArg;
    s32 quantity;

    params = &scene->mShopParams;
    price = GetShopPrice(FindItem(params->mItemKind, params->mItemId), scene->mShopParams.mShopKind);
    messageId = 0;
    messageArg = 0;
    if (scene->mShopParams.mShopKind == 2) {
        if ((scene->mQuantity + 1) * price + scene->mMoney > MONEY_MAX) {
            messageId = 0x2455;
            messageArg = 1;
        }
    } else {
        quantity = scene->mQuantity;
        if (quantity >= 0x63 - scene->mOwnedCount) {
            messageId = 0x23f1;
        } else if (scene->mMoney < (quantity + 1) * price) {
            messageId = 0x2329;
        }
    }
    if (messageId == 0) {
        return;
    }
    OpenMessageWindow(8, messageId, messageArg, 0, 0);
}

void InitShopDetailQuantity(struct ShopDetailScene *scene, Unk02085d14 *nceData, struct CellLayout *cellLayout,
                            struct LabelLayout *labelLayout) {
    s32 boxIndex;
    struct ShopParams *params;
    s32 found;
    s32 entryIndex;
    struct OwnedItem *entry;
    s32 ownedCount;
    s32 ownedTens;
    s32 dogNumber;
    s32 currentDog;
    struct ShopParams *priceParams;
    s32 price;
    s32 quantity;
    s32 canAdd;
    s32 buyQuantity;
    s32 startQuantity;
    s32 tens;
    struct ShopParams *shownParams;
    s32 shownPrice;
    s32 sellQuantity;
    s32 canAddMore;
    s32 moreBuyQuantity;
    u16 ownedText[4];
    u16 noneText[4];
    u16 quantityText[6];

    scene->mTextBoxes[0].mCell = 0xe;
    scene->mTextBoxes[0].mLabel = 0;
    scene->mTextBoxes[1].mCell = 0xf;
    scene->mTextBoxes[1].mLabel = 1;
    scene->mTextBoxes[2].mCell = 0x10;
    scene->mTextBoxes[2].mLabel = 2;
    scene->mTextBoxes[3].mCell = 0x11;
    scene->mTextBoxes[3].mLabel = 3;
    scene->mTextBoxes[4].mCell = 0x12;
    scene->mTextBoxes[4].mLabel = 4;
    scene->mTextBoxes[5].mCell = 0x13;
    scene->mTextBoxes[5].mLabel = 5;
    scene->mTextBoxes[6].mCell = 0x14;
    scene->mTextBoxes[6].mLabel = 6;
    scene->mTextBoxes[7].mCell = 0x15;
    scene->mTextBoxes[7].mLabel = 7;
    params = &scene->mShopParams;
    for (boxIndex = 0; boxIndex < 8; boxIndex++) {
        FindOrCreateObjTextBox(0, nceData, cellLayout, scene->mTextBoxes[boxIndex].mCell, 0);
        ClearTextBoxByKey(0, scene->mTextBoxes[boxIndex].mCell);
    }
    PrintTextBox(0, labelLayout, scene->mTextBoxes[4].mCell, scene->mTextBoxes[4].mLabel,
                 CopyConsoleMessage(2, 1, 0x2328, 0));
    found = 0;
    for (entryIndex = found; entryIndex < 0xc8; entryIndex++) {
        entry = GetItemSlot((s16) entryIndex);
        if (entry->mKind == params->mItemKind && entry->mId == params->mItemId) {
            found = 1;
            scene->mOwnedCount = entry->mCount;
            if (params->mItemGroup == 4) {
                dogNumber = 0;
                while (dogNumber < CountDogs()) {
                    currentDog = dogNumber;
                    dogNumber++;
                    if (entry->mId == GetNthHomeDog(currentDog)->mWornItemId) {
                        scene->mOwnedCount--;
                    }
                }
            }
            ownedCount = scene->mOwnedCount;
            ownedTens = ownedCount / 0xa;
            ownedText[0] = 0x78;
            ownedText[1] = ownedTens % 0xa + 0x30;
            ownedText[3] = 0;
            ownedText[2] = ownedCount % 0xa + 0x30;
            ClearTextBoxByKey(0, scene->mTextBoxes[5].mCell);
            PrintTextBoxFixedPitch(0, gConsole->mLayers[2].mLabelLayout, scene->mTextBoxes[5].mCell,
                                   scene->mTextBoxes[5].mLabel, ownedText, 7);
            break;
        }
    }
    if (found == 0) {
        noneText[0] = 0x78;
        noneText[3] = 0;
        noneText[1] = 0x30;
        noneText[2] = 0x30;
        ClearTextBoxByKey(0, scene->mTextBoxes[5].mCell);
        PrintTextBoxFixedPitch(0, gConsole->mLayers[2].mLabelLayout, scene->mTextBoxes[5].mCell,
                               scene->mTextBoxes[5].mLabel, noneText, 7);
    }
    scene->mQuantity = 0;
    priceParams = &scene->mShopParams;
    price = GetShopPrice(FindItem(priceParams->mItemKind, priceParams->mItemId), scene->mShopParams.mShopKind);
    if (scene->mShopParams.mShopKind == 2) {
        quantity = scene->mQuantity;
        canAdd = 0;
        if (quantity < scene->mOwnedCount && (quantity + 1) * price + scene->mMoney <= MONEY_MAX) {
            canAdd = 1;
        }
    } else {
        buyQuantity = scene->mQuantity;
        canAdd = 0;
        if (buyQuantity < 0x63 - scene->mOwnedCount && scene->mMoney >= (buyQuantity + 1) * price) {
            canAdd = 1;
        }
    }
    if (canAdd != 0) {
        scene->mQuantity++;
    }
    startQuantity = scene->mQuantity;
    tens = startQuantity / 0xa;
    quantityText[0] = 0x78;
    quantityText[1] = tens % 0xa + 0x30;
    quantityText[3] = 0;
    quantityText[2] = startQuantity % 0xa + 0x30;
    ClearTextBoxByKey(0, scene->mTextBoxes[3].mCell);
    PrintTextBoxFixedPitch(0, gConsole->mLayers[2].mLabelLayout, scene->mTextBoxes[3].mCell,
                           scene->mTextBoxes[3].mLabel, quantityText, 7);
    scene->mConfirmRect = 2;
    scene->mCancelRect = 3;
    SetCellVisible(2, 4, 0);
    SetCellVisible(2, 5, 0);
    SetCellVisible(2, 6, 0);
    SetCellVisible(2, 7, 0);
    shownParams = &scene->mShopParams;
    shownPrice = GetShopPrice(FindItem(shownParams->mItemKind, shownParams->mItemId), scene->mShopParams.mShopKind);
    if (scene->mShopParams.mShopKind == 2) {
        sellQuantity = scene->mQuantity;
        canAddMore = 0;
        if (sellQuantity < scene->mOwnedCount && (sellQuantity + 1) * shownPrice + scene->mMoney <= MONEY_MAX) {
            canAddMore = 1;
        }
    } else {
        moreBuyQuantity = scene->mQuantity;
        canAddMore = 0;
        if (moreBuyQuantity < 0x63 - scene->mOwnedCount && scene->mMoney >= (moreBuyQuantity + 1) * shownPrice) {
            canAddMore = 1;
        }
    }
    if (canAddMore == 0) {
        SetCellVisible(2, 6, 1);
    }
    if (scene->mQuantity <= 0) {
        SetCellVisible(2, 7, 1);
    }
    SetCellVisible(2, 9, 0);
    SetCellVisible(2, 0xa, 0);
    SetCellVisible(2, 0xc, 0);
    SetCellVisible(2, 0xd, 0);
}
