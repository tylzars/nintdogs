#pragma once

#include "Hotel/hotel_select_scene.h"
#include "Script/script_window_text.h"
#include "Menu/console_resource_loading.h"
#include "Text/text_box_pool.h"
#include "Menu/keep_button_update.h"
#include "Menu/console_scene_requests.h"
#include "Script/script_scene_update.h"
#include "Menu/panel_switching.h"
#include "Menu/clock_face_files.h"
#include "Menu/keyboard_roman_input.h"
#include "Menu/console_archive_mounting.h"
#include "Graphics/cell_state_and_picking.h"
#include "Graphics/cell_layer_resources.h"
#include "Menu/home_scene_setup.h"

#define CONSOLE_ACTION_NONE 0
#define CONSOLE_ACTION_BACK 1
#define CONSOLE_ACTION_PICK_ITEM 2

#define COMPE_CHOICE_DISC_DOG 0
#define COMPE_CHOICE_AGILITY 1
#define COMPE_CHOICE_DOG_SHOW 2
#define COMPE_CHOICE_NONE (-1)

#define HOME_CHOICE_NONE 0
#define HOME_CHOICE_MAIN_MENU 2
#define HOME_CHOICE_SAVE 3
#define HOME_CHOICE_DOG_INFO_0 4
#define HOME_CHOICE_DOG_INFO_1 5
#define HOME_CHOICE_DOG_INFO_2 6

#define KEEP_PRESS_NONE 0
#define KEEP_PRESS_BACK 1
#define KEEP_PRESS_FIELD_ITEM 2
#define KEEP_PRESS_TRICK 3
#define KEEP_PRESS_ITEM 4
#define KEEP_PRESS_OUTSIDE 5

#define MAIN_MENU_CHOICE_NONE 0
#define MAIN_MENU_CHOICE_WALK 1
#define MAIN_MENU_CHOICE_OPTION 2
#define MAIN_MENU_CHOICE_MAP 3
#define MAIN_MENU_CHOICE_NET_PLAY 4
#define MAIN_MENU_CHOICE_COMPE 5
#define MAIN_MENU_CHOICE_NO_BUTTON 6

#define MAP_CHOICE_NONE 0
#define MAP_CHOICE_REFORM_SHOP 1
#define MAP_CHOICE_SHOP 2
#define MAP_CHOICE_RECYCLE_SHOP 3
#define MAP_CHOICE_HOTEL 4
#define MAP_CHOICE_KENNEL 5

#define CONSOLE_STATE_NONE 0
#define CONSOLE_STATE_ENTER 1
#define CONSOLE_STATE_MAIN 2
#define CONSOLE_STATE_LEAVE 3

#define CONSOLE_TRANSFER_SUB_OBJ 1
#define CONSOLE_TRANSFER_SUB_KEEP_OBJ 0x10000000
#define CONSOLE_TRANSFER_MAIN_KEEP_OBJ 0x40000000
#define CONSOLE_TRANSFER_ALL (-1)

#define CONSOLE_MODE_DEFAULT 0
#define CONSOLE_MODE_OPENING 1
#define CONSOLE_MODE_MESSAGE_TEST 2
#define CONSOLE_MODE_BATH 3
#define CONSOLE_MODE_PARK_OR_NET_PLAY 4
#define CONSOLE_MODE_DISC_DOG_OR_COMPE_END 5
#define CONSOLE_MODE_DOG_SHOW 6
#define CONSOLE_MODE_AGILITY 7
#define CONSOLE_MODE_AGI_MAP 8
#define CONSOLE_MODE_SHOP_OR_HOTEL 9
#define CONSOLE_MODE_KENNEL 0xa
#define CONSOLE_MODE_WALK_MEET 0xb
#define CONSOLE_MODE_BRUSHING 0xc
#define CONSOLE_MODE_TRAINING 0xd
#define CONSOLE_MODE_KENNEL_HOME 0xe
#define CONSOLE_MODE_WALK 0xf

#define SCENE_NONE 0
#define SCENE_IDLE 1
#define SCENE_SCRIPT 2
#define SCENE_HOME 3
#define SCENE_HOME_CLOCK 4
#define SCENE_MAIN_MENU 5
#define SCENE_MAP 6
#define SCENE_ITEM_LIST 7
#define SCENE_ITEM_2D 0xa
#define SCENE_ITEM_GROUP 0xb
#define SCENE_ACCESSORY_LIST 0xc
#define SCENE_DOG_SELECT 0xd
#define SCENE_WALLPAPER 0xe
#define SCENE_OPTION_TOP 0xf
#define SCENE_OPTION_SYSTEM 0x10
#define SCENE_OWNER_INFO 0x11
#define SCENE_OWNER_ICON 0x12
#define SCENE_OPTION_BIRTH 0x13
#define SCENE_FRIEND_INFO 0x14
#define SCENE_BEST_RECORDS 0x15
#define SCENE_COMPE_SELECT 0x16
#define SCENE_SHOP 0x17
#define SCENE_RECYCLE_GROUP 0x18
#define SCENE_SHOP_DETAIL 0x19
#define SCENE_KENNEL_TOP 0x1a
#define SCENE_DOG_COLOR_SELECT 0x1b
#define SCENE_DOG_HOTEL_TOP 0x1c
#define SCENE_HOTEL_SELECT 0x1d
#define SCENE_DOG_INFO 0x1e
#define SCENE_DOG_REPORT 0x1f
#define SCENE_TRICK_LIST 0x20
#define SCENE_FRIEND_LIST 0x21
#define SCENE_TITLE 0x22
#define SCENE_OPENING 0x23
#define SCENE_MESSAGE_TEST 0x24
#define SCENE_LIVE_TEST 0x25
#define SCENE_KEYBOARD 0x26
#define SCENE_FIGHT 0x27
#define SCENE_AGI_MAP 0x28
#define SCENE_TRAINING_IDLE 0x29
#define SCENE_WALK_IDLE 0x2a
#define SCENE_COUNT 0x2b
#define SCENE_NO_REQUEST (-1)

struct SceneHandlers {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mTagEnd;
    /* 08 */ u32 mTagStart;
    /* 0c */ void (*mInit)();
    /* 10 */ void (*mUpdate)();
    /* 14 */ void (*mSetupMain)();
    /* 18 */ void (*mUpdateMain)();
    /* 1c */ void (*mBeforeTransfer)();
    /* 20 */ s32 (*mAfterTransfer)();
    /* 24 */ void (*mSetupEnter)();
    /* 28 */ void (*mUpdateEnter)();
    /* 2c */ void (*mSetupLeave)();
    /* 30 */ void (*mUpdateLeave)();
};

struct Console {
    /* 00000 */ BOOL mHeapStateRecorded;
    /* 00004 */ NNSFndHeapHandle mHeap;
    /* 00008 */ struct ArchiveSlot mArchives;
    /* 00018 */ u8 pad_18[0x90];
    /* 000a8 */ s32 mMode;
    /* 000ac */ s32 mState;
    /* 000b0 */ s32 mUpdateBlocked;
    /* 000b4 */ s32 mNextScene;
    /* 000b8 */ s32 mScene;
    /* 000bc */ s32 mPrevScene;
    /* 000c0 */ struct SceneHandlers *mHandlers;
    /* 000c4 */ u32 mSceneWork[0x706];
    /* 01cdc */ u8 pad_1cdc[0x4];
    /* 01ce0 */ s32 mLastMainMenuChoice;
    /* 01ce4 */ u8 pad_1ce4[0x8];
    /* 01cec */ s32 mItemListCategory;
    /* 01cf0 */ s32 mItemListMode;
    /* 01cf4 */ u16 mItemListStartItemId;
    /* 01cf6 */ u8 pad_1cf6[0x16];
    /* 01d0c */ struct ScriptData mScriptData;
    /* 01d20 */ struct KeyboardSettings mKeyboardSettings;
    /* 01d30 */ s32 mKeepScreenPressScene;
    /* 01d34 */ u8 pad_1d34[0x10];
    /* 01d44 */ u16 mAccessoryFocusItemId;
    /* 01d46 */ u8 pad_1d46[0x2];
    /* 01d48 */ struct DogSelectPick mDogSelectPick;
    /* 01d50 */ u8 pad_1d50[0x4];
    /* 01d54 */ s32 mSavedOptionTopChoice;
    /* 01d58 */ u8 pad_1d58[0x4];
    /* 01d5c */ s32 mSavedOwnerInfoChoice;
    /* 01d60 */ u8 pad_1d60[0xc];
    /* 01d6c */ u16 mFriendIndex;
    /* 01d6e */ u8 pad_1d6e[0x2];
    /* 01d70 */ s32 mCompeChoice;
    /* 01d74 */ u8 pad_1d74[0xc];
    /* 01d80 */ s32 mHomeChoice;
    /* 01d84 */ struct ShopParams mShopParams;
    /* 01da0 */ u8 pad_1da0[0x4];
    /* 01da4 */ BOOL mSingleItem;
    /* 01da8 */ u8 pad_1da8[0x4];
    /* 01dac */ s16 mShopDogIndex;
    /* 01dae */ u8 pad_1dae[0x16];
    /* 01dc4 */ s32 mSavedDogInfoChoice;
    /* 01dc8 */ s32 mDogInfoDogIndex;
    /* 01dcc */ u8 pad_1dcc[0x4];
    /* 01dd0 */ s32 mDogReportDogIndex;
    /* 01dd4 */ s32 mTrickListDogIndex;
    /* 01dd8 */ u8 pad_1dd8[0xc];
    /* 01de4 */ struct OamBuffer *mMainOamBuffer;
    /* 01de8 */ struct OamBuffer *mSubOamBuffer;
    /* 01dec */ struct CellLayer mLayers[4];
    /* 0283c */ struct CellState mCellStates[4][0x80];
    /* 0483c */ u32 mObjCharOffsets[4];
    /* 0484c */ s64 mLastTick;
    /* 04854 */ s32 mElapsedTime;
    /* 04858 */ BOOL mTouchBlocked;
    /* 0485c */ BOOL mMainTouchEnabled;
    /* 04860 */ BOOL mSubTouchEnabled;
    /* 04864 */ BOOL mEnterDone;
    /* 04868 */ BOOL mLeaveDone;
    /* 0486c */ s32 mActionRequested;
    /* 04870 */ s32 mTransferMask;
    /* 04874 */ s32 mTransferAddPending;
    /* 04878 */ s32 mTransferAddMask;
    /* 0487c */ BOOL mSetupEnterPending;
    /* 04880 */ BOOL mSetupMainPending;
    /* 04884 */ BOOL mSetupLeavePending;
    /* 04888 */ s32 mUnk_4888;
    /* 0488c */ s32 mUnk_488c;
    /* 04890 */ s32 mCursorX;
    /* 04894 */ s32 mCursorY;
    /* 04898 */ BOOL mCursorVisible;
    /* 0489c */ u8 pad_489c[0x14];
    /* 048b0 */ BOOL mClockLoaded;
    /* 048b4 */ s16 mItemKind;
    /* 048b6 */ s16 mItemId;
    /* 048b8 */ s32 mKeepPress;
    /* 048bc */ s32 mKeepPressDone;
    /* 048c0 */ s32 mMainMenuChoice;
    /* 048c4 */ s32 mMapChoice;
    /* 048c8 */ u16 mTextBuffer[0x200];
    /* 04cc8 */ struct ScriptWindow mMessageWindow;
    /* 05028 */ struct KeepState mKeep;
    /* 05254 */ struct PanelState mPanel;
    /* 053f4 */ struct ClockState mClock;
    /* 05420 */ u8 pad_5420[0xc8];
    /* 054e8 */ struct TextBoxPool mTextBoxPool;
    /* 11060 */ u8 pad_11060[0xdc];
    /* 1113c */ struct Clock3d mClock3d;
    /* 1114c */ u16 mUnk_1114c;
    /* 1114e */ u8 pad_1114e[0x2];
    /* 11150 */ s32 mUnk_11150;
    /* 11154 */ u16 mUnk_11154;
    /* 11156 */ u8 pad_11156[0x2];
    /* 11158 */ s32 mMoney;
    /* 1115c */ BOOL mFadeEnabled;
    /* 11160 */ u16 mFadeLevel;
    /* 11162 */ u16 mFadePerFrame;
    /* 11164 */ u8 mDogShowTrickValue;
    /* 11165 */ u8 pad_11165[0x3];
    /* 11168 */ u16 *mDogShowTrickText;
};

BOOL IsKeepTrickButtonAllowed(void);
struct Console *CreateConsole(s32 mode, NNSFndHeapHandle heap);
void InitConsole(struct Console *console);
void RequestConsoleScene(s32 sceneId);
void ChangeConsoleScene(s32 sceneId);
void UpdateConsoleSceneChange(void);
void UpdateConsoleScene(void);
void UpdateConsoleMainLayers(void);

static inline struct ScriptScene *GetScriptSceneWork(struct Console *console) {
    return (struct ScriptScene *) console->mSceneWork;
}

static inline struct HotelSelectScene *GetHotelSelectSceneWork(struct Console *console) {
    return (struct HotelSelectScene *) console->mSceneWork;
}

static inline struct HomeScene *GetHomeSceneWork(struct Console *console) {
    return (struct HomeScene *) console->mSceneWork;
}

static inline struct CellLayer *GetConsoleLayer_inline(s32 layer) {
    return &gConsole->mLayers[layer];
}

// Sets the round kind while the script scene is up; kind 4 is not remembered as the last one.
static inline void SetScriptRoundKind_inline(s32 roundKind) {
    struct Console *console;
    struct ScriptData *scriptData;
    s32 kind;

    console = gConsole;
    if (console->mScene == SCENE_SCRIPT) {
        console->mScriptData.mRoundKind = roundKind;
        kind = console->mScriptData.mRoundKind;
        scriptData = &console->mScriptData;
        if (kind != 4) {
            scriptData->mLastRoundKind = kind;
        }
    }
}
