#include "code_0209be34.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_02085d14.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209d0ac.h"
#include "main/code_020d21e4.h"
#include "main/code_020f18dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "code_0209a5a0.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020ce6d0.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_0211a140.h"
#include "main/code_0211a420.h"
// which held quantity repeat is running
#define SHOP_REPEAT_NONE 0
#define SHOP_REPEAT_ADD_TEN 2
#define SHOP_REPEAT_ADD 1
#define SHOP_REPEAT_SUBTRACT 3
#define SHOP_REPEAT_SUBTRACT_TEN 4
#include "screen_data_unpack.h"

void InitShopDetailSingle(struct ShopDetailScene *scene, Unk02085d14 *nceData, struct Unk020fbde0 *cellLayout) {
    s32 layer;
    s32 entryIndex;
    s32 textLayer;
    s32 boxIndex;
    struct Unk0209cfb4Y boxes[5] = {{7, 0, 0}, {8, 1, 1}, {9, 2, 2}, {0xa, 3, 6}, {0xb, 4, 7}};

    entryIndex = 0;
    layer = 0;
    textLayer = 0;
    do {
        boxIndex = boxes[entryIndex].mUnk_04;
        scene->mTextBoxes[boxIndex].mCell = boxes[entryIndex].mUnk_00;
        scene->mTextBoxes[boxIndex].mLabel = boxes[entryIndex].mUnk_02;
        FindOrCreateObjTextBox(layer, nceData, cellLayout, scene->mTextBoxes[boxIndex].mCell, layer);
        ClearTextBoxByKey(textLayer, scene->mTextBoxes[boxIndex].mCell);
        entryIndex++;
    } while (entryIndex < 5);
    scene->mQuantity = 1;
    scene->mConfirmRect = 0;
    scene->mCancelRect = 1;
    func_02102c14(2, 2, 0);
    func_02102c14(2, 3, 0);
    func_02102c14(2, 5, 0);
    func_02102c14(2, 6, 0);
}

void UpdateShopDetailButtons(struct ShopDetailScene *scene) {
    struct ShopParams *params;
    s32 touchX;
    s32 touchY;
    s32 rect;
    s32 cancelCell;
    s32 messageArg;
    s32 confirmCell;
    s32 shopKind;
    s32 messageId;

    params = &scene->mShopParams;
    func_020ff59c(params->mItemKind, params->mItemId);
    if (gConsole->mSubTouchEnabled == 0) {
        return;
    }
    touchY = gTouchState.mY;
    touchX = gTouchState.mX;
    rect = func_021027bc(2, touchX, touchY);
    if ((gTouchState.mFlags & 2) == 0) {
        return;
    }
    if (rect == scene->mConfirmRect) {
        if (CanShopTradeOrRefuse(scene) == 0) {
            return;
        }
        messageArg = 0;
        confirmCell = scene->mSingleItem == 0 ? scene->mIsCanceled == 0 ? 9 : 0xc : scene->mIsCanceled == 0 ? 2 : 5;
        func_02102c14(2, confirmCell, 1);
        scene->mTouchX = touchX;
        scene->mTouchY = touchY;
        scene->mIsCanceled = FALSE;
        shopKind = params->mShopKind;
        switch (shopKind) {
            case 2:
                scene->mState = 1;
                messageId = 0x2456;
                break;
            case 3:
                scene->mState = 4;
                messageId = 0x24ba;
                break;
            case 4:
                scene->mState = 4;
                messageId = 0x238e;
                messageArg = 1;
                break;
            default:
                messageId = 0x23f2;
                scene->mState = 1;
                break;
        }
        func_0208ff8c(0x1d);
        func_020d2c64(8, messageId, messageArg, GetShopMessageInsert, 0);
        return;
    }
    if (rect != scene->mCancelRect) {
        return;
    }
    scene->mIsCanceled = TRUE;
    scene->mState = 1;
    cancelCell = scene->mSingleItem == 0 ? scene->mIsCanceled == 0 ? 9 : 0xc : scene->mIsCanceled == 0 ? 2 : 5;
    func_02102c14(2, cancelCell, 1);
    func_0208ff8c(0x1e);
    scene->mTouchX = touchX;
    scene->mTouchY = touchY;
}

static inline BOOL CanAddShopQuantity(struct ShopDetailScene *scene) {
    struct ShopParams *params = &scene->mShopParams;
    s32 price = func_0209b034(func_020ff59c(params->mItemKind, params->mItemId), params->mShopKind);

    if (params->mShopKind == 2) {
        return scene->mQuantity < scene->mOwnedCount && (scene->mQuantity + 1) * price + scene->mMoney <= 0x5f5e0ff;
    }
    return scene->mQuantity < 0x63 - scene->mOwnedCount && scene->mMoney >= (scene->mQuantity + 1) * price;
}

void UpdateShopDetailQuantity(struct ShopDetailScene *scene) {
    struct ItemEntry *item;
    s32 rect;
    s32 pressedOrBlocked;
    s32 isHeld;
    enum { K0 } one;
    s32 price;
    s32 changed;
    s32 i;
    s32 j;
    s32 k;
    s32 stepsLeft;
    struct ShopParams *params;
    s32 *singleItem;
    struct ItemEntry *shownItem;
    s32 buttonCell;
    struct QuantityText quantityText;
    u16 priceText[14];

    params = &scene->mShopParams;
    item = func_020ff59c(params->mItemKind, params->mItemId);
    rect = func_021027bc(2, gTouchState.mX, gTouchState.mY);
    pressedOrBlocked = gConsole->mSubTouchEnabled != 0 && (gTouchState.mFlags & 2) != 0;
    isHeld = gConsole->mSubTouchEnabled != 0 && (gTouchState.mFlags & 2) == 0;
    changed = 0;
    func_02102c14(2, 4, 0);
    func_02102c14(2, 5, 0);
    func_02102c14(2, 6, 0);
    func_02102c14(2, 7, 0);
    if (!CanAddShopQuantity(scene)) {
        func_02102c14(2, 6, 1);
    }
    if (scene->mQuantity <= 0) {
        func_02102c14(2, 7, 1);
    }
    switch (scene->mRepeatStep) {
        case SHOP_REPEAT_NONE:
            if (pressedOrBlocked != 0) {
                if (rect == 0) {
                    if (CanAddShopQuantity(scene)) {
                        scene->mQuantity++;
                        changed = 1;
                        scene->mRepeatStep = SHOP_REPEAT_ADD;
                        func_02102c14(2, 4, 1);
                    } else {
                        func_0208ff8c(0x20);
                        OpenShopLimitMessage(scene);
                    }
                }
                if (rect == 1) {
                    if (scene->mQuantity > 0) {
                        scene->mQuantity--;
                        changed = 1;
                        scene->mRepeatStep = SHOP_REPEAT_SUBTRACT;
                        func_02102c14(2, 5, 1);
                    } else {
                        func_0208ff8c(0x20);
                    }
                }
            }
            break;
        case SHOP_REPEAT_ADD:
            if (isHeld != 0 && rect == 0) {
                scene->mHeldFrames++;
                if (scene->mHeldFrames > 0x5a) {
                    for (i = 0xa - scene->mQuantity % 0xa, one = 1; i > 0 && CanAddShopQuantity(scene); i--) {
                        scene->mQuantity++;
                        changed = one;
                    }
                    scene->mRepeatStep = SHOP_REPEAT_ADD_TEN;
                } else if (scene->mHeldFrames > 0x1e) {
                    if ((scene->mHeldFrames - 0x1e) % 0xf == 0) {
                        if (CanAddShopQuantity(scene)) {
                            scene->mQuantity++;
                            changed = 1;
                        }
                    }
                }
                func_02102c14(2, 4, 1);
            } else {
                scene->mHeldFrames = 0;
                scene->mRepeatStep = SHOP_REPEAT_NONE;
            }
            break;
        case SHOP_REPEAT_SUBTRACT:
            if (isHeld != 0 && rect == 1) {
                scene->mHeldFrames++;
                if (scene->mHeldFrames > 0x5a) {
                    for (j = scene->mQuantity % 0xa; j > 0 && scene->mQuantity > 0; j--) {
                        scene->mQuantity--;
                        changed = 1;
                    }
                    scene->mRepeatStep = SHOP_REPEAT_SUBTRACT_TEN;
                }
                if (scene->mHeldFrames > 0x1e) {
                    if ((scene->mHeldFrames - 0x1e) % 0xf == 0) {
                        if (scene->mQuantity > 0) {
                            scene->mQuantity--;
                            changed = 1;
                        }
                    }
                }
                func_02102c14(2, 5, 1);
            } else {
                scene->mHeldFrames = 0;
                scene->mRepeatStep = SHOP_REPEAT_NONE;
            }
            break;
        case SHOP_REPEAT_ADD_TEN:
            if (isHeld != 0 && rect == 0) {
                scene->mHeldFrames++;
                if ((scene->mHeldFrames - 0x5a) % 0xf == 0) {
                    k = 0xa;
                    one = 1;
                    for (; k > 0 && CanAddShopQuantity(scene); k--) {
                        scene->mQuantity++;
                        changed = one;
                    }
                }
                func_02102c14(2, 4, 1);
            } else {
                scene->mHeldFrames = 0;
                scene->mRepeatStep = SHOP_REPEAT_NONE;
            }
            break;
        case SHOP_REPEAT_SUBTRACT_TEN:
            if (isHeld != 0 && rect == 1) {
                scene->mHeldFrames++;
                if ((scene->mHeldFrames - 0x5a) % 0xf == 0) {
                    for (stepsLeft = 0xa; stepsLeft > 0 && scene->mQuantity > 0; stepsLeft--) {
                        scene->mQuantity--;
                        changed = 1;
                    }
                }
                func_02102c14(2, 5, 1);
            } else {
                scene->mHeldFrames = 0;
                scene->mRepeatStep = SHOP_REPEAT_NONE;
            }
            break;
    }
    if (changed != 0) {
        s32 quantity = scene->mQuantity;
        s32 sound = 0;

        quantityText.mTimesSign = 0x78;
        quantityText.mTens = quantity / 0xa % 0xa + 0x30;
        quantityText.mOnes = quantity % 0xa + 0x30;
        quantityText.mEnd = sound;
        ClearTextBoxByKey(sound, scene->mTextBoxes[3].mCell);
        PrintTextBoxFixedPitch(sound, gConsole->mLayers[2].mLabelLayout, scene->mTextBoxes[3].mCell,
                               scene->mTextBoxes[3].mLabel, &quantityText, 7);
        price = func_0209b034(item, scene->mShopParams.mShopKind);
        func_0209ac14(priceText, 0xc, price * scene->mQuantity);
        ClearTextBoxByKey(sound, scene->mTextBoxes[2].mCell);
        PrintTextBoxFixedPitch(sound, gConsole->mLayers[2].mLabelLayout, scene->mTextBoxes[2].mCell,
                               scene->mTextBoxes[2].mLabel, priceText, 7);
        switch (scene->mRepeatStep) {
            case SHOP_REPEAT_NONE:
                break;
            case SHOP_REPEAT_ADD_TEN:
                sound = 0x1b;
                break;
            case SHOP_REPEAT_SUBTRACT_TEN:
                sound = 0x1c;
                break;
            case SHOP_REPEAT_ADD:
                sound = 0x19;
                break;
            case SHOP_REPEAT_SUBTRACT:
                sound = 0x1a;
                break;
        }
        func_0208ff8c(sound);
    }
    params = &scene->mShopParams;
    singleItem = &scene->mSingleItem;
    shownItem = func_020ff59c(params->mItemKind, params->mItemId);
    pressedOrBlocked = scene->mQuantity == 0;
    if (params->mShopKind != 2) {
        pressedOrBlocked |= scene->mMoney < func_0209b034(shownItem, params->mShopKind);
    }
    buttonCell = *singleItem == 0 ? 0xa : 3;
    func_02102c14(2, buttonCell, pressedOrBlocked);
}

struct DogMessageVariants {
    /* 0 */ s16 mDogIndex;
    /* 2 */ u16 mVariants[1];
};

static char data_0213d2f4[] = "/ht_shop_obj_02.NCLR";
static char data_0213d324[] = "/ht_shop_obj_00.NCLR";
static char data_0213d33c[] = "/ht_shop_obj_01.NCLR";
static char data_0213d30c[] = "/ht_shop_obj_03.NCLR";
static char data_0213d354[] = "/ht_shop_obj_00.NCLR";
static char data_0213d3b4[] = "/ht_shopDetail_00.bnbl";
static char data_0213d3cc[] = "/ht_shopDetail_01.bnll";
static char data_0213d3fc[] = "/ht_shopDetail_01.bncl";
static char data_0213d4bc[] = "/ht_shopDetail_01.bncl";
static char data_0213d414[] = "/ht_shopDetail_00.bncl";
static char data_0213d42c[] = "/ht_shopDetail_00.bnll";
static char data_0213d444[] = "/ht_shopDetail_01.bnbl";
static char data_0213d4a4[] = "/ht_shopDetail_00.bnll";
static char data_0213d384[] = "/ht_shopDetail_01.bnbl";
static char data_0213d45c[] = "/ht_shopDetail_01.bnll";
static char data_0213d36c[] = "/ht_shopDetail_00.bncl";
static char data_0213d3e4[] = "/ht_shopDetail_00.bnbl";
static char data_0213d39c[] = "/ht_shopDetail_00.bncl";
static char data_0213d474[] = "/ht_shopDetail_00.bnbl";
static char data_0213d48c[] = "/ht_shopDetail_00.bnll";
static char data_0213d564[] = "/ht_reformUp_bg_01.NCGR";
static char data_0213d684[] = "/ht_reformUp_bg_03.NSCR";
static char data_0213d69c[] = "/ht_reformUp_bg_07.NCLR";
static char data_0213d6cc[] = "/ht_reformUp_bg_04.NCGR";
static char data_0213d6e4[] = "/ht_reformUp_bg_07.NCGR";
static char data_0213d6fc[] = "/ht_reformUp_bg_04.NSCR";
static char data_0213d72c[] = "/ht_reformUp_bg_07.NSCR";
static char data_0213d744[] = "/ht_reformUp_bg_01.NCLR";
static char data_0213d66c[] = "/ht_reformUp_bg_03.NCGR";
static char data_0213d4d4[] = "/ht_reformUp_bg_05.NCGR";
static char data_0213d4ec[] = "/ht_reformUp_bg_00.NCLR";
static char data_0213d504[] = "/ht_reformUp_bg_00.NSCR";
static char data_0213d714[] = "/ht_reformUp_bg_05.NCLR";
static char data_0213d51c[] = "/ht_reformUp_bg_08.NCLR";
static char data_0213d534[] = "/ht_reformUp_bg_05.NSCR";
static char data_0213d54c[] = "/ht_reformUp_bg_00.NCGR";
static char data_0213d6b4[] = "/ht_reformUp_bg_04.NCLR";
static char data_0213d57c[] = "/ht_reformUp_bg_01.NSCR";
static char data_0213d594[] = "/ht_reformUp_bg_06.NCLR";
static char data_0213d5ac[] = "/ht_reformUp_bg_02.NCLR";
static char data_0213d5c4[] = "/ht_reformUp_bg_02.NCGR";
static char data_0213d5dc[] = "/ht_reformUp_bg_06.NCGR";
static char data_0213d5f4[] = "/ht_reformUp_bg_08.NCGR";
static char data_0213d60c[] = "/ht_reformUp_bg_02.NSCR";
static char data_0213d624[] = "/ht_reformUp_bg_06.NSCR";
static char data_0213d63c[] = "/ht_reformUp_bg_03.NCLR";
static char data_0213d654[] = "/ht_reformUp_bg_08.NSCR";
static char data_0213d75c[] = "/ht_shop_obj_00.nce.bncd";
static char data_0213d778[] = "/ht_shop_obj_00.nce.bncd";
static char data_0213d794[] = "/ht_shop_obj_00.nce.bncd";
static char data_0213d7b0[] = "/ht_shop_obj_00.nce.bncd";
static char data_0213d7cc[] = "/ht_shop_obj_00.nce.bncd";
static char data_0213d8ac[] = "/ht_shopDetail_bg_01.NCGR";
static char data_0213d8c8[] = "/ht_shopDetail_bg_01.NSCR";
static char data_0213d8e4[] = "/ht_shopDetail_bg_00.NCLR";
static char data_0213d900[] = "/ht_shopDetail_bg_00.NCGR";
static char data_0213d91c[] = "/ht_shopDetail_bg_00.NSCR";
static char data_0213d938[] = "/ht_shopDetail_bg_05.NCLR";
static char data_0213d954[] = "/ht_shopDetail_bg_05.NCGR";
static char data_0213d970[] = "/ht_shopDetail_bg_00.NSCR";
static char data_0213d7e8[] = "/ht_shopDetail_bg_02.NCLR";
static char data_0213d804[] = "/ht_shopDetail_bg_02.NCGR";
static char data_0213d820[] = "/ht_shopDetail_bg_00.NSCR";
static char data_0213d83c[] = "/ht_shopDetail_bg_03.NCLR";
static char data_0213d858[] = "/ht_shopDetail_bg_03.NCGR";
static char data_0213d874[] = "/ht_shopDetail_bg_01.NSCR";
static char data_0213d890[] = "/ht_shopDetail_bg_01.NCLR";
static char data_0213d98c[] = "/ht_shopUp_bokasi_bg_00.NCLR";
static char data_0213d9ac[] = "/ht_shopUp_bokasi_bg_00.NCGR";
static char data_0213d9cc[] = "/ht_shopUp_bokasi_bg_00.NSCR";
static char data_0213d9ec[] = "/ht_shopUp_bokasi_bg_02.NCLR";
static char data_0213da0c[] = "/ht_shopUp_bokasi_bg_02.NCGR";
static char data_0213da2c[] = "/ht_shopUp_bokasi_bg_02.NSCR";
static char data_0213da4c[] = "/ht_shopUp_bokasi_bg_05.NCLR";
static char data_0213da6c[] = "/ht_shopUp_bokasi_bg_05.NCGR";
static char data_0213da8c[] = "/ht_shopUp_bokasi_bg_05.NSCR";

const struct BgFileNames gReformUpBg08Names = {data_0213d51c, data_0213d5f4, data_0213d654};
const struct BgFileNames gReformUpBg02Names = {data_0213d5ac, data_0213d5c4, data_0213d60c};
const struct BgFileNames gShopUpBokasiBg05Names = {data_0213da4c, data_0213da6c, data_0213da8c};
const struct BgFileNames gReformUpBg06Names = {data_0213d594, data_0213d5dc, data_0213d624};
const struct BgFileNames gReformUpBg00Names = {data_0213d4ec, data_0213d54c, data_0213d504};
const struct BgFileNames gReformUpBg04Names = {data_0213d6b4, data_0213d6cc, data_0213d6fc};
const struct BgFileNames gReformUpBg07Names = {data_0213d69c, data_0213d6e4, data_0213d72c};
const struct BgFileNames gShopUpBokasiBg02Names = {data_0213d9ec, data_0213da0c, data_0213da2c};
const struct BgFileNames gReformUpBg03Names = {data_0213d63c, data_0213d66c, data_0213d684};
const struct BgFileNames gShopUpBokasiBg00Names = {data_0213d98c, data_0213d9ac, data_0213d9cc};
const struct BgFileNames gReformUpBg05Names = {data_0213d714, data_0213d4d4, data_0213d534};
const struct BgFileNames gReformUpBg01Names = {data_0213d744, data_0213d564, data_0213d57c};
const struct ShopDetailFileNames gShopDetailFileNames[5] = {
    {data_0213d474, data_0213d39c, data_0213d42c, data_0213d794, data_0213d324, data_0213d8e4, data_0213d900,
     data_0213d91c},
    {data_0213d3e4, data_0213d36c, data_0213d4a4, data_0213d7b0, data_0213d354, data_0213d938, data_0213d954,
     data_0213d970},
    {data_0213d3b4, data_0213d414, data_0213d48c, data_0213d7cc, data_0213d2f4, data_0213d7e8, data_0213d804,
     data_0213d820},
    {data_0213d384, data_0213d4bc, data_0213d3cc, data_0213d75c, data_0213d30c, data_0213d83c, data_0213d858,
     data_0213d874},
    {data_0213d444, data_0213d3fc, data_0213d45c, data_0213d778, data_0213d33c, data_0213d890, data_0213d8ac,
     data_0213d8c8}};

struct SceneHandlers gShopDetailSceneHandlers = {0,
                                                 'Dtl-',
                                                 'Shop',
                                                 InitShopDetailScene,
                                                 NopUpdateShopDetailScene,
                                                 SetupShopDetailSceneMain,
                                                 UpdateShopDetailSceneMain,
                                                 NopShopDetailSceneBeforeTransfer,
                                                 (s32(*)()) NopShopDetailSceneAfterTransfer,
                                                 SetupShopDetailSceneEnter,
                                                 UpdateShopDetailSceneEnter,
                                                 SetupShopDetailSceneLeave,
                                                 UpdateShopDetailSceneLeave};

void InitShopDetailScene(struct ShopDetailScene *scene) {
    struct ShopParams *params;
    s32 itemKind;
    s32 *singleItem;
    s32 itemId;
    s16 *dogIndex;
    const struct ShopDetailFileNames *fileNames;
    s32 value;
    struct ItemEntry *item;
    s32 bgArchive;
    const struct BgFileNames *bgNames;
    NNSG2dBinaryFileHeader *rects;
    struct Unk020fbde0 *cellLayout;
    void *labelLayout;
    void *nceData;
    NNSG2dBinaryFileHeader *palette;
    s32 shopKind;
    s32 bgItemId;
    char *screenName;
    s32 fileKind;
    s32 messageFile;
    void *dog;
    s32 v30;
    s16 *variants;
    u16 *infoText;
    s32 labelKind;
    s32 messageId;
    u16 *labelText;
    u16 *otherLabelText;
    s32 shownKind;
    s32 *singleItemPtr;
    struct ShopParams *shownParams;
    struct ItemEntry *shownItem;
    s32 quantity;
    s32 tradeKind;
    s32 isShort;
    s32 isBlocked;
    s32 buttonCell;

    params = &scene->mShopParams;
    itemKind = params->mItemKind;
    singleItem = &scene->mSingleItem;
    itemId = params->mItemId;
    dogIndex = &scene->mDogIndex;
    item = func_020ff59c(itemKind, itemId);
    value = 0;
    bgArchive = 0;
    bgNames = 0;
    fileNames = &gShopDetailFileNames[scene->mShopParams.mShopKind];
    switch (scene->mShopParams.mShopKind) {
        case 0:
            value = 0x24;
            break;
        case 1:
            value = 0x25;
            break;
        case 2:
            value = 0x26;
            break;
        case 3:
            value = 0x27;
            break;
        case 4:
            value = 0x28;
            break;
    }
    func_020ff1b4(value);
    rects = func_020ff0dc(value, fileNames->mBnblName);
    cellLayout = func_020ff0dc(value, fileNames->mBnclName);
    labelLayout = func_020ff0dc(value, fileNames->mBnllName);
    nceData = func_020ff0dc(value, fileNames->mNceName);
    palette = func_020ff0dc(value, fileNames->mObjNclrName);
    func_0210350c(2, rects);
    func_02103540(2, cellLayout);
    func_021034d8(2, labelLayout);
    func_0210334c(2, nceData);
    func_021032f0(2, palette);
    LoadConsoleSubBg(value, fileNames->mBgNclrName, fileNames->mBgNcgrName, "", fileNames->mBgNscrName);
    gConsole->mTextBoxPool.mUnk_6b18.mUnk_838 = 1;
    gConsole->mTextBoxPool.mUnk_6b18.mUnk_83c = 1;
    shopKind = params->mShopKind;
    switch (shopKind) {
        case 0:
            bgArchive = 0x30;
            bgNames = &gShopUpBokasiBg00Names;
            break;
        case 1:
            bgArchive = 0x32;
            bgNames = &gShopUpBokasiBg05Names;
            break;
        case 2:
            bgArchive = 0x34;
            bgNames = &gShopUpBokasiBg02Names;
            break;
        case 3:
            bgItemId = item->mId;
            switch (bgItemId) {
                case 0x1f:
                    bgNames = &gReformUpBg08Names;
                    bgArchive = 0x48;
                    break;
                case 0:
                    bgArchive = 0x38;
                    bgNames = &gReformUpBg00Names;
                    break;
                case 1:
                    bgArchive = 0x39;
                    bgNames = &gReformUpBg01Names;
                    break;
                case 2:
                    bgArchive = 0x3a;
                    bgNames = &gReformUpBg02Names;
                    break;
                case 3:
                    bgArchive = 0x3b;
                    bgNames = &gReformUpBg03Names;
                    break;
                case 4:
                    bgArchive = 0x3c;
                    bgNames = &gReformUpBg04Names;
                    break;
                case 5:
                    bgArchive = 0x3d;
                    bgNames = &gReformUpBg05Names;
                    break;
                case 6:
                    bgArchive = 0x3e;
                    bgNames = &gReformUpBg06Names;
                    break;
                case 7:
                    bgNames = &gReformUpBg07Names;
                    bgArchive = 0x3f;
                    break;
            }
            break;
    }
    if (bgNames != NULL) {
        func_020ff1b4(bgArchive);
        screenName = bgNames->mNscrName;
        LoadConsoleMainBg(bgArchive, bgNames->mNclrName, bgNames->mNcgrName, screenName, screenName);
    }
    if (params->mShopKind != 4) {
        SetConsoleMessageFile(2, 0, 3);
    }
    SetConsoleMessageFile(2, 1, 8);
    scene->mMoney = func_020cef48();
    ResetTextBoxes();
    if (*singleItem == 0) {
        InitShopDetailQuantity(scene, nceData, cellLayout, labelLayout);
    } else {
        InitShopDetailSingle(scene, nceData, cellLayout);
    }
    fileKind = params->mShopKind;
    messageFile = fileKind == 3 || fileKind == 4;
    PrintTextBox(0, labelLayout, scene->mTextBoxes[0].mCell, scene->mTextBoxes[0].mLabel,
                 CopyConsoleMessage(2, messageFile, item->mMessageId, 0));
    if (params->mShopKind == 4) {
        struct Unk0213d2e0 messageIds = {
            {{0x23be, 0x23c8}, {0x23bf, 0x23c9}, {0x23c0, 0x23ca}, {0x23c1, 0x23cb}, {0x23c2, 0x23cc}}};

        dog = func_01ffdb08(*dogIndex);
        v30 = func_02027554(dog);
        variants = dogIndex;
        infoText = func_020cbbe8(
            data_02159e30->mUnk_24, messageIds.mUnk_00[v30][func_020280f0(dog)],
            (((struct DogMessageVariants *) variants)->mVariants[((struct DogMessageVariants *) variants)->mDogIndex]));
    } else {
        infoText = CopyConsoleMessage(2, messageFile, item->mMessageId, 1);
    }
    PrintTextBox(0, labelLayout, scene->mTextBoxes[1].mCell, scene->mTextBoxes[1].mLabel, infoText);
    value = func_0209b034(item, scene->mShopParams.mShopKind);
    {
        u16 priceText[12];

        func_0209ac14(priceText, 0xc, value * scene->mQuantity);
        ClearTextBoxByKey(0, scene->mTextBoxes[2].mCell);
        PrintTextBoxFixedPitch(0, gConsole->mLayers[2].mLabelLayout, scene->mTextBoxes[2].mCell,
                               scene->mTextBoxes[2].mLabel, priceText, 7);
    }
    labelKind = params->mShopKind;
    switch (labelKind) {
        case 2:
            messageId = 0xcb;
            break;
        case 4:
            messageId = 0xc9;
            break;
        default:
            messageId = 0xca;
            break;
    }
    labelText = func_020cbbe8(data_02159e30->mUnk_24, messageId, 0);
    otherLabelText = func_020cbbe8(data_02159e30->mUnk_24, 0xca, 1);
    PrintTextBox(0, labelLayout, scene->mTextBoxes[6].mCell, scene->mTextBoxes[6].mLabel, labelText);
    PrintTextBox(0, labelLayout, scene->mTextBoxes[7].mCell, scene->mTextBoxes[7].mLabel, otherLabelText);
    shownKind = params->mShopKind;
    if (shownKind != 4 && shownKind != 3) {
        RequestItemView3dItem(params->mItemKind & 0xff, (u16) params->mItemId);
        ShowItemView3dModel();
    }
    shownParams = &scene->mShopParams;
    singleItemPtr = &scene->mSingleItem;
    shownItem = func_020ff59c(shownParams->mItemKind, shownParams->mItemId);
    quantity = scene->mQuantity;
    value = quantity == 0 ? 1 : 0;
    tradeKind = shownParams->mShopKind;
    if (tradeKind != 2) {
        isShort = scene->mMoney < func_0209b034(shownItem, tradeKind);
        value |= isShort;
    }
    isBlocked = value;
    buttonCell = *singleItemPtr == 0 ? 0xa : 3;
    func_02102c14(2, buttonCell, isBlocked);
    func_020f9a28();
    ShowMoneyCounter();
    gConsole->mLayers[0].mBgImage.mUnk_20 = 3;
}

void NopUpdateShopDetailScene(void) {}

void SetupShopDetailSceneMain(struct ShopDetailScene *scene) {
    scene->mStateFrames = 0;
    scene->mHeldFrames = 0;
    scene->mState = 0;
    scene->mRepeatStep = SHOP_REPEAT_NONE;
}
