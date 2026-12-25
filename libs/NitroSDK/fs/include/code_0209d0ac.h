#pragma once

#include "graphic_resource_unpack.h"
#include "code_02002e40.h"

struct ShopDetailScene;
struct CellLayout;
struct LabelLayout;

// what the list does this frame
#define SCROLL_LIST_STATE_INPUT 0
#define SCROLL_LIST_STATE_STEP 1
#define SCROLL_LIST_STATE_DRAG 2
#define SCROLL_LIST_STATE_SETTLE 3
#define SCROLL_LIST_STATE_FIXED 4

struct ScrollBarLayout {
    /* 0 */ s32 mFirstCell;
    /* 4 */ s32 mFirstRect;
    /* 8 */ s32 mKnobMinY;
    /* c */ s32 mKnobMaxY;
};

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

struct DogIconImages {
    /* 0 */ NNSG2dBinaryFileHeader *mCellLayout;
    /* 4 */ NceData *mNceData;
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
    /* 1cc0 */ struct ShopParams mShopParams;
    /* 1cdc */ u8 pad_1cdc[0xe];
    /* 1cea */ u16 mDogMessageVariants[3];
};

struct ShopListFileNames {
    /* 0 */ char *mObjNclrName;
    /* 4 */ char *mBgNclrName;
    /* 8 */ char *mBgNcgrName;
};

struct ObjRecord {
    union {
        /* 0 */ s32 mAttr01;
        struct {
            /* 0 */ u32 mUnk_00 : 10;
            /* 0 */ u32 mUnk_00_10 : 2;
            /* 0 */ u32 mUnk_00_12 : 20;
        };
    };
    union {
        /* 4 */ s32 mAttr2;
        /* 4 */ u16 mAttr2Halfword;
    };
    /* 8 */ u16 mCharIndex;
    /* a */ u8 pad_0a[0x2];
};

extern const struct BgFileNames gShopUpBg00Names;
extern const struct BgFileNames gShopUpBg02Names;
extern const struct BgFileNames gShopUpBg03Names;
extern const struct BgFileNames gShopUpBg05Names;
extern const struct ShopListFileNames gShopListFileNames[];
extern struct ScrollBarLayout gShopScrollBarLayout;
extern struct SceneHandlers gShopSceneHandlers;

void InitShopScene(struct ShopScene *scene);
void NopUpdateShopScene(void);
void SetupShopSceneMain(struct ShopScene *scene);
void UpdateShopSceneMain(struct ShopScene *scene);
void ShopSceneBeforeTransfer(struct ShopScene *scene);
void NopShopSceneAfterTransfer(void);
void SetupShopSceneEnter(struct ShopScene *scene);
void UpdateShopSceneEnter(void);
void SetupShopSceneLeave(struct ShopScene *scene);
void UpdateShopSceneLeave(struct ShopScene *scene);
u16 *GetShopMessageInsert(s32 insertCode, s32 variant);
BOOL CanShopTradeOrRefuse(struct ShopDetailScene *scene);
void OpenShopLimitMessage(struct ShopDetailScene *scene);
void InitShopDetailQuantity(struct ShopDetailScene *scene, NceData *nceData, struct CellLayout *cellLayout,
                            struct LabelLayout *labelLayout);

static inline s32 ComputeCellPaletteAttr(s32 palette, struct ObjRecord *record) {
    return (record->mAttr2 & ~0xf000) | palette;
}
