#include "Shop/shop_detail_scene_phases.h"
#include "System/frame_loop_and_fading.h"
#include "Sound/sound_setup_and_voices.h"
#include "Dog/dog_slot_lookup.h"
#include "Shop/shop_detail_scene_setup.h"
#include "Shop/item_shop_scene.h"
#include "System/overlay_and_font_loading.h"
#include "Menu/console_frame_update.h"
#include "Menu/keep_item_display.h"
#include "Menu/item_model_view.h"
#include "Menu/message_window_slides.h"
#include "Field/field_loading.h"
#include "System/game_loop_field_setup.h"
#include "Field/field_mode_work.h"
#include "Menu/console_scene_switching.h"
#include "Field/field_state_control.h"
#include "Menu/dog_select_scene.h"

void UpdateShopDetailSceneMain(struct ShopDetailScene *scene) {
    s32 state;
    BOOL *singleItem;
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
    struct ItemKey itemKey;

    state = scene->mState;
    singleItem = &scene->mSingleItem;
    params = &scene->mShopParams;
    dogIndex = &scene->mDogIndex;
    switch (state) {
        case SHOP_DETAIL_STATE_INPUT:
            UpdateShopDetailButtons(scene);
            if (*singleItem) {
                return;
            }
            UpdateShopDetailQuantity(scene);
            return;
        case SHOP_DETAIL_STATE_PRESSED:
            scene->mStateFrames++;
            if (scene->mStateFrames <= 0xa) {
                return;
            }
            scene->mStateFrames = 0;
            buttonCell = 2;
            scene->mState = buttonCell;
            if (!scene->mSingleItem) {
                buttonCell = !scene->mIsCanceled ? 9 : 0xc;
            } else if (scene->mIsCanceled) {
                buttonCell = 5;
            }
            SetCellVisible(CELL_LAYER_SUB, buttonCell, FALSE);
            return;
        case SHOP_DETAIL_STATE_RELEASED:
            scene->mStateFrames++;
            if (scene->mStateFrames <= 0xa) {
                return;
            }
            scene->mStateFrames = 0;
            if (!scene->mIsCanceled) {
                scene->mState = SHOP_DETAIL_STATE_TRADE;
                return;
            }
            shopKind = params->mShopKind;
            if (shopKind == SHOP_KIND_KENNEL) {
                RequestDogColorSelectScene();
                return;
            }
            RequestShopScene(shopKind);
            return;
        case SHOP_DETAIL_STATE_TRADE:
            if (!gMessageWindow->mIsClosed) {
                return;
            }
            item = FindItem(params->mItemKind, params->mItemId);
            price = GetShopPrice(item, params->mShopKind);
            itemId = params->mItemId;
            itemKey.mKind = params->mItemKind;
            itemKey.mItemId = itemId;
            tradeKind = params->mShopKind;
            switch (tradeKind) {
                case SHOP_KIND_RECYCLE:
                    SetMoney(scene->mQuantity * price + scene->mMoney);
                    AddItem(&itemKey, (s16) -scene->mQuantity);
                    RequestShopScene(params->mShopKind);
                    return;
                case SHOP_KIND_KENNEL:
                    SetMoney(scene->mMoney - scene->mQuantity * price);
                    gFieldWork->mModeWork->mChosenDogIndex = *dogIndex;
                    return;
                case SHOP_KIND_REFORM:
                    SetMoney(scene->mMoney - scene->mQuantity * price);
                    if (!HasSeveralOfItem(item)) {
                        AddItem(&itemKey, (s16) scene->mQuantity);
                    }
                    OrderInterior(itemKey.mItemId);
                    StopBackgroundSounds(0x1e);
                    params->mExitRequested = TRUE;
                    scene->mState = SHOP_DETAIL_STATE_DONE;
                    return;
                default:
                    SetMoney(scene->mMoney - scene->mQuantity * price);
                    AddItem(&itemKey, (s16) scene->mQuantity);
                    RequestShopScene(params->mShopKind);
                    return;
            }
            break;
        case SHOP_DETAIL_STATE_CONFIRM:
            choice = gMessageWindow->mChoice;
            switch (choice) {
                default:
                    return;
                case MESSAGE_CHOICE_FIRST:
                    confirmKind = params->mShopKind;
                    messageArg = 0;
                    if (confirmKind == SHOP_KIND_KENNEL) {
                        messageId = 0x238f;
                        if (!HasAnyDog()) {
                            messageArg = 1;
                        }
                    } else if (confirmKind == SHOP_KIND_REFORM) {
                        messageId = 0x24b9;
                    }
                    OpenMessageWindow(MESSAGE_FILE_SHOP, messageId, messageArg, GetShopMessageInsert, FALSE);
                    scene->mState = SHOP_DETAIL_STATE_TRADE;
                    return;
                case MESSAGE_CHOICE_SECOND:
                    pressedCell = !scene->mSingleItem ? !scene->mIsCanceled ? 9 : 0xc : !scene->mIsCanceled ? 2 : 5;
                    SetCellVisible(CELL_LAYER_SUB, pressedCell, FALSE);
                    scene->mState = SHOP_DETAIL_STATE_INPUT;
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
        case SCENE_SHOP:
            StartMainFadeToClear(0xa);
            RequestCircleGrowWipe(0x14, scene->mTouchX, scene->mTouchY);
            return;
        case SCENE_DOG_COLOR_SELECT:
            RequestCircleGrowWipe(0x14, scene->mTouchX, scene->mTouchY);
            return;
    }
}

void UpdateShopDetailSceneEnter(void) {
    if (!IsCircleWipeDone()) {
        return;
    }
    if (!IsMainBrightnessFadeClear()) {
        return;
    }
    FinishConsoleSceneEnter();
    RequestCircleWipeEnd();
}

void SetupShopDetailSceneLeave(void) {
    if (gConsole->mNextScene != SCENE_SHOP) {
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
    if (console->mNextScene == SCENE_SHOP) {
        if (!IsMainBrightnessFadeFaded()) {
            return;
        }
        shopKind = *shopKindPtr;
        if (shopKind != 4 && shopKind != 3) {
            HideItemView3dModel();
        }
        moneyNow = GetMoney();
        gConsole->mMoney = moneyNow;
        ShowKeepNumber(moneyNow);
        gConsole->mLeaveDone = TRUE;
    } else {
        money = GetMoney();
        gConsole->mMoney = money;
        ShowKeepNumber(money);
        gConsole->mLeaveDone = TRUE;
    }
}
