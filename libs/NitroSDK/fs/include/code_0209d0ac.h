#pragma once

#include "types.h"
#include "graphic_resource_unpack.h"
#include "code_02085d14.h"
#include "code_02002e40.h"

struct Unk02085ce8;
struct ShopDetailScene;
struct Unk0209d0acT;
struct Unk0209d0acU;
struct Unk0209d0acV;
struct Unk0209d0acW;
struct ShopScene;
struct Unk0209dc90X;
struct Unk020fbde0;
struct Unk020ff1b4Y;

struct Unk0209d0acT {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ s32 pad_08[1];
};

struct Unk0209d0acU {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
};

struct Unk0209d0acV {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
};

struct Unk0209d0acW {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s8 mUnk_02;
    /* 3 */ s8 mUnk_03;
};

void InitShopDetailQuantity(struct ShopDetailScene *scene, Unk02085d14 *nceData, struct Unk020fbde0 *cellLayout,
                            struct Unk02085ce8 *labelLayout);
void OpenShopLimitMessage(struct ShopDetailScene *scene);
BOOL CanShopTradeOrRefuse(struct ShopDetailScene *scene);
u16 *GetShopMessageInsert(s32 insertCode, s32 variant);
void UpdateShopSceneLeave(struct ShopScene *scene);
void SetupShopSceneLeave(struct ShopScene *scene);
void UpdateShopSceneEnter(void);
void SetupShopSceneEnter(struct ShopScene *scene);
void NopShopSceneAfterTransfer(void);
void ShopSceneBeforeTransfer(struct ShopScene *scene);

struct ScrollBarLayout {
    /* 0 */ s32 mFirstCell;
    /* 4 */ s32 mFirstRect;
    /* 8 */ s32 mKnobMinY;
    /* c */ s32 mKnobMaxY;
};
// what the list does this frame
#define SCROLL_LIST_STATE_INPUT 0
#define SCROLL_LIST_STATE_STEP 1
#define SCROLL_LIST_STATE_DRAG 2
#define SCROLL_LIST_STATE_SETTLE 3
#define SCROLL_LIST_STATE_FIXED 4

struct ScrollList {
    /* 00 */ void (*mDrawRowCallback)(s32, s32);
    /* 04 */ struct ScrollBarLayout mBarLayout;
    /* 14 */ s32 mRowCellCount;
    /* 18 */ u16 mRowCells[16];
    /* 38 */ s32 mState;
    /* 3c */ s32 mSlotCount;
    /* 40 */ s32 mRowHeight;
    /* 44 */ s32 mItemCount;
    /* 48 */ s32 mScroll;
    /* 4c */ s32 mScrollGoal;
    /* 50 */ s32 mTopSlot;
    /* 54 */ s32 mStepFrameCount;
    /* 58 */ s32 mStepFrames;
    /* 5c */ s32 mShiftY;
    /* 60 */ s32 mRepeatCount;
    /* 64 */ s32 mIsButtonHeld;
};

struct Unk0209dc90P {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unk0209dc90X {
    /* 00 */ s32 mShopKind;
    /* 04 */ s32 mItemGroup;
    /* 08 */ u16 mItemKind;
    /* 0a */ u16 mItemId;
    /* 0c */ s32 mScroll;
    /* 10 */ s32 mPriceRollRequested;
    /* 14 */ s32 mGreetingShown;
    /* 18 */ s32 mExitRequested;
};

struct DogIconImages {
    /* 0 */ NNSG2dBinaryFileHeader *mCellLayout;
    /* 4 */ Unk02085d14 *mNceData;
    /* 8 */ NNSG2dPaletteData *mPalette;
};

struct ShopScene {
    /* 0000 */ struct ScrollList mList;
    /* 0068 */ struct ItemEntry mItems[70];
    /* 0928 */ s32 mItemCount;
    /* 092c */ s32 mStateFrames;
    /* 0930 */ s32 mDogLoadStarted;
    /* 0934 */ s32 mArchiveId;
    /* 0938 */ s32 mState;
    /* 093c */ u16 mPressCell;
    /* 093e */ u8 pad_93e[0x2];
    /* 0940 */ struct DogIconImages mDogIcons[402];
    /* 1c18 */ s16 mTouchX;
    /* 1c1a */ s16 mTouchY;
    /* 1c1c */ s32 pad_1c1c[41];
    /* 1cc0 */ struct Unk0209dc90X mShopParams;
    /* 1cdc */ u8 pad_1cdc[0xe];
    /* 1cea */ u16 mDogMessageVariants[3];
};

void UpdateShopSceneMain(struct ShopScene *scene);
void SetupShopSceneMain(struct ShopScene *scene);
void NopUpdateShopScene(void);

#include "screen_data_unpack.h"

struct Unk02102d24W;
struct DogIconImages;
struct Unk0214cf5cB;
struct SceneHandlers;

struct Unk0209e17cC {
    /* 0 */ char *mNclrName;
    /* 4 */ char *mNcgrName;
    /* 8 */ char *mNscrName;
};

struct ShopListFileNames {
    /* 0 */ char *mObjNclrName;
    /* 4 */ char *mBgNclrName;
    /* 8 */ char *mBgNcgrName;
};

struct Unk02102d24W {
    union {
        /* 0 */ s32 mUnk_00B;
        struct {
            /* 0 */ u32 mUnk_00 : 10;
            /* 0 */ u32 mUnk_00_10 : 2;
            /* 0 */ u32 mUnk_00_12 : 20;
        };
    };
    union {
        /* 4 */ s32 mUnk_04;
        /* 4 */ u16 mUnk_04B;
    };
    /* 8 */ u16 mUnk_08;
    /* a */ u8 pad_0a[0x2];
};

extern const struct Unk0209e17cC gShopUpBg00Names;
extern const struct Unk0209e17cC gShopUpBg02Names;
extern const struct Unk0209e17cC gShopUpBg03Names;
extern const struct Unk0209e17cC gShopUpBg05Names;
extern const struct ShopListFileNames gShopListFileNames[];
extern struct ScrollBarLayout gShopScrollBarLayout;
extern struct SceneHandlers gShopSceneHandlers;

void InitShopScene(struct ShopScene *scene);

static inline s32 ComputeCellPaletteAttr(s32 palette, struct Unk02102d24W *record) {
    return (record->mUnk_04 & ~0xf000) | palette;
}
