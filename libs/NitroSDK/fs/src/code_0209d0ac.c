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

static char data_0213dd44[] = "/ht_shopUp_bg_03.NCGR";
static char data_0213dbe0[] = "/ht_shop_bg_05.NCGR";
static char data_0213dd5c[] = "/ht_shopUp_bg_03.NSCR";
static char data_0213dd74[] = "/ht_shopUp_bg_00.NCLR";
static char data_0213db7c[] = "/ht_shop_bg_01.NCLR";
static char data_0213dc6c[] = "/ht_shopUp_bg_00.NCGR";
static char data_0213dcfc[] = "/ht_shopUp_bg_02.NSCR";
static char data_0213dc84[] = "/ht_shopUp_bg_00.NSCR";
static char data_0213dc54[] = "/ht_shop_obj_00.NCLR";
static char data_0213dcb4[] = "/ht_shopUp_bg_02.NCLR";
static char data_0213dccc[] = "/ht_shopUp_bg_02.NCGR";
static char data_0213dce4[] = "/ht_shopUp_bg_05.NCGR";
static char data_0213db54[] = "/ht_shop_bg_03.NCGR";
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
const struct Unk0209e17cC gShopUpBg00Names = {data_0213dd74, data_0213dc6c, data_0213dc84};
static char data_0213dd14[] = "/ht_shopUp_bg_03.NCLR";
const struct Unk0209e17cC gShopUpBg02Names = {data_0213dcb4, data_0213dccc, data_0213dcfc};
const struct Unk0209e17cC gShopUpBg03Names = {data_0213dd14, data_0213dd44, data_0213dd5c};
struct ScrollBarLayout gShopScrollBarLayout = {0x2c, 0, 0x4c, 0x8a};
static char data_0213dbcc[] = "/ht_shop_bg_00.NCLR";
static char data_0213dbb8[] = "/ht_shop_bg_02.NCLR";
static char data_0213dc9c[] = "/ht_shopUp_bg_05.NCLR";
static char data_0213dbf4[] = "/ht_shop_obj_03.NCLR";
static char data_0213dc0c[] = "/ht_shop_obj_02.NCLR";
static char data_0213db40[] = "/ht_shop_bg_03.NCLR";
static char data_0213dd2c[] = "/ht_shopUp_bg_05.NSCR";
const struct Unk0209e17cC gShopUpBg05Names = {data_0213dc9c, data_0213dce4, data_0213dd2c};
static char data_0213dba4[] = "/ht_shop_bg_01.NCGR";
static char data_0213dc24[] = "/ht_shop_obj_00.NCLR";
static char data_0213db2c[] = "/ht_shop_bg_02.NCGR";
static char data_0213db68[] = "/ht_shop_bg_05.NCLR";
static char data_0213db90[] = "/ht_shop_bg_00.NCGR";
static char data_0213dc3c[] = "/ht_shop_obj_01.NCLR";
const struct ShopListFileNames gShopListFileNames[5] = {{data_0213dc54, data_0213dbcc, data_0213db90},
                                                        {data_0213dc24, data_0213db68, data_0213dbe0},
                                                        {data_0213dc0c, data_0213dbb8, data_0213db2c},
                                                        {data_0213dbf4, data_0213db40, data_0213db54},
                                                        {data_0213dc3c, data_0213db7c, data_0213dba4}};

void InitShopScene(struct ShopScene *scene) {
    s32 v1;
    struct Unk0209dc90X *params;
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
    const struct Unk0209e17cC *bgNames;
    char *screenName;
    s32 row;
    s32 layer;
    s32 textLayer;
    s32 prevScene;
    struct ScrollBarLayout *barLayoutPtr;
    s32 greetingKind;
    s32 messageId;
    s32 messageArg;
    s32 cellKind;
    s32 dogRow;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 itemRow;
    s32 v43;
    s32 v44;
    s32 v45;
    s32 reformRow;
    s32 v47;
    s32 v48;
    s32 v49;
    s32 v50;
    struct Console *console;

    v1 = func_020ce8c4();
    params = &scene->mShopParams;
    fileNames = &gShopListFileNames[scene->mShopParams.mShopKind];
    if (params->mPriceRollRequested != 0) {
        func_0209a3ac(v1);
        params->mPriceRollRequested = FALSE;
    }
    shopKind = params->mShopKind;
    itemMask = 0;
    if (shopKind == 2) {
        scene->mItemCount = func_0209a9fc(scene->mItems, 0x46, params->mItemGroup);
    } else if (shopKind == 4) {
        scene->mItemCount = func_0209a5a0(scene->mItems, 0x46, 4);
    } else if (shopKind == 3) {
        scene->mItemCount = func_0209a5a0(scene->mItems, 0x46, 3);
    } else {
        switch (shopKind) {
            case 0:
                itemMask = v1 >= 0x2710 ? 7 : v1 >= 0x12c ? 3 : 1;
                break;
            case 1:
                itemMask = v1 >= 0x2710 ? 0x3f : v1 >= 0x12c ? 0x1b : 1;
                break;
        }
        scene->mItemCount = func_0209ab74(scene->mItems, 0x46, itemMask);
    }
    archiveKind = params->mShopKind;
    switch (archiveKind) {
        case 0:
            func_020ff1b4(1);
            func_020ff1b4(2);
            func_020ff1b4(4);
            func_020ff1b4(5);
            func_020ff1b4(7);
            func_020ff1b4(3);
            scene->mArchiveId = 0x1d;
            break;
        case 1:
            func_020ff1b4(1);
            func_020ff1b4(2);
            func_020ff1b4(4);
            func_020ff1b4(5);
            func_020ff1b4(7);
            func_020ff1b4(3);
            scene->mArchiveId = 0x1e;
            break;
        case 2:
            group = params->mItemGroup;
            switch (group) {
                case 0:
                    func_020ff1b4(1);
                    break;
                case 1:
                    func_020ff1b4(2);
                    break;
                case 2:
                    func_020ff1b4(3);
                    break;
                case 3:
                    func_020ff1b4(4);
                    break;
                case 4:
                    func_020ff1b4(5);
                    break;
                case 5:
                    func_020ff1b4(6);
                    break;
                case 6:
                    func_020ff1b4(7);
                    break;
            }
            scene->mArchiveId = 0x1f;
            break;
        case 3:
            scene->mArchiveId = 0x20;
            break;
        case 4:
            itemIndex = 0;
            if (scene->mItemCount > 0) {
                icon = scene->mDogIcons;
                do {
                    func_020c6a7c(func_020ff0ac(), (u16) scene->mItems[itemIndex].mId,
                                  scene->mItems[itemIndex].mSellPrice & 0xff, icon);
                    itemIndex++;
                    icon++;
                } while (itemIndex < scene->mItemCount);
            }
            scene->mArchiveId = 0x21;
            break;
    }
    archive = scene->mArchiveId;
    func_020ff1b4(archive);
    rects = func_020ff0dc(archive, "/ht_shop_00.bnbl");
    cellLayout = func_020ff0dc(archive, "/ht_shop_00.bncl");
    labelLayout = func_020ff0dc(archive, "/ht_shop_00.bnll");
    nceData = func_020ff0dc(archive, "/ht_shop_obj_00.nce.bncd");
    palette = func_020ff0dc(archive, fileNames->mObjNclrName);
    func_0210350c(2, rects);
    func_02103540(2, cellLayout);
    func_021034d8(2, labelLayout);
    func_0210334c(2, nceData);
    func_021032f0(2, palette);
    LoadConsoleSubBg(archive, fileNames->mBgNclrName, fileNames->mBgNcgrName, "/ht_shopMask_bg_00.NSCR",
                     "/ht_shopScroll_bg_00.NSCR");
    gConsole->mTextBoxPool.mUnk_6b18.mUnk_838 = 6;
    gConsole->mTextBoxPool.mUnk_6b18.mUnk_83c = 1;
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
        func_020ff1b4(bgArchive);
        screenName = bgNames->mNscrName;
        LoadConsoleMainBg(bgArchive, bgNames->mNclrName, bgNames->mNcgrName, screenName, screenName);
    }
    if (params->mShopKind != 4) {
        SetConsoleMessageFile(2, 0, 3);
    }
    SetConsoleMessageFile(2, 1, 8);
    ResetTextBoxes();
    row = 0;
    layer = 0;
    textLayer = 0;
    do {
        FindOrCreateObjTextBox(layer, nceData, cellLayout, row + 0xa, layer);
        ClearTextBoxByKey(textLayer, row + 0xa);
        row++;
    } while (row < 0xa);
    func_02102608(1, 1);
    func_02102608(0, 1);
    func_02102608(3, 1);
    func_02102608(2, 3);
    prevScene = gConsole->mPrevScene;
    if (prevScene == 6 || prevScene == 0x18 || prevScene == 0x1a) {
        params->mScroll = 0;
    }
    {
        u16 rowCells[8] = {0x1b, 0x14, 0xa, 0xf, 5, 0x20, 0, 0x25};
        struct ScrollBarLayout barLayout;

        barLayoutPtr = &barLayout;
        *barLayoutPtr = gShopScrollBarLayout;
        InitScrollList(&scene->mList, (void (*)(s32, s32)) DrawShopRow, barLayoutPtr, rowCells, 8, 5, 0x30,
                       scene->mItemCount, params->mScroll);
    }
    greetingKind = params->mShopKind;
    if (greetingKind == 1) {
        if (params->mGreetingShown == 0) {
            func_020d2c64(8, 0x2581, 0, 0, 0);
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
                if (func_020d01f8() == 0) {
                    messageArg = 1;
                }
                break;
        }
        if (params->mGreetingShown == 0 && messageId != 0) {
            func_020d2c64(8, messageId, messageArg, 0, 1);
            params->mGreetingShown = TRUE;
        }
    }
    func_02102c14(2, 0x19, 0);
    func_02102c14(2, 0x1a, 0);
    func_02102c14(2, 0x2a, 0);
    func_02102c14(2, 0x2b, 0);
    cellKind = params->mShopKind;
    switch (cellKind) {
        case 4:
            scene->mPressCell = 0x2b;
            dogRow = 0;
            v37 = 0;
            v38 = 0;
            v39 = 0;
            v40 = 0;
            v41 = 0;
            do {
                func_02102c14(2, (u16) (dogRow + 0x14), v37);
                func_02102c14(2, (u16) (dogRow + 0x1b), v38);
                func_02102c14(2, (u16) (dogRow + 5), v39);
                func_02102c14(2, (u16) (dogRow + 0xf), v40);
                func_02102c14(2, (u16) (dogRow + 0x25), v41);
                func_02102df4(2, (u16) (dogRow + 0xa), 8, 0xb);
                dogRow++;
            } while (dogRow < 5);
            break;
        case 3:
            scene->mPressCell = 0x2a;
            reformRow = 0;
            v47 = 0;
            v48 = 0;
            v49 = 0;
            v50 = 0;
            do {
                func_02102c14(2, (u16) (reformRow + 0x14), v47);
                func_02102c14(2, (u16) (reformRow + 0x1b), v48);
                func_02102c14(2, (u16) (reformRow + 0x20), v49);
                func_02102c14(2, (u16) reformRow, v50);
                reformRow++;
            } while (reformRow < 5);
            break;
        default:
            scene->mPressCell = 0x2a;
            itemRow = 0;
            v43 = 0;
            v44 = 0;
            v45 = 0;
            do {
                func_02102c14(2, (u16) (itemRow + 0x20), v43);
                func_02102c14(2, (u16) itemRow, v44);
                func_02102c14(2, (u16) (itemRow + 0x25), v45);
                itemRow++;
            } while (itemRow < 5);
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
    gConsole->mLayers[0].mBgImage.mUnk_20 = 3;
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
    struct Unk0209dc90X *params;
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
            func_020d2c64(8, 0x2580, 0, 0, 1);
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
                func_020d2c64(8, 0x2582, 0, 0, 0);
                scene->mState = 3;
                return;
            }
            if (console->mSubTouchEnabled == 0) {
                return;
            }
            touchY = gTouchState.mY;
            touchX = gTouchState.mX;
            rect = func_021027bc(2, touchX, touchY);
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
            func_0208ff8c(0x21);
            func_02103240(2, slot + 0x14, func_02103268(2, 0x19));
            func_02102df4(2, scene->mPressCell, 0, (s16) (row * 0x30));
            func_02102c14(2, scene->mPressCell, 1);
            scene->mTouchX = touchX;
            scene->mTouchY = touchY;
            SetKeepTouchEnabled(0);
            *(struct Unk0209dc90P *) &params->mItemKind = *(struct Unk0209dc90P *) &scene->mItems[itemIndex];
            params->mScroll = scene->mList.mScroll;
            scene->mState = 2;
            return;
        case 2:
            scene->mStateFrames = scene->mStateFrames + 1;
            if (scene->mStateFrames <= 0xa) {
                return;
            }
            func_02102c14(2, scene->mPressCell, 0);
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
                    func_0208920c(0x1e);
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
                    func_0208920c(0x1e);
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
            func_02102080(0x14, scene->mTouchX, scene->mTouchY);
            break;
        case 1:
        case 3:
            func_02003db4(0xa);
            func_02102030(0x14, scene->mTouchX, scene->mTouchY);
            break;
    }
}

void UpdateShopSceneEnter(void) {
    s32 isSliding;
    s32 windowState;

    switch (gConsole->mPrevScene - 0x18) {
        case 0:
            if (func_02101ff4() == 0) {
                return;
            }
            FinishConsoleSceneEnter();
            func_02101fd8();
            break;
        case 2:
            if (func_02101ff4() == 0) {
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
            func_02101fd8();
            break;
        case 1:
        case 3:
            if (func_02101ff4() == 0) {
                return;
            }
            if (func_020039e4() == 0) {
                return;
            }
            FinishConsoleSceneEnter();
            func_02101fd8();
            break;
        default:
            FinishConsoleSceneEnter();
            func_02101fd8();
            break;
    }
}

void SetupShopSceneLeave(struct ShopScene *scene) {
    s32 nextScene;

    LoadConsoleSubScreenMap(scene->mArchiveId, "/ht_shop_bg_00.NSCR", 2);
    func_020d2c38();
    nextScene = gConsole->mNextScene;
    if (nextScene != 0x19 && nextScene != 0x1b) {
        return;
    }
    func_02003c48(0xa);
}

void UpdateShopSceneLeave(struct ShopScene *scene) {
    struct Console *console;
    struct Unk0209dc90X *params;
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
                if (func_020d626c() == 0) {
                    return;
                }
                gConsole->mLeaveDone = 1;
                return;
            }
            if (func_02003a50() == 0) {
                return;
            }
            func_020d62d8(params->mItemId);
            scene->mDogLoadStarted = TRUE;
            break;
        case 0x19:
            if (func_02003a50() == 0) {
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
    s32 zero;
    s32 shopKind;
    struct ItemEntry *item;
    u16 *text;
    struct Unk0209d824 *params;

    params = &gConsole->mShopParams;
    text = 0;
    item = func_020ff59c(params->mUnk_08, params->mUnk_0a);
    if (insertCode != 0x30005) {
        if (insertCode == 0x30006) {
            shopKind = params->mUnk_00;
            switch (shopKind) {
                case 0:
                case 1:
                case 2:
                    zero = 0;
                    text = CopyConsoleMessage(2, zero, item->mMessageId, zero);
                    break;
                case 3:
                case 4:
                    text = CopyConsoleMessage(2, 1, item->mMessageId, 0);
                    break;
            }
        }
    } else {
        text = func_020cabcc(func_020280f0(func_01ffdb08(gConsole->mUnk_1dac)), variant);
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
    price = func_0209b034(func_020ff59c(params->mItemKind, params->mItemId), scene->mShopParams.mShopKind);
    if (scene->mQuantity != 0) {
        shopKind = params->mShopKind;
        switch (shopKind) {
            case 2:
                if (scene->mQuantity * price + scene->mMoney <= 0x5f5e0ff) {
                    canTrade = 1;
                } else {
                    func_020d2c64(8, 0x2455, 1, 0, 0);
                }
                break;
            case 4:
                if (func_020d04f8() >= 3) {
                    func_020d2c64(8, 0x2390, 0, 0, 0);
                } else if (scene->mMoney - price >= 0) {
                    canTrade = 1;
                } else {
                    func_020d2c64(8, 0x2329, 0, 0, 0);
                }
                break;
            case 3:
                if (scene->mMoney - scene->mQuantity * price >= 0) {
                    canTrade = 1;
                } else {
                    func_020d2c64(8, 0x2329, 0, 0, 0);
                }
                break;
            default:
                if (scene->mMoney - scene->mQuantity * price >= 0) {
                    canTrade = 1;
                } else {
                    func_020d2c64(8, 0x2329, 0, 0, 0);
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
    price = func_0209b034(func_020ff59c(params->mItemKind, params->mItemId), scene->mShopParams.mShopKind);
    messageId = 0;
    messageArg = 0;
    if (scene->mShopParams.mShopKind == 2) {
        if ((scene->mQuantity + 1) * price + scene->mMoney > 0x5f5e0ff) {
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
    func_020d2c64(8, messageId, messageArg, 0, 0);
}

void InitShopDetailQuantity(struct ShopDetailScene *scene, Unk02085d14 *nceData, struct Unk020fbde0 *cellLayout,
                            struct Unk02085ce8 *labelLayout) {
    s32 boxIndex;
    struct ShopParams *params;
    s32 layer;
    s32 textLayer;
    s32 found;
    s32 entryIndex;
    struct Unk0209d0acW *entry;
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
    struct Unk0209d0acV ownedText;
    struct Unk0209d0acU noneText;
    struct Unk0209d0acT quantityText;

    scene->mTextBoxes[0].mCell = 0xe;
    boxIndex = 0;
    scene->mTextBoxes[0].mLabel = boxIndex;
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
    layer = 0;
    textLayer = 0;
    do {
        FindOrCreateObjTextBox(layer, nceData, cellLayout, scene->mTextBoxes[boxIndex].mCell, layer);
        ClearTextBoxByKey(textLayer, scene->mTextBoxes[boxIndex].mCell);
        boxIndex++;
    } while (boxIndex < 8);
    PrintTextBox(0, labelLayout, scene->mTextBoxes[4].mCell, scene->mTextBoxes[4].mLabel,
                 CopyConsoleMessage(2, 1, 0x2328, 0));
    found = 0;
    for (entryIndex = found; entryIndex < 0xc8; entryIndex++) {
        entry = func_020cf4e4((s16) entryIndex);
        if (entry->mUnk_02 == params->mItemKind && entry->mUnk_00 == params->mItemId) {
            found = 1;
            scene->mOwnedCount = entry->mUnk_03;
            if (params->mItemGroup == 4) {
                dogNumber = 0;
                if (func_020d04f8() > 0) {
                    do {
                        currentDog = dogNumber;
                        dogNumber++;
                        if (entry->mUnk_00 == func_0209a238(currentDog)->mUnk_06) {
                            scene->mOwnedCount = scene->mOwnedCount - 1;
                        }
                    } while (dogNumber < func_020d04f8());
                }
            }
            ownedCount = scene->mOwnedCount;
            ownedTens = ownedCount / 0xa;
            ownedText.mUnk_00 = 0x78;
            ownedText.mUnk_02 = ownedTens % 0xa + 0x30;
            ownedText.mUnk_06 = 0;
            ownedText.mUnk_04 = ownedCount % 0xa + 0x30;
            ClearTextBoxByKey(0, scene->mTextBoxes[5].mCell);
            PrintTextBoxFixedPitch(0, gConsole->mLayers[2].mLabelLayout, scene->mTextBoxes[5].mCell,
                                   scene->mTextBoxes[5].mLabel, &ownedText, 7);
            break;
        }
    }
    if (found == 0) {
        noneText.mUnk_00 = 0x78;
        noneText.mUnk_06 = 0;
        noneText.mUnk_02 = 0x30;
        noneText.mUnk_04 = 0x30;
        ClearTextBoxByKey(0, scene->mTextBoxes[5].mCell);
        PrintTextBoxFixedPitch(0, gConsole->mLayers[2].mLabelLayout, scene->mTextBoxes[5].mCell,
                               scene->mTextBoxes[5].mLabel, &noneText, 7);
    }
    scene->mQuantity = 0;
    priceParams = &scene->mShopParams;
    price = func_0209b034(func_020ff59c(priceParams->mItemKind, priceParams->mItemId), scene->mShopParams.mShopKind);
    if (scene->mShopParams.mShopKind == 2) {
        quantity = scene->mQuantity;
        canAdd = 0;
        if (quantity < scene->mOwnedCount && (quantity + 1) * price + scene->mMoney <= 0x5f5e0ff) {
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
    quantityText.mUnk_00 = 0x78;
    quantityText.mUnk_02 = tens % 0xa + 0x30;
    quantityText.mUnk_06 = 0;
    quantityText.mUnk_04 = startQuantity % 0xa + 0x30;
    ClearTextBoxByKey(0, scene->mTextBoxes[3].mCell);
    PrintTextBoxFixedPitch(0, gConsole->mLayers[2].mLabelLayout, scene->mTextBoxes[3].mCell,
                           scene->mTextBoxes[3].mLabel, &quantityText, 7);
    scene->mConfirmRect = 2;
    scene->mCancelRect = 3;
    func_02102c14(2, 4, 0);
    func_02102c14(2, 5, 0);
    func_02102c14(2, 6, 0);
    func_02102c14(2, 7, 0);
    shownParams = &scene->mShopParams;
    shownPrice =
        func_0209b034(func_020ff59c(shownParams->mItemKind, shownParams->mItemId), scene->mShopParams.mShopKind);
    if (scene->mShopParams.mShopKind == 2) {
        sellQuantity = scene->mQuantity;
        canAddMore = 0;
        if (sellQuantity < scene->mOwnedCount && (sellQuantity + 1) * shownPrice + scene->mMoney <= 0x5f5e0ff) {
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
        func_02102c14(2, 6, 1);
    }
    if (scene->mQuantity <= 0) {
        func_02102c14(2, 7, 1);
    }
    func_02102c14(2, 9, 0);
    func_02102c14(2, 0xa, 0);
    func_02102c14(2, 0xc, 0);
    func_02102c14(2, 0xd, 0);
}
