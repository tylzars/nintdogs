#pragma once

#include "System/game_file_loading.h"
#include "Menu/console_scene_requests.h"
#include "Item/item_table.h"
#include "Menu/scroll_list_state.h"

struct ShopDetailScene;
struct CellLayout;
struct LabelLayout;

// what the list does this frame
#define SCROLL_LIST_STATE_INPUT 0
#define SCROLL_LIST_STATE_STEP 1
#define SCROLL_LIST_STATE_DRAG 2
#define SCROLL_LIST_STATE_SETTLE 3
#define SCROLL_LIST_STATE_FIXED 4

struct ShopScene {
    /* 0000 */ struct ScrollList mList;
    /* 0068 */ struct ItemEntry mItems[70];
    /* 0928 */ s32 mItemCount;
    /* 092c */ s32 mStateFrames;
    /* 0930 */ BOOL mDogLoadStarted;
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
