#pragma once

#include "types.h"
#include "frame_heap_create_allocate_and_free.h"
#include "screen_data_unpack.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
// ItemGroupScene.mState
#define ITEM_GROUP_STATE_INPUT 0
#define ITEM_GROUP_STATE_PICKED 1
#define ITEM_GROUP_STATE_BACK 2
#define ITEM_GROUP_STATE_DONE -1

struct RectTable;
struct Unk020fe530Y;
struct KeyboardScene;
struct ItemGroupScene;
struct Unk020ff1b4Y;
struct Console;
struct SceneHandlers;

struct Unk020fe530Y {
    /* 00 */ s32 pad_00[1];
    /* 04 */ struct RectTable *mUnk_04;
    /* 08 */ s32 pad_08[7];
    /* 24 */ s32 mUnk_24;
};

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
extern struct Console *gConsoleArchives;

void PrintKeyboardKeys(struct KeyboardScene *keyboard);
void SetKeyboardStartLayout(s32 layout);
void SetKeyboardSizeKind(s32 sizeKind);
s32 GetKeyboardResult(void);
void ResetKeyboardInput(void);
void UpdateItemGroupSceneLeave(void);
void SetupItemGroupSceneLeave(struct ItemGroupScene *frames);
void UpdateItemGroupSceneEnter(struct ItemGroupScene *frames);
void SetupItemGroupSceneEnter(struct ItemGroupScene *work);
void NopItemGroupSceneAfterTransfer(void);
void NopItemGroupSceneBeforeTransfer(void);
void UpdateItemGroupSceneMain(struct ItemGroupScene *work);
void SetupItemGroupSceneMain(struct ItemGroupScene *work);
void NopUpdateItemGroupScene(void);
void InitItemGroupScene(struct ItemGroupScene *param);
NNSFndHeapHandle GetConsoleArchiveHeap(void);
s32 IsConsoleHeapRecorded(void);
