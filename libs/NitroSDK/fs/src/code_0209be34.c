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

void InitShopDetailSingle(struct ShopDetailScene *scene, Unk02085d14 *nceData, struct CellLayout *cellLayout) {
    s32 entryIndex;
    s32 boxIndex;
    struct ShopTextBoxEntry boxes[5] = {{7, 0, 0}, {8, 1, 1}, {9, 2, 2}, {0xa, 3, 6}, {0xb, 4, 7}};

    for (entryIndex = 0; entryIndex < 5; entryIndex++) {
        boxIndex = boxes[entryIndex].mBoxIndex;
        scene->mTextBoxes[boxIndex].mCell = boxes[entryIndex].mCell;
        scene->mTextBoxes[boxIndex].mLabel = boxes[entryIndex].mLabel;
        FindOrCreateObjTextBox(0, nceData, cellLayout, scene->mTextBoxes[boxIndex].mCell, 0);
        ClearTextBoxByKey(0, scene->mTextBoxes[boxIndex].mCell);
    }
    scene->mQuantity = 1;
    scene->mConfirmRect = 0;
    scene->mCancelRect = 1;
    SetCellVisible(2, 2, 0);
    SetCellVisible(2, 3, 0);
    SetCellVisible(2, 5, 0);
    SetCellVisible(2, 6, 0);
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
    FindItem(params->mItemKind, params->mItemId);
    if (gConsole->mSubTouchEnabled == 0) {
        return;
    }
    touchY = gTouchState.mY;
    touchX = gTouchState.mX;
    rect = FindRectAtPoint(2, touchX, touchY);
    if ((gTouchState.mFlags & 2) == 0) {
        return;
    }
    if (rect == scene->mConfirmRect) {
        if (CanShopTradeOrRefuse(scene) == 0) {
            return;
        }
        messageArg = 0;
        confirmCell = scene->mSingleItem == 0 ? scene->mIsCanceled == 0 ? 9 : 0xc : scene->mIsCanceled == 0 ? 2 : 5;
        SetCellVisible(2, confirmCell, 1);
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
        PlayCommonSound(0x1d);
        OpenMessageWindow(8, messageId, messageArg, GetShopMessageInsert, 0);
        return;
    }
    if (rect != scene->mCancelRect) {
        return;
    }
    scene->mIsCanceled = TRUE;
    scene->mState = 1;
    cancelCell = scene->mSingleItem == 0 ? scene->mIsCanceled == 0 ? 9 : 0xc : scene->mIsCanceled == 0 ? 2 : 5;
    SetCellVisible(2, cancelCell, 1);
    PlayCommonSound(0x1e);
    scene->mTouchX = touchX;
    scene->mTouchY = touchY;
}

static inline BOOL CanAddShopQuantity(struct ShopDetailScene *scene) {
    struct ShopParams *params = &scene->mShopParams;
    s32 price = GetShopPrice(FindItem(params->mItemKind, params->mItemId), params->mShopKind);

    if (params->mShopKind == 2) {
        return scene->mQuantity < scene->mOwnedCount && (scene->mQuantity + 1) * price + scene->mMoney <= MONEY_MAX;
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
    item = FindItem(params->mItemKind, params->mItemId);
    rect = FindRectAtPoint(2, gTouchState.mX, gTouchState.mY);
    pressedOrBlocked = gConsole->mSubTouchEnabled != 0 && (gTouchState.mFlags & 2) != 0;
    isHeld = gConsole->mSubTouchEnabled != 0 && (gTouchState.mFlags & 2) == 0;
    changed = 0;
    SetCellVisible(2, 4, 0);
    SetCellVisible(2, 5, 0);
    SetCellVisible(2, 6, 0);
    SetCellVisible(2, 7, 0);
    if (!CanAddShopQuantity(scene)) {
        SetCellVisible(2, 6, 1);
    }
    if (scene->mQuantity <= 0) {
        SetCellVisible(2, 7, 1);
    }
    switch (scene->mRepeatStep) {
        case SHOP_REPEAT_NONE:
            if (pressedOrBlocked != 0) {
                if (rect == 0) {
                    if (CanAddShopQuantity(scene)) {
                        scene->mQuantity++;
                        changed = 1;
                        scene->mRepeatStep = SHOP_REPEAT_ADD;
                        SetCellVisible(2, 4, 1);
                    } else {
                        PlayCommonSound(0x20);
                        OpenShopLimitMessage(scene);
                    }
                }
                if (rect == 1) {
                    if (scene->mQuantity > 0) {
                        scene->mQuantity--;
                        changed = 1;
                        scene->mRepeatStep = SHOP_REPEAT_SUBTRACT;
                        SetCellVisible(2, 5, 1);
                    } else {
                        PlayCommonSound(0x20);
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
                SetCellVisible(2, 4, 1);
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
                SetCellVisible(2, 5, 1);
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
                SetCellVisible(2, 4, 1);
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
                SetCellVisible(2, 5, 1);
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
        price = GetShopPrice(item, scene->mShopParams.mShopKind);
        FormatDollarPrice(priceText, 0xc, price * scene->mQuantity);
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
        PlayCommonSound(sound);
    }
    params = &scene->mShopParams;
    singleItem = &scene->mSingleItem;
    shownItem = FindItem(params->mItemKind, params->mItemId);
    pressedOrBlocked = scene->mQuantity == 0;
    if (params->mShopKind != 2) {
        pressedOrBlocked |= scene->mMoney < GetShopPrice(shownItem, params->mShopKind);
    }
    buttonCell = *singleItem == 0 ? 0xa : 3;
    SetCellVisible(2, buttonCell, pressedOrBlocked);
}

struct DogMessageVariants {
    /* 0 */ s16 mDogIndex;
    /* 2 */ u16 mVariants[1];
};

static char gShopDetailObj02NclrName[] = "/ht_shop_obj_02.NCLR";
static char gShopDetailObj00NclrNameKind0[] = "/ht_shop_obj_00.NCLR";
static char gShopDetailObj01NclrName[] = "/ht_shop_obj_01.NCLR";
static char gShopDetailObj03NclrName[] = "/ht_shop_obj_03.NCLR";
static char gShopDetailObj00NclrNameKind1[] = "/ht_shop_obj_00.NCLR";
static char gShopDetail00BnblNameKind2[] = "/ht_shopDetail_00.bnbl";
static char gShopDetail01BnllNameKind3[] = "/ht_shopDetail_01.bnll";
static char gShopDetail01BnclNameKind4[] = "/ht_shopDetail_01.bncl";
static char gShopDetail01BnclNameKind3[] = "/ht_shopDetail_01.bncl";
static char gShopDetail00BnclNameKind2[] = "/ht_shopDetail_00.bncl";
static char gShopDetail00BnllNameKind0[] = "/ht_shopDetail_00.bnll";
static char gShopDetail01BnblNameKind4[] = "/ht_shopDetail_01.bnbl";
static char gShopDetail00BnllNameKind1[] = "/ht_shopDetail_00.bnll";
static char gShopDetail01BnblNameKind3[] = "/ht_shopDetail_01.bnbl";
static char gShopDetail01BnllNameKind4[] = "/ht_shopDetail_01.bnll";
static char gShopDetail00BnclNameKind1[] = "/ht_shopDetail_00.bncl";
static char gShopDetail00BnblNameKind1[] = "/ht_shopDetail_00.bnbl";
static char gShopDetail00BnclNameKind0[] = "/ht_shopDetail_00.bncl";
static char gShopDetail00BnblNameKind0[] = "/ht_shopDetail_00.bnbl";
static char gShopDetail00BnllNameKind2[] = "/ht_shopDetail_00.bnll";
static char gReformUpBg01NcgrName[] = "/ht_reformUp_bg_01.NCGR";
static char gReformUpBg03NscrName[] = "/ht_reformUp_bg_03.NSCR";
static char gReformUpBg07NclrName[] = "/ht_reformUp_bg_07.NCLR";
static char gReformUpBg04NcgrName[] = "/ht_reformUp_bg_04.NCGR";
static char gReformUpBg07NcgrName[] = "/ht_reformUp_bg_07.NCGR";
static char gReformUpBg04NscrName[] = "/ht_reformUp_bg_04.NSCR";
static char gReformUpBg07NscrName[] = "/ht_reformUp_bg_07.NSCR";
static char gReformUpBg01NclrName[] = "/ht_reformUp_bg_01.NCLR";
static char gReformUpBg03NcgrName[] = "/ht_reformUp_bg_03.NCGR";
static char gReformUpBg05NcgrName[] = "/ht_reformUp_bg_05.NCGR";
static char gReformUpBg00NclrName[] = "/ht_reformUp_bg_00.NCLR";
static char gReformUpBg00NscrName[] = "/ht_reformUp_bg_00.NSCR";
static char gReformUpBg05NclrName[] = "/ht_reformUp_bg_05.NCLR";
static char gReformUpBg08NclrName[] = "/ht_reformUp_bg_08.NCLR";
static char gReformUpBg05NscrName[] = "/ht_reformUp_bg_05.NSCR";
static char gReformUpBg00NcgrName[] = "/ht_reformUp_bg_00.NCGR";
static char gReformUpBg04NclrName[] = "/ht_reformUp_bg_04.NCLR";
static char gReformUpBg01NscrName[] = "/ht_reformUp_bg_01.NSCR";
static char gReformUpBg06NclrName[] = "/ht_reformUp_bg_06.NCLR";
static char gReformUpBg02NclrName[] = "/ht_reformUp_bg_02.NCLR";
static char gReformUpBg02NcgrName[] = "/ht_reformUp_bg_02.NCGR";
static char gReformUpBg06NcgrName[] = "/ht_reformUp_bg_06.NCGR";
static char gReformUpBg08NcgrName[] = "/ht_reformUp_bg_08.NCGR";
static char gReformUpBg02NscrName[] = "/ht_reformUp_bg_02.NSCR";
static char gReformUpBg06NscrName[] = "/ht_reformUp_bg_06.NSCR";
static char gReformUpBg03NclrName[] = "/ht_reformUp_bg_03.NCLR";
static char gReformUpBg08NscrName[] = "/ht_reformUp_bg_08.NSCR";
static char gShopDetailObj00NceNameKind3[] = "/ht_shop_obj_00.nce.bncd";
static char gShopDetailObj00NceNameKind4[] = "/ht_shop_obj_00.nce.bncd";
static char gShopDetailObj00NceNameKind0[] = "/ht_shop_obj_00.nce.bncd";
static char gShopDetailObj00NceNameKind1[] = "/ht_shop_obj_00.nce.bncd";
static char gShopDetailObj00NceNameKind2[] = "/ht_shop_obj_00.nce.bncd";
static char gShopDetailBg01NcgrName[] = "/ht_shopDetail_bg_01.NCGR";
static char gShopDetailBg01NscrNameKind4[] = "/ht_shopDetail_bg_01.NSCR";
static char gShopDetailBg00NclrName[] = "/ht_shopDetail_bg_00.NCLR";
static char gShopDetailBg00NcgrName[] = "/ht_shopDetail_bg_00.NCGR";
static char gShopDetailBg00NscrNameKind0[] = "/ht_shopDetail_bg_00.NSCR";
static char gShopDetailBg05NclrName[] = "/ht_shopDetail_bg_05.NCLR";
static char gShopDetailBg05NcgrName[] = "/ht_shopDetail_bg_05.NCGR";
static char gShopDetailBg00NscrNameKind1[] = "/ht_shopDetail_bg_00.NSCR";
static char gShopDetailBg02NclrName[] = "/ht_shopDetail_bg_02.NCLR";
static char gShopDetailBg02NcgrName[] = "/ht_shopDetail_bg_02.NCGR";
static char gShopDetailBg00NscrNameKind2[] = "/ht_shopDetail_bg_00.NSCR";
static char gShopDetailBg03NclrName[] = "/ht_shopDetail_bg_03.NCLR";
static char gShopDetailBg03NcgrName[] = "/ht_shopDetail_bg_03.NCGR";
static char gShopDetailBg01NscrNameKind3[] = "/ht_shopDetail_bg_01.NSCR";
static char gShopDetailBg01NclrName[] = "/ht_shopDetail_bg_01.NCLR";
static char gShopUpBokasiBg00NclrName[] = "/ht_shopUp_bokasi_bg_00.NCLR";
static char gShopUpBokasiBg00NcgrName[] = "/ht_shopUp_bokasi_bg_00.NCGR";
static char gShopUpBokasiBg00NscrName[] = "/ht_shopUp_bokasi_bg_00.NSCR";
static char gShopUpBokasiBg02NclrName[] = "/ht_shopUp_bokasi_bg_02.NCLR";
static char gShopUpBokasiBg02NcgrName[] = "/ht_shopUp_bokasi_bg_02.NCGR";
static char gShopUpBokasiBg02NscrName[] = "/ht_shopUp_bokasi_bg_02.NSCR";
static char gShopUpBokasiBg05NclrName[] = "/ht_shopUp_bokasi_bg_05.NCLR";
static char gShopUpBokasiBg05NcgrName[] = "/ht_shopUp_bokasi_bg_05.NCGR";
static char gShopUpBokasiBg05NscrName[] = "/ht_shopUp_bokasi_bg_05.NSCR";

const struct BgFileNames gReformUpBg08Names = {gReformUpBg08NclrName, gReformUpBg08NcgrName, gReformUpBg08NscrName};
const struct BgFileNames gReformUpBg02Names = {gReformUpBg02NclrName, gReformUpBg02NcgrName, gReformUpBg02NscrName};
const struct BgFileNames gShopUpBokasiBg05Names = {gShopUpBokasiBg05NclrName, gShopUpBokasiBg05NcgrName,
                                                   gShopUpBokasiBg05NscrName};
const struct BgFileNames gReformUpBg06Names = {gReformUpBg06NclrName, gReformUpBg06NcgrName, gReformUpBg06NscrName};
const struct BgFileNames gReformUpBg00Names = {gReformUpBg00NclrName, gReformUpBg00NcgrName, gReformUpBg00NscrName};
const struct BgFileNames gReformUpBg04Names = {gReformUpBg04NclrName, gReformUpBg04NcgrName, gReformUpBg04NscrName};
const struct BgFileNames gReformUpBg07Names = {gReformUpBg07NclrName, gReformUpBg07NcgrName, gReformUpBg07NscrName};
const struct BgFileNames gShopUpBokasiBg02Names = {gShopUpBokasiBg02NclrName, gShopUpBokasiBg02NcgrName,
                                                   gShopUpBokasiBg02NscrName};
const struct BgFileNames gReformUpBg03Names = {gReformUpBg03NclrName, gReformUpBg03NcgrName, gReformUpBg03NscrName};
const struct BgFileNames gShopUpBokasiBg00Names = {gShopUpBokasiBg00NclrName, gShopUpBokasiBg00NcgrName,
                                                   gShopUpBokasiBg00NscrName};
const struct BgFileNames gReformUpBg05Names = {gReformUpBg05NclrName, gReformUpBg05NcgrName, gReformUpBg05NscrName};
const struct BgFileNames gReformUpBg01Names = {gReformUpBg01NclrName, gReformUpBg01NcgrName, gReformUpBg01NscrName};
const struct ShopDetailFileNames gShopDetailFileNames[5] = {
    {gShopDetail00BnblNameKind0, gShopDetail00BnclNameKind0, gShopDetail00BnllNameKind0, gShopDetailObj00NceNameKind0,
     gShopDetailObj00NclrNameKind0, gShopDetailBg00NclrName, gShopDetailBg00NcgrName, gShopDetailBg00NscrNameKind0},
    {gShopDetail00BnblNameKind1, gShopDetail00BnclNameKind1, gShopDetail00BnllNameKind1, gShopDetailObj00NceNameKind1,
     gShopDetailObj00NclrNameKind1, gShopDetailBg05NclrName, gShopDetailBg05NcgrName, gShopDetailBg00NscrNameKind1},
    {gShopDetail00BnblNameKind2, gShopDetail00BnclNameKind2, gShopDetail00BnllNameKind2, gShopDetailObj00NceNameKind2,
     gShopDetailObj02NclrName, gShopDetailBg02NclrName, gShopDetailBg02NcgrName, gShopDetailBg00NscrNameKind2},
    {gShopDetail01BnblNameKind3, gShopDetail01BnclNameKind3, gShopDetail01BnllNameKind3, gShopDetailObj00NceNameKind3,
     gShopDetailObj03NclrName, gShopDetailBg03NclrName, gShopDetailBg03NcgrName, gShopDetailBg01NscrNameKind3},
    {gShopDetail01BnblNameKind4, gShopDetail01BnclNameKind4, gShopDetail01BnllNameKind4, gShopDetailObj00NceNameKind4,
     gShopDetailObj01NclrName, gShopDetailBg01NclrName, gShopDetailBg01NcgrName, gShopDetailBg01NscrNameKind4}};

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
    struct CellLayout *cellLayout;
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
    s32 buttonCell;

    params = &scene->mShopParams;
    itemKind = params->mItemKind;
    singleItem = &scene->mSingleItem;
    itemId = params->mItemId;
    dogIndex = &scene->mDogIndex;
    item = FindItem(itemKind, itemId);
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
    LoadConsoleArchive(value);
    rects = FindConsoleFile(value, fileNames->mBnblName);
    cellLayout = FindConsoleFile(value, fileNames->mBnclName);
    labelLayout = FindConsoleFile(value, fileNames->mBnllName);
    nceData = FindConsoleFile(value, fileNames->mNceName);
    palette = FindConsoleFile(value, fileNames->mObjNclrName);
    SetLayerRects(2, rects);
    SetLayerCellLayout(2, cellLayout);
    SetLayerLabelLayout(2, labelLayout);
    SetLayerNceData(2, nceData);
    SetLayerPalette(2, palette);
    LoadConsoleSubBg(value, fileNames->mBgNclrName, fileNames->mBgNcgrName, "", fileNames->mBgNscrName);
    gConsole->mTextBoxPool.mUnk_7350 = 1;
    gConsole->mTextBoxPool.mUnk_7354 = 1;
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
        LoadConsoleArchive(bgArchive);
        screenName = bgNames->mNscrName;
        LoadConsoleMainBg(bgArchive, bgNames->mNclrName, bgNames->mNcgrName, screenName, screenName);
    }
    if (params->mShopKind != 4) {
        SetConsoleMessageFile(2, 0, 3);
    }
    SetConsoleMessageFile(2, 1, 8);
    scene->mMoney = GetMoney();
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
        struct ShopDogMessageIds messageIds = {
            {{0x23be, 0x23c8}, {0x23bf, 0x23c9}, {0x23c0, 0x23ca}, {0x23c1, 0x23cb}, {0x23c2, 0x23cc}}};

        dog = GetDogObject(*dogIndex);
        v30 = GetDogKind(dog);
        infoText = GetMessageTextById(
            gMessageFiles->mMessages[8], messageIds.mMessageIds[v30][GetDogSex(dog)],
            (((struct DogMessageVariants *) dogIndex)->mVariants[((struct DogMessageVariants *) dogIndex)->mDogIndex]));
    } else {
        infoText = CopyConsoleMessage(2, messageFile, item->mMessageId, 1);
    }
    PrintTextBox(0, labelLayout, scene->mTextBoxes[1].mCell, scene->mTextBoxes[1].mLabel, infoText);
    value = GetShopPrice(item, scene->mShopParams.mShopKind);
    {
        u16 priceText[12];

        FormatDollarPrice(priceText, 0xc, value * scene->mQuantity);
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
    labelText = GetMessageTextById(gMessageFiles->mMessages[8], messageId, 0);
    otherLabelText = GetMessageTextById(gMessageFiles->mMessages[8], 0xca, 1);
    PrintTextBox(0, labelLayout, scene->mTextBoxes[6].mCell, scene->mTextBoxes[6].mLabel, labelText);
    PrintTextBox(0, labelLayout, scene->mTextBoxes[7].mCell, scene->mTextBoxes[7].mLabel, otherLabelText);
    shownKind = params->mShopKind;
    if (shownKind != 4 && shownKind != 3) {
        RequestItemView3dItem(params->mItemKind & 0xff, (u16) params->mItemId);
        ShowItemView3dModel();
    }
    shownParams = &scene->mShopParams;
    singleItemPtr = &scene->mSingleItem;
    shownItem = FindItem(shownParams->mItemKind, shownParams->mItemId);
    quantity = scene->mQuantity;
    value = quantity == 0 ? 1 : 0;
    tradeKind = shownParams->mShopKind;
    if (tradeKind != 2) {
        isShort = scene->mMoney < GetShopPrice(shownItem, tradeKind);
        value |= isShort;
    }
    buttonCell = *singleItemPtr == 0 ? 0xa : 3;
    SetCellVisible(2, buttonCell, value);
    HideKeepBackAndNumber();
    ShowMoneyCounter();
    gConsole->mLayers[0].mBgImage.mBgCntLow2 = 3;
}

void NopUpdateShopDetailScene(void) {}

void SetupShopDetailSceneMain(struct ShopDetailScene *scene) {
    scene->mStateFrames = 0;
    scene->mHeldFrames = 0;
    scene->mState = 0;
    scene->mRepeatStep = SHOP_REPEAT_NONE;
}
