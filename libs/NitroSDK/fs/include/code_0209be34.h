#pragma once

#include "code_02085d14.h"
#include "code_0209a5a0.h"
#include "main/code_020ce6d0.h"
#include "main/code_020ff1b4.h"
#include "main/code_020f83fc.h"
#include "ov000/code_0215a0a0_ov000.h"

#define SHOP_DETAIL_STATE_INPUT 0
#define SHOP_DETAIL_STATE_PRESSED 1
#define SHOP_DETAIL_STATE_RELEASED 2
#define SHOP_DETAIL_STATE_TRADE 3
#define SHOP_DETAIL_STATE_CONFIRM 4
#define SHOP_DETAIL_STATE_DONE (-1)

struct CellLayout;

struct BgFileNames {
    /* 0 */ char *mNclrName;
    /* 4 */ char *mNcgrName;
    /* 8 */ char *mNscrName;
};

struct ShopDetailFileNames {
    /* 00 */ char *mBnblName;
    /* 04 */ char *mBnclName;
    /* 08 */ char *mBnllName;
    /* 0c */ char *mNceName;
    /* 10 */ char *mObjNclrName;
    /* 14 */ char *mBgNclrName;
    /* 18 */ char *mBgNcgrName;
    /* 1c */ char *mBgNscrName;
};

struct ShopDogMessageIds {
    /* 00 */ u16 mMessageIds[5][2];
};

struct QuantityText {
    /* 0 */ u16 mTimesSign;
    /* 2 */ u16 mTens;
    /* 4 */ u16 mOnes;
    /* 6 */ u16 mEnd;
};

struct ShopTextBoxEntry {
    /* 0 */ u16 mCell;
    /* 2 */ u16 mLabel;
    /* 4 */ s32 mBoxIndex;
};

struct ShopTextBox {
    /* 0 */ u16 mCell;
    /* 2 */ u16 mLabel;
};

struct ShopDetailScene {
    /* 0000 */ s32 mOwnedCount;
    /* 0004 */ s32 mQuantity;
    /* 0008 */ s32 mMoney;
    /* 000c */ s32 mConfirmRect;
    /* 0010 */ s32 mCancelRect;
    /* 0014 */ s32 mStateFrames;
    /* 0018 */ s32 mHeldFrames;
    /* 001c */ s32 mState;
    /* 0020 */ s32 mRepeatStep;
    /* 0024 */ BOOL mIsCanceled;
    /* 0028 */ struct ShopTextBox mTextBoxes[8];
    /* 0048 */ u8 pad_48[0x1bd0];
    /* 1c18 */ s16 mTouchX;
    /* 1c1a */ s16 mTouchY;
    /* 1c1c */ u8 pad_1c1c[0xa4];
    /* 1cc0 */ struct ShopParams mShopParams;
    /* 1cdc */ u8 pad_1cdc[0x4];
    /* 1ce0 */ BOOL mSingleItem;
    /* 1ce4 */ u8 pad_1ce4[0x4];
    /* 1ce8 */ s16 mDogIndex;
    /* 1cea */ u16 mDogMessageVariants[3];
};

extern const struct BgFileNames gShopUpBokasiBg00Names;
extern const struct BgFileNames gShopUpBokasiBg02Names;
extern const struct BgFileNames gShopUpBokasiBg05Names;
extern const struct BgFileNames gReformUpBg00Names;
extern const struct BgFileNames gReformUpBg01Names;
extern const struct BgFileNames gReformUpBg02Names;
extern const struct BgFileNames gReformUpBg03Names;
extern const struct BgFileNames gReformUpBg04Names;
extern const struct BgFileNames gReformUpBg05Names;
extern const struct BgFileNames gReformUpBg06Names;
extern const struct BgFileNames gReformUpBg07Names;
extern const struct BgFileNames gReformUpBg08Names;
extern const struct ShopDetailFileNames gShopDetailFileNames[];
extern struct SceneHandlers gShopDetailSceneHandlers;

void InitShopDetailSingle(struct ShopDetailScene *scene, NceData *nceData, struct CellLayout *cellLayout);
void UpdateShopDetailButtons(struct ShopDetailScene *scene);
void UpdateShopDetailQuantity(struct ShopDetailScene *scene);
void InitShopDetailScene(struct ShopDetailScene *scene);
void NopUpdateShopDetailScene(void);
void SetupShopDetailSceneMain(struct ShopDetailScene *scene);

static inline BOOL CanAddShopQuantity(struct ShopDetailScene *scene) {
    struct ShopParams *params = &scene->mShopParams;
    s32 price = GetShopPrice(FindItem(params->mItemKind, params->mItemId), params->mShopKind);

    if (params->mShopKind == SHOP_KIND_RECYCLE) {
        return scene->mQuantity < scene->mOwnedCount && (scene->mQuantity + 1) * price + scene->mMoney <= MONEY_MAX;
    }
    return scene->mQuantity < 0x63 - scene->mOwnedCount && scene->mMoney >= (scene->mQuantity + 1) * price;
}
