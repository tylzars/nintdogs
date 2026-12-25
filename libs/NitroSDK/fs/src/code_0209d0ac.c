#include "code_0209d0ac.h"
#include "code_020033f8.h"
#include "code_0200658c.h"
#include "code_02099c68.h"
#include "code_0209a5a0.h"
#include "code_0209be34.h"
#include "code_0209ea14.h"
#include "main/code_020ce6d0.h"
#include "main/code_020d21e4.h"
#include "main/code_020f18dc.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "code_02088dd0.h"
#include "code_0208e824.h"
#include "tick_counter_and_alarm_init.h"
#include "main/code_020208f4.h"
#include "main/code_020cf19c.h"
#include "main/code_020d5bfc.h"
#include "main/code_020ed8a0.h"
#include "registers.h"
#include "main/code_020d44f4.h"
#include "main/code_020ee564.h"
#include "code_02085c58.h"
#include "main/code_020dc7dc.h"
#include "ov000/code_0215a0a0_ov000.h"

#define CONSOLE_ARCHIVE_SHOP_NORMAL 0x1d
#define CONSOLE_ARCHIVE_SHOP_DISCOUNT 0x1e
#define CONSOLE_ARCHIVE_SHOP_RECYCLE 0x1f
#define CONSOLE_ARCHIVE_SHOP_REFORM 0x20
#define CONSOLE_ARCHIVE_SHOP_KENNEL 0x21

#define SHOP_STATE_GREET 0
#define SHOP_STATE_INPUT 1
#define SHOP_STATE_PRESSED 2
#define SHOP_STATE_ASK_LEAVE 3
#define SHOP_STATE_BACK 4
#define SHOP_STATE_WAIT_WINDOW 5
#define SHOP_STATE_DONE (-1)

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
    s32 trainerPoints;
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

    trainerPoints = GetTrainerPoints();
    params = &scene->mShopParams;
    fileNames = &gShopListFileNames[scene->mShopParams.mShopKind];
    if (params->mPriceRollRequested) {
        RollShopPriceRates(trainerPoints);
        params->mPriceRollRequested = FALSE;
    }
    shopKind = params->mShopKind;
    itemMask = 0;
    if (shopKind == SHOP_KIND_RECYCLE) {
        scene->mItemCount = CollectUnwornItemsHeldCount(scene->mItems, 0x46, params->mItemGroup);
    } else if (shopKind == SHOP_KIND_KENNEL) {
        scene->mItemCount = CollectOwnedItemsOfKind(scene->mItems, 0x46, 4);
    } else if (shopKind == SHOP_KIND_REFORM) {
        scene->mItemCount = CollectOwnedItemsOfKind(scene->mItems, 0x46, 3);
    } else {
        switch (shopKind) {
            case SHOP_KIND_NORMAL:
                itemMask = trainerPoints >= 0x2710 ? 7 : trainerPoints >= 0x12c ? 3 : 1;
                break;
            case SHOP_KIND_DISCOUNT:
                itemMask = trainerPoints >= 0x2710 ? 0x3f : trainerPoints >= 0x12c ? 0x1b : 1;
                break;
        }
        scene->mItemCount = CollectShopItems(scene->mItems, 0x46, itemMask);
    }
    archiveKind = params->mShopKind;
    switch (archiveKind) {
        case SHOP_KIND_NORMAL:
            LoadConsoleArchive(CONSOLE_ARCHIVE_ICON_ITEM_TOY);
            LoadConsoleArchive(CONSOLE_ARCHIVE_ICON_ITEM_CARE);
            LoadConsoleArchive(CONSOLE_ARCHIVE_ICON_ITEM_SPORTS);
            LoadConsoleArchive(CONSOLE_ARCHIVE_ICON_ITEM_ACCESSORIES);
            LoadConsoleArchive(CONSOLE_ARCHIVE_ICON_ITEM_DUST);
            LoadConsoleArchive(CONSOLE_ARCHIVE_ICON_ITEM_MUSIC);
            scene->mArchiveId = CONSOLE_ARCHIVE_SHOP_NORMAL;
            break;
        case SHOP_KIND_DISCOUNT:
            LoadConsoleArchive(CONSOLE_ARCHIVE_ICON_ITEM_TOY);
            LoadConsoleArchive(CONSOLE_ARCHIVE_ICON_ITEM_CARE);
            LoadConsoleArchive(CONSOLE_ARCHIVE_ICON_ITEM_SPORTS);
            LoadConsoleArchive(CONSOLE_ARCHIVE_ICON_ITEM_ACCESSORIES);
            LoadConsoleArchive(CONSOLE_ARCHIVE_ICON_ITEM_DUST);
            LoadConsoleArchive(CONSOLE_ARCHIVE_ICON_ITEM_MUSIC);
            scene->mArchiveId = CONSOLE_ARCHIVE_SHOP_DISCOUNT;
            break;
        case SHOP_KIND_RECYCLE:
            group = params->mItemGroup;
            switch (group) {
                case 0:
                    LoadConsoleArchive(CONSOLE_ARCHIVE_ICON_ITEM_TOY);
                    break;
                case 1:
                    LoadConsoleArchive(CONSOLE_ARCHIVE_ICON_ITEM_CARE);
                    break;
                case 2:
                    LoadConsoleArchive(CONSOLE_ARCHIVE_ICON_ITEM_MUSIC);
                    break;
                case 3:
                    LoadConsoleArchive(CONSOLE_ARCHIVE_ICON_ITEM_SPORTS);
                    break;
                case 4:
                    LoadConsoleArchive(CONSOLE_ARCHIVE_ICON_ITEM_ACCESSORIES);
                    break;
                case 5:
                    LoadConsoleArchive(CONSOLE_ARCHIVE_ICON_ITEM_CLOCK);
                    break;
                case 6:
                    LoadConsoleArchive(CONSOLE_ARCHIVE_ICON_ITEM_DUST);
                    break;
            }
            scene->mArchiveId = CONSOLE_ARCHIVE_SHOP_RECYCLE;
            break;
        case SHOP_KIND_REFORM:
            scene->mArchiveId = CONSOLE_ARCHIVE_SHOP_REFORM;
            break;
        case SHOP_KIND_KENNEL:
            for (itemIndex = 0; itemIndex < scene->mItemCount; itemIndex++) {
                icon = &scene->mDogIcons[itemIndex];
                LoadDogIconImage(GetConsoleArchiveHeap(), (u16) scene->mItems[itemIndex].mId,
                                 scene->mItems[itemIndex].mSellPrice & 0xff, icon);
            }
            scene->mArchiveId = CONSOLE_ARCHIVE_SHOP_KENNEL;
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
    SetLayerCellLayout(CELL_LAYER_SUB, cellLayout);
    SetLayerLabelLayout(2, labelLayout);
    SetLayerNceData(CELL_LAYER_SUB, nceData);
    SetLayerPalette(2, palette);
    LoadConsoleSubBg(archive, fileNames->mBgNclrName, fileNames->mBgNcgrName, "/ht_shopMask_bg_00.NSCR",
                     "/ht_shopScroll_bg_00.NSCR");
    gConsole->mTextBoxPool.mSubBgSetupKind = 6;
    gConsole->mTextBoxPool.mWipeOnLeave = TRUE;
    bgKind = params->mShopKind;
    if (bgKind <= SHOP_KIND_REFORM) {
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
    if (params->mShopKind != SHOP_KIND_KENNEL) {
        SetConsoleMessageFile(2, 0, MESSAGE_FILE_ITEM);
    }
    SetConsoleMessageFile(2, 1, MESSAGE_FILE_SHOP);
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
    if (prevScene == SCENE_MAP || prevScene == SCENE_RECYCLE_GROUP || prevScene == SCENE_KENNEL_TOP) {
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
    if (greetingKind == SHOP_KIND_DISCOUNT) {
        if (!params->mGreetingShown) {
            OpenMessageWindow(MESSAGE_FILE_SHOP, 0x2581, 0, NULL, FALSE);
            params->mGreetingShown = TRUE;
        }
    } else {
        messageId = 0;
        messageArg = 0;
        switch (greetingKind) {
            case SHOP_KIND_NORMAL:
                messageId = 0x23f0;
                break;
            case SHOP_KIND_REFORM:
                messageId = 0x24b8;
                break;
            case SHOP_KIND_KENNEL:
                messageId = 0x238d;
                if (!HasAnyDog()) {
                    messageArg = 1;
                }
                break;
        }
        if (!params->mGreetingShown && messageId != 0) {
            OpenMessageWindow(MESSAGE_FILE_SHOP, messageId, messageArg, NULL, TRUE);
            params->mGreetingShown = TRUE;
        }
    }
    SetCellVisible(CELL_LAYER_SUB, 0x19, FALSE);
    SetCellVisible(CELL_LAYER_SUB, 0x1a, FALSE);
    SetCellVisible(CELL_LAYER_SUB, 0x2a, FALSE);
    SetCellVisible(CELL_LAYER_SUB, 0x2b, FALSE);
    cellKind = params->mShopKind;
    switch (cellKind) {
        case SHOP_KIND_KENNEL:
            scene->mPressCell = 0x2b;
            for (dogRow = 0; dogRow < 5; dogRow++) {
                SetCellVisible(CELL_LAYER_SUB, (u16) (dogRow + 0x14), FALSE);
                SetCellVisible(CELL_LAYER_SUB, (u16) (dogRow + 0x1b), FALSE);
                SetCellVisible(CELL_LAYER_SUB, (u16) (dogRow + 5), FALSE);
                SetCellVisible(CELL_LAYER_SUB, (u16) (dogRow + 0xf), FALSE);
                SetCellVisible(CELL_LAYER_SUB, (u16) (dogRow + 0x25), FALSE);
                SetCellOffset(CELL_LAYER_SUB, (u16) (dogRow + 0xa), 8, 0xb);
            }
            break;
        case SHOP_KIND_REFORM:
            scene->mPressCell = 0x2a;
            for (reformRow = 0; reformRow < 5; reformRow++) {
                SetCellVisible(CELL_LAYER_SUB, (u16) (reformRow + 0x14), FALSE);
                SetCellVisible(CELL_LAYER_SUB, (u16) (reformRow + 0x1b), FALSE);
                SetCellVisible(CELL_LAYER_SUB, (u16) (reformRow + 0x20), FALSE);
                SetCellVisible(CELL_LAYER_SUB, (u16) reformRow, FALSE);
            }
            break;
        default:
            scene->mPressCell = 0x2a;
            for (itemRow = 0; itemRow < 5; itemRow++) {
                SetCellVisible(CELL_LAYER_SUB, (u16) (itemRow + 0x20), FALSE);
                SetCellVisible(CELL_LAYER_SUB, (u16) itemRow, FALSE);
                SetCellVisible(CELL_LAYER_SUB, (u16) (itemRow + 0x25), FALSE);
            }
            break;
    }
    ResetKeepButtons();
    ShowMoneyCounter();
    SetKeepTouchEnabled(FALSE);
    if (params->mShopKind == SHOP_KIND_DISCOUNT) {
        console = gConsole;
        if (console->mPrevScene == SCENE_NONE) {
            console->mFadeLevel = 0x10;
        }
    }
    gConsole->mLayers[0].mBgImage.mBgCntLow2 = 3;
}

void NopUpdateShopScene(void) {}

void SetupShopSceneMain(struct ShopScene *scene) {
    if (scene->mShopParams.mShopKind == SHOP_KIND_DISCOUNT && !gConsole->mPrevScene) {
        scene->mState = SHOP_STATE_GREET;
    } else {
        scene->mState = SHOP_STATE_WAIT_WINDOW;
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
    BOOL isSliding;
    s32 windowState;

    state = scene->mState;
    params = &scene->mShopParams;
    switch (state) {
        case SHOP_STATE_GREET:
            if (!gMessageWindow->mIsClosed) {
                return;
            }
            OpenMessageWindow(MESSAGE_FILE_SHOP, 0x2580, 0, NULL, TRUE);
            scene->mState = SHOP_STATE_WAIT_WINDOW;
            return;
        case SHOP_STATE_INPUT:
            UpdateScrollList(&scene->mList);
            console = gConsole;
            if (console->mKeepPress == KEEP_PRESS_BACK) {
                keptTouchY = gTouchState.mY;
                scene->mTouchX = gTouchState.mX;
                scene->mTouchY = keptTouchY;
                if (params->mShopKind != SHOP_KIND_DISCOUNT) {
                    scene->mState = SHOP_STATE_BACK;
                    return;
                }
                OpenMessageWindow(MESSAGE_FILE_SHOP, 0x2582, 0, NULL, FALSE);
                scene->mState = SHOP_STATE_ASK_LEAVE;
                return;
            }
            if (!console->mSubTouchEnabled) {
                return;
            }
            touchY = gTouchState.mY;
            touchX = gTouchState.mX;
            rect = FindRectAtPoint(CELL_LAYER_SUB, touchX, touchY);
            row = -1;
            if ((gTouchState.mFlags & TOUCH_STATE_PRESSED) == 0) {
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
            PlayCommonSound(COMMON_SOUND_ITEM_OR_SHOWER_PICK);
            SetCellImage(CELL_LAYER_SUB, slot + 0x14, GetCellImage(CELL_LAYER_SUB, 0x19));
            SetCellOffset(CELL_LAYER_SUB, scene->mPressCell, 0, (s16) (row * 0x30));
            SetCellVisible(CELL_LAYER_SUB, scene->mPressCell, TRUE);
            scene->mTouchX = touchX;
            scene->mTouchY = touchY;
            SetKeepTouchEnabled(FALSE);
            *(struct ItemKey *) &params->mItemKind = *(struct ItemKey *) &scene->mItems[itemIndex];
            params->mScroll = scene->mList.mScroll;
            scene->mState = SHOP_STATE_PRESSED;
            return;
        case SHOP_STATE_PRESSED:
            scene->mStateFrames++;
            if (scene->mStateFrames <= 0xa) {
                return;
            }
            SetCellVisible(CELL_LAYER_SUB, scene->mPressCell, FALSE);
            scene->mStateFrames = 0;
            scene->mState = SHOP_STATE_DONE;
            shopKind = params->mShopKind;
            switch (shopKind) {
                case SHOP_KIND_NORMAL:
                case SHOP_KIND_DISCOUNT:
                case SHOP_KIND_RECYCLE:
                    RequestShopDetailScene(FALSE);
                    return;
                case SHOP_KIND_REFORM:
                    RequestShopDetailScene(TRUE);
                    return;
                case SHOP_KIND_KENNEL:
                    random = (u16) ((u32) ((u16) ((u32) OS_GetTick() * 0x10dcd + 1) * 3) >> 0x10);
                    for (choiceOrIndex = 0; choiceOrIndex < 3; choiceOrIndex++) {
                        scene->mDogMessageVariants[choiceOrIndex] = (random + choiceOrIndex) % 3;
                    }
                    RequestDogColorSelectScene();
                    return;
            }
            break;
        case SHOP_STATE_ASK_LEAVE:
            choiceOrIndex = gMessageWindow->mChoice;
            switch (choiceOrIndex) {
                default:
                    return;
                case 0:
                    StopBackgroundSounds(0x1e);
                    params->mExitRequested = TRUE;
                    scene->mState = SHOP_STATE_DONE;
                    return;
                case 1:
                    ConsoleResetKeepButtons();
                    scene->mState = SHOP_STATE_INPUT;
                    return;
            }
            break;
        case SHOP_STATE_BACK:
            if (gConsole->mKeepPressDone != KEEP_PRESS_BACK) {
                return;
            }
            backKind = params->mShopKind;
            switch (backKind) {
                case SHOP_KIND_RECYCLE:
                    RequestRecycleGroupScene();
                    return;
                case SHOP_KIND_KENNEL:
                    RequestKennelTopScene();
                    return;
                default:
                    StopBackgroundSounds(0x1e);
                    params->mExitRequested = TRUE;
                    return;
            }
            break;
        case SHOP_STATE_WAIT_WINDOW:
            isSliding = TRUE;
            windowState = gMessageWindow->mState;
            if (windowState != MESSAGE_WINDOW_STATE_SLIDE_IN && windowState != MESSAGE_WINDOW_STATE_SLIDE_OUT) {
                isSliding = FALSE;
            }
            if (isSliding) {
                return;
            }
            SetKeepTouchEnabled(TRUE);
            scene->mState = SHOP_STATE_INPUT;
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
    if (gConsole->mState == CONSOLE_STATE_LEAVE) {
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
    BOOL isSliding;
    s32 windowState;

    switch (gConsole->mPrevScene - 0x18) {
        case 0:
            if (!IsCircleWipeDone()) {
                return;
            }
            FinishConsoleSceneEnter();
            RequestCircleWipeEnd();
            break;
        case 2:
            if (!IsCircleWipeDone()) {
                return;
            }
            isSliding = TRUE;
            windowState = gMessageWindow->mState;
            if (windowState != MESSAGE_WINDOW_STATE_SLIDE_IN && windowState != MESSAGE_WINDOW_STATE_SLIDE_OUT) {
                isSliding = FALSE;
            }
            if (isSliding) {
                return;
            }
            FinishConsoleSceneEnter();
            RequestCircleWipeEnd();
            break;
        case 1:
        case 3:
            if (!IsCircleWipeDone()) {
                return;
            }
            if (!IsMainBrightnessFadeClear()) {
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
    if (nextScene != SCENE_SHOP_DETAIL && nextScene != SCENE_DOG_COLOR_SELECT) {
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
    if (!gMessageWindow->mIsClosed) {
        return;
    }
    nextScene = console->mNextScene;
    switch (nextScene) {
        case SCENE_DOG_COLOR_SELECT:
            if (scene->mDogLoadStarted) {
                if (!IsColorSelectDogsReady()) {
                    return;
                }
                gConsole->mLeaveDone = TRUE;
                return;
            }
            if (!IsMainBrightnessFadeFaded()) {
                return;
            }
            CreateColorSelectDogs(params->mItemId);
            scene->mDogLoadStarted = TRUE;
            break;
        case SCENE_SHOP_DETAIL:
            if (!IsMainBrightnessFadeFaded()) {
                return;
            }
            gConsole->mLeaveDone = TRUE;
            break;
        default:
            console->mLeaveDone = TRUE;
            break;
    }
}

u16 *GetShopMessageInsert(s32 insertCode, s32 variant) {
    s32 shopKind;
    struct ItemEntry *item;
    u16 *text;
    struct ShopParams *params;

    params = &gConsole->mShopParams;
    text = NULL;
    item = FindItem(params->mItemKind, params->mItemId);
    if (insertCode != 0x30005) {
        if (insertCode == 0x30006) {
            shopKind = params->mShopKind;
            switch (shopKind) {
                case SHOP_KIND_NORMAL:
                case SHOP_KIND_DISCOUNT:
                case SHOP_KIND_RECYCLE:
                    text = CopyConsoleMessage(2, 0, item->mMessageId, 0);
                    break;
                case SHOP_KIND_REFORM:
                case SHOP_KIND_KENNEL:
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
    BOOL canTrade;
    s32 price;
    s32 shopKind;

    params = &scene->mShopParams;
    canTrade = FALSE;
    price = GetShopPrice(FindItem(params->mItemKind, params->mItemId), scene->mShopParams.mShopKind);
    if (scene->mQuantity != 0) {
        shopKind = params->mShopKind;
        switch (shopKind) {
            case SHOP_KIND_RECYCLE:
                if (scene->mQuantity * price + scene->mMoney <= MONEY_MAX) {
                    canTrade = TRUE;
                } else {
                    OpenMessageWindow(MESSAGE_FILE_SHOP, 0x2455, 1, NULL, FALSE);
                }
                break;
            case SHOP_KIND_KENNEL:
                if (CountDogs() >= 3) {
                    OpenMessageWindow(MESSAGE_FILE_SHOP, 0x2390, 0, NULL, FALSE);
                } else if (scene->mMoney - price >= 0) {
                    canTrade = TRUE;
                } else {
                    OpenMessageWindow(MESSAGE_FILE_SHOP, 0x2329, 0, NULL, FALSE);
                }
                break;
            case SHOP_KIND_REFORM:
                if (scene->mMoney - scene->mQuantity * price >= 0) {
                    canTrade = TRUE;
                } else {
                    OpenMessageWindow(MESSAGE_FILE_SHOP, 0x2329, 0, NULL, FALSE);
                }
                break;
            default:
                if (scene->mMoney - scene->mQuantity * price >= 0) {
                    canTrade = TRUE;
                } else {
                    OpenMessageWindow(MESSAGE_FILE_SHOP, 0x2329, 0, NULL, FALSE);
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
    if (scene->mShopParams.mShopKind == SHOP_KIND_RECYCLE) {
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
    OpenMessageWindow(MESSAGE_FILE_SHOP, messageId, messageArg, NULL, FALSE);
}

void InitShopDetailQuantity(struct ShopDetailScene *scene, NceData *nceData, struct CellLayout *cellLayout,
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
    BOOL canAdd;
    s32 buyQuantity;
    s32 startQuantity;
    s32 tens;
    struct ShopParams *shownParams;
    s32 shownPrice;
    s32 sellQuantity;
    BOOL canAddMore;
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
    if (scene->mShopParams.mShopKind == SHOP_KIND_RECYCLE) {
        quantity = scene->mQuantity;
        canAdd = FALSE;
        if (quantity < scene->mOwnedCount && (quantity + 1) * price + scene->mMoney <= MONEY_MAX) {
            canAdd = TRUE;
        }
    } else {
        buyQuantity = scene->mQuantity;
        canAdd = FALSE;
        if (buyQuantity < 0x63 - scene->mOwnedCount && scene->mMoney >= (buyQuantity + 1) * price) {
            canAdd = TRUE;
        }
    }
    if (canAdd) {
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
    SetCellVisible(CELL_LAYER_SUB, 4, FALSE);
    SetCellVisible(CELL_LAYER_SUB, 5, FALSE);
    SetCellVisible(CELL_LAYER_SUB, 6, FALSE);
    SetCellVisible(CELL_LAYER_SUB, 7, FALSE);
    shownParams = &scene->mShopParams;
    shownPrice = GetShopPrice(FindItem(shownParams->mItemKind, shownParams->mItemId), scene->mShopParams.mShopKind);
    if (scene->mShopParams.mShopKind == SHOP_KIND_RECYCLE) {
        sellQuantity = scene->mQuantity;
        canAddMore = FALSE;
        if (sellQuantity < scene->mOwnedCount && (sellQuantity + 1) * shownPrice + scene->mMoney <= MONEY_MAX) {
            canAddMore = TRUE;
        }
    } else {
        moreBuyQuantity = scene->mQuantity;
        canAddMore = FALSE;
        if (moreBuyQuantity < 0x63 - scene->mOwnedCount && scene->mMoney >= (moreBuyQuantity + 1) * shownPrice) {
            canAddMore = TRUE;
        }
    }
    if (!canAddMore) {
        SetCellVisible(CELL_LAYER_SUB, 6, TRUE);
    }
    if (scene->mQuantity <= 0) {
        SetCellVisible(CELL_LAYER_SUB, 7, TRUE);
    }
    SetCellVisible(CELL_LAYER_SUB, 9, FALSE);
    SetCellVisible(CELL_LAYER_SUB, 0xa, FALSE);
    SetCellVisible(CELL_LAYER_SUB, 0xc, FALSE);
    SetCellVisible(CELL_LAYER_SUB, 0xd, FALSE);
}
