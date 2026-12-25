#pragma once

#include "code_02071e20.h"

#define ITEM_CATEGORY_UNGROUPED 7
#define ITEM_CATEGORY_NONE (-1)

struct KeyboardScene;

// ItemGroupScene.mState
#define ITEM_GROUP_STATE_INPUT 0
#define ITEM_GROUP_STATE_PICKED 1
#define ITEM_GROUP_STATE_BACK 2
#define ITEM_GROUP_STATE_DONE -1

struct ItemGroupScene {
    /* 0000 */ s32 mWaitFrames;
    /* 0004 */ u8 pad_04[0x4];
    /* 0008 */ s32 mState;
    /* 000c */ s32 mEntryIndex;
    /* 0010 */ u8 pad_10[0x1c08];
    /* 1c18 */ s16 mTouchX;
    /* 1c1a */ s16 mTouchY;
};

extern struct SceneHandlers gItemGroupSceneHandlers;

BOOL IsConsoleHeapRecorded(void);
NNSFndHeapHandle GetConsoleArchiveHeap(void);
void InitItemGroupScene(struct ItemGroupScene *param);
void NopUpdateItemGroupScene(void);
void SetupItemGroupSceneMain(struct ItemGroupScene *work);
void UpdateItemGroupSceneMain(struct ItemGroupScene *work);
void NopItemGroupSceneBeforeTransfer(void);
void NopItemGroupSceneAfterTransfer(void);
void SetupItemGroupSceneEnter(struct ItemGroupScene *work);
void UpdateItemGroupSceneEnter(struct ItemGroupScene *frames);
void SetupItemGroupSceneLeave(struct ItemGroupScene *frames);
void UpdateItemGroupSceneLeave(void);
void ResetKeyboardInput(void);
s32 GetKeyboardResult(void);
void SetKeyboardSizeKind(s32 sizeKind);
void SetKeyboardStartLayout(s32 layout);
void PrintKeyboardKeys(struct KeyboardScene *keyboard);
