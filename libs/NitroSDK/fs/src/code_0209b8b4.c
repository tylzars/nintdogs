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
    struct Unk0209ba74Z itemKey;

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
            scene->mStateFrames = scene->mStateFrames + 1;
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
            func_02102c14(2, buttonCell, 0);
            return;
        case 2:
            scene->mStateFrames = scene->mStateFrames + 1;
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
            item = func_020ff59c(params->mItemKind, params->mItemId);
            price = func_0209b034(item, params->mShopKind);
            itemId = params->mItemId;
            itemKey.mUnk_00 = params->mItemKind;
            itemKey.mUnk_02 = itemId;
            tradeKind = params->mShopKind;
            switch (tradeKind) {
                case 2:
                    func_020ceef8(scene->mQuantity * price + scene->mMoney);
                    func_020cf19c(&itemKey, (s16) -scene->mQuantity);
                    RequestShopScene(params->mShopKind);
                    return;
                case 4:
                    func_020ceef8(scene->mMoney - scene->mQuantity * price);
                    data_02159e74->mUnk_04->mUnk_0a = *dogIndex;
                    return;
                case 3:
                    func_020ceef8(scene->mMoney - scene->mQuantity * price);
                    if (func_0209a348(item) == 0) {
                        func_020cf19c(&itemKey, (s16) scene->mQuantity);
                    }
                    func_020cedd4(itemKey.mUnk_02);
                    func_0208920c(0x1e);
                    params->mExitRequested = TRUE;
                    scene->mState = -1;
                    return;
                default:
                    func_020ceef8(scene->mMoney - scene->mQuantity * price);
                    func_020cf19c(&itemKey, (s16) scene->mQuantity);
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
                        if (func_020d01f8() == 0) {
                            messageArg = 1;
                        }
                    } else if (confirmKind == 3) {
                        messageId = 0x24b9;
                    }
                    func_020d2c64(8, messageId, messageArg, GetShopMessageInsert, 0);
                    scene->mState = 3;
                    return;
                case 1:
                    pressedCell = scene->mSingleItem == 0   ? scene->mIsCanceled == 0 ? 9 : 0xc
                                  : scene->mIsCanceled == 0 ? 2
                                                            : 5;
                    func_02102c14(2, pressedCell, 0);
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

    prevScene = data_02159eb4->mPrevScene;
    switch (prevScene) {
        default:
            return;
        case 0x17:
            func_02003db4(0xa);
            func_02102080(0x14, scene->mTouchX, scene->mTouchY);
            return;
        case 0x1b:
            func_02102080(0x14, scene->mTouchX, scene->mTouchY);
            return;
    }
}

void UpdateShopDetailSceneEnter(void) {
    if (func_02101ff4() == 0) {
        return;
    }
    if (func_020039e4() == 0) {
        return;
    }
    func_020edc34();
    func_02101fd8();
}

void SetupShopDetailSceneLeave(void) {
    if (data_02159eb4->mNextScene != 0x17) {
        return;
    }
    func_02003c48(0xa);
}

void UpdateShopDetailSceneLeave(struct ShopDetailScene *scene) {
    struct Console *console;
    s32 *shopKindPtr;
    s32 money;
    s32 shopKind;
    s32 moneyNow;

    console = data_02159eb4;
    shopKindPtr = &scene->mShopParams.mShopKind;
    if (console->mFadeLevel != 0) {
        return;
    }
    if (console->mNextScene == 0x17) {
        if (func_02003a50() == 0) {
            return;
        }
        shopKind = *shopKindPtr;
        if (shopKind != 4 && shopKind != 3) {
            HideItemView3dModel();
        }
        moneyNow = func_020cef48();
        data_02159eb4->mMoney = moneyNow;
        ShowKeepNumber(moneyNow);
        data_02159eb4->mLeaveDone = 1;
    } else {
        money = func_020cef48();
        data_02159eb4->mMoney = money;
        ShowKeepNumber(money);
        data_02159eb4->mLeaveDone = 1;
    }
}
