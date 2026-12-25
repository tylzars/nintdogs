#pragma once

#include "Item/item_table.h"
#include "Menu/scroll_list_state.h"

#define ITEM_LIST_STATE_INPUT 0
#define ITEM_LIST_STATE_PRESSED 1
#define ITEM_LIST_STATE_OPEN_DETAIL 2
#define ITEM_LIST_STATE_BACK 3
#define ITEM_LIST_STATE_DETAIL_IN 4
#define ITEM_LIST_STATE_DETAIL 5
#define ITEM_LIST_STATE_DETAIL_OUT 6
#define ITEM_LIST_STATE_DETAIL_END 7
#define ITEM_LIST_STATE_DONE (-1)

struct ItemScrollTable {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u16 mScrollByKind[6];
};

struct ItemListSceneRequest {
    /* 0 */ s32 mCategory;
    /* 4 */ s32 mMode;
    /* 8 */ s16 mStartItemId;
};

struct ItemListScene {
    /* 0000 */ s32 mIconArchiveId;
    /* 0004 */ struct ScrollList mList;
    /* 006c */ struct ItemEntry mItems[70];
    /* 092c */ s32 mTouchedItemIndex;
    /* 0930 */ s32 mTouchedRow;
    /* 0934 */ s32 mTouchedDetailRow;
    /* 0938 */ s32 mItemCount;
    /* 093c */ s32 mStateFrames;
    /* 0940 */ s32 mPanelScrollX;
    /* 0944 */ s32 mDetailTextBox;
    /* 0948 */ BOOL mPanelSetupPending;
    /* 094c */ s32 mState;
    /* 0950 */ u8 pad_950[0x12c8];
    /* 1c18 */ s16 mTouchX;
    /* 1c1a */ s16 mTouchY;
    /* 1c1c */ u8 pad_1c1c[0xc];
    /* 1c28 */ struct ItemListSceneRequest mRequest;
    /* 1c34 */ u8 pad_1c34[0x38];
    /* 1c6c */ struct ItemScrollTable mSavedScroll;
};

struct ItemCountText {
    /* 0 */ u16 mTimesSign;
    /* 2 */ u16 mTensDigit;
    /* 4 */ u16 mOnesDigit;
    /* 6 */ u16 mTerminator;
    /* 8 */ s32 pad_08[1];
};

extern struct SceneHandlers gItemListSceneHandlers;

void DrawItemListRow(s32 row, s32 itemIndex);
void InitItemListScene(struct ItemListScene *scene);
void NopUpdateItemListScene(void);
void SetupItemListSceneMain(struct ItemListScene *scene);
void UpdateItemListSceneMain(struct ItemListScene *scene);
void ItemListSceneBeforeTransfer(struct ItemListScene *scene);
void ItemListSceneAfterTransfer(struct ItemListScene *scene);
void SetupItemListSceneEnter(struct ItemListScene *scene);
void UpdateItemListSceneEnter(struct ItemListScene *scene);
void SetupItemListSceneLeave(struct ItemListScene *scene);
void UpdateItemListSceneLeave(void);
