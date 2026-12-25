#include "code_0209b8b4.h"
#include "code_0209b160.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_02088dd0.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209a5a0.h"
#include "code_0209be34.h"
#include "code_0209d0ac.h"
#include "color_blend_and_background_affine.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cf19c.h"
#include "main/code_020cfe78.h"
#include "main/code_020d21e4.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f3ca0.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02100dd8.h"
#include "main/code_021024a8.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_0211a140.h"
#include "main/code_0211a420.h"
#include "screen_data_unpack.h"
#include "registers.h"

void UpdateShopDetailSceneMain(struct ShopDetailScene *scene) {
    s32 state;
    s32 *singleItem;
    struct ShopParams *params;
    s16 *dogIndex;
    s32 buttonCell;
    s32 shopKind;
    struct ItemEntry *item;
    s32 price;
    s32 itemId;
    s32 tradeKind;
    s32 choice;
    s32 confirmKind;
    s32 messageArg;
    s32 messageId;
    s32 pressedCell;
    struct Unk02131554 itemKey;

    state = scene->mState;
    singleItem = &scene->mSingleItem;
    params = &scene->mShopParams;
    dogIndex = &scene->mDogIndex;
    switch (state) {
        case 0:
            UpdateShopDetailButtons(scene);
            if (*singleItem != 0) {
                return;
            }
            UpdateShopDetailQuantity(scene);
            return;
        case 1:
            scene->mStateFrames++;
            if (scene->mStateFrames <= 0xa) {
                return;
            }
            scene->mStateFrames = 0;
            buttonCell = 2;
            scene->mState = buttonCell;
            if (scene->mSingleItem == 0) {
                buttonCell = scene->mIsCanceled == 0 ? 9 : 0xc;
            } else if (scene->mIsCanceled != 0) {
                buttonCell = 5;
            }
            SetCellVisible(2, buttonCell, 0);
            return;
        case 2:
            scene->mStateFrames++;
            if (scene->mStateFrames <= 0xa) {
                return;
            }
            scene->mStateFrames = 0;
            if (scene->mIsCanceled == 0) {
                scene->mState = 3;
                return;
            }
            shopKind = params->mShopKind;
            if (shopKind == 4) {
                RequestDogColorSelectScene();
                return;
            }
            RequestShopScene(shopKind);
            return;
        case 3:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            item = FindItem(params->mItemKind, params->mItemId);
            price = GetShopPrice(item, params->mShopKind);
            itemId = params->mItemId;
            itemKey.mUnk_00 = params->mItemKind;
            itemKey.mUnk_02 = itemId;
            tradeKind = params->mShopKind;
            switch (tradeKind) {
                case 2:
                    SetMoney(scene->mQuantity * price + scene->mMoney);
                    AddItem(&itemKey, (s16) -scene->mQuantity);
                    RequestShopScene(params->mShopKind);
                    return;
                case 4:
                    SetMoney(scene->mMoney - scene->mQuantity * price);
                    data_02159e74->mUnk_04->mChosenDogIndex = *dogIndex;
                    return;
                case 3:
                    SetMoney(scene->mMoney - scene->mQuantity * price);
                    if (HasSeveralOfItem(item) == 0) {
                        AddItem(&itemKey, (s16) scene->mQuantity);
                    }
                    OrderInterior(itemKey.mUnk_02);
                    StopBackgroundSounds(0x1e);
                    params->mExitRequested = TRUE;
                    scene->mState = -1;
                    return;
                default:
                    SetMoney(scene->mMoney - scene->mQuantity * price);
                    AddItem(&itemKey, (s16) scene->mQuantity);
                    RequestShopScene(params->mShopKind);
                    return;
            }
            break;
        case 4:
            choice = gMessageWindow->mChoice;
            switch (choice) {
                default:
                    return;
                case 0:
                    confirmKind = params->mShopKind;
                    messageArg = 0;
                    if (confirmKind == 4) {
                        messageId = 0x238f;
                        if (HasAnyDog() == 0) {
                            messageArg = 1;
                        }
                    } else if (confirmKind == 3) {
                        messageId = 0x24b9;
                    }
                    OpenMessageWindow(8, messageId, messageArg, GetShopMessageInsert, 0);
                    scene->mState = 3;
                    return;
                case 1:
                    pressedCell = scene->mSingleItem == 0   ? scene->mIsCanceled == 0 ? 9 : 0xc
                                  : scene->mIsCanceled == 0 ? 2
                                                            : 5;
                    SetCellVisible(2, pressedCell, 0);
                    scene->mState = 0;
                    return;
            }
            break;
        default:
            return;
    }
}

void NopShopDetailSceneBeforeTransfer(void) {}

void NopShopDetailSceneAfterTransfer(void) {}

void SetupShopDetailSceneEnter(struct ShopDetailScene *scene) {
    s32 prevScene;

    prevScene = gConsole->mPrevScene;
    switch (prevScene) {
        default:
            return;
        case 0x17:
            StartMainFadeToClear(0xa);
            RequestCircleGrowWipe(0x14, scene->mTouchX, scene->mTouchY);
            return;
        case 0x1b:
            RequestCircleGrowWipe(0x14, scene->mTouchX, scene->mTouchY);
            return;
    }
}

void UpdateShopDetailSceneEnter(void) {
    if (IsCircleWipeDone() == 0) {
        return;
    }
    if (IsMainBrightnessFadeClear() == 0) {
        return;
    }
    FinishConsoleSceneEnter();
    RequestCircleWipeEnd();
}

void SetupShopDetailSceneLeave(void) {
    if (gConsole->mNextScene != 0x17) {
        return;
    }
    StartMainFadeToFadedPositive(0xa);
}

void UpdateShopDetailSceneLeave(struct ShopDetailScene *scene) {
    struct Console *console;
    s32 *shopKindPtr;
    s32 money;
    s32 shopKind;
    s32 moneyNow;

    console = gConsole;
    shopKindPtr = &scene->mShopParams.mShopKind;
    if (console->mFadeLevel != 0) {
        return;
    }
    if (console->mNextScene == 0x17) {
        if (IsMainBrightnessFadeFaded() == 0) {
            return;
        }
        shopKind = *shopKindPtr;
        if (shopKind != 4 && shopKind != 3) {
            HideItemView3dModel();
        }
        moneyNow = GetMoney();
        gConsole->mMoney = moneyNow;
        ShowKeepNumber(moneyNow);
        gConsole->mLeaveDone = 1;
    } else {
        money = GetMoney();
        gConsole->mMoney = money;
        ShowKeepNumber(money);
        gConsole->mLeaveDone = 1;
    }
}
