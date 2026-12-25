#pragma once

#include "sound_archive_setup.h"
#include "model_set_and_texture_getters.h"

#define DISPLAY_BG0_DEFAULT_PRIORITY 0
#define DISPLAY_BG1_DEFAULT_PRIORITY 1
#define DISPLAY_BG23_DEFAULT_PRIORITY 2
#define BG23_MODE_TEXT 1
#define BG23_MODE_AFFINE 2
#define BG23_MODE_AFFINE_NO_CHAR_BASE 3
#define BG23_MODE_256_BMP 4
#define BG23_MODE_DC_BMP 5
#define BG23_MODE_NONE 6
#define BRIGHTNESS_FADE_FADED 0
#define BRIGHTNESS_FADE_TO_CLEAR 1
#define BRIGHTNESS_FADE_CLEAR 2
#define BRIGHTNESS_FADE_TO_FADED 3
#define BRIGHTNESS_LEVEL_CLEAR 0
#define BRIGHTNESS_LEVEL_FADED 0x10
#define DISPLAY_3D_CLEAR_COLOR 0x5000

#define FRAME_CALLBACK_PREPARE 0
#define FRAME_CALLBACK_FINISH 1
#define FRAME_CALLBACK_AFTER_WAIT 2
#define FRAME_CALLBACK_FRAME_END 3

#define DISPLAY_LAYER_NONE 0
#define DISPLAY_LAYER_BG0 1
#define DISPLAY_LAYER_BG1 2
#define DISPLAY_LAYER_BG2 4
#define DISPLAY_LAYER_BG3 8
#define DISPLAY_LAYER_OBJ 0x10

struct Bg23CntFields {
    /* 0 */ u16 mPriority;
    /* 2 */ u16 mMosaic;
    /* 4 */ u16 mScreenSize;
    /* 6 */ u16 mColorModeOrOverflowMode;
    /* 8 */ u16 mScreenBase;
    /* a */ u16 mCharBase;
};

struct Bg23Cnt {
    /* 0 */ s32 mMode;
    /* 4 */ struct Bg23CntFields mFields;
};

struct HeapGroupSize {
    /* 0 */ u16 mGroupId;
    /* 2 */ u16 mUnk_02;
    /* 4 */ s32 mSize;
    /* 8 */ s32 pad_08[1];
};

struct FrameCallbacks {
    /* 0 */ s32 (*mPrepareCallback)();
    /* 4 */ void (*mFinishCallback)();
    /* 8 */ s32 (*mAfterWaitCallback)();
    /* c */ void (*mFrameEndCallback)();
};

struct Bg01Cnt {
    /* 0 */ u16 mPriority;
    /* 2 */ u16 mMosaic;
    /* 4 */ u16 mScreenSize;
    /* 6 */ u16 mColorMode;
    /* 8 */ u16 mScreenBase;
    /* a */ u16 mCharBase;
    /* c */ u16 mExtPaletteSlot;
};

struct DisplaySettingsDesc {
    /* 00 */ u16 mWaitIrqCount;
    /* 02 */ u16 mMainDisplayMask;
    /* 04 */ u16 mSubDisplayMask;
    /* 06 */ u16 mDispMode;
    /* 08 */ u16 mMainBgMode;
    /* 0a */ u16 mBg0As;
    /* 0c */ u16 mSubBgMode;
    /* 0e */ u16 mBankForBG;
    /* 10 */ u16 mBankForOBJ;
    /* 12 */ u16 mBankForBGExtPltt;
    /* 14 */ u16 mBankForOBJExtPltt;
    /* 16 */ u16 mBankForTex;
    /* 18 */ u16 mBankForTexPltt;
    /* 1a */ u16 mBankForClearImage;
    /* 1c */ u16 mBankForSubBG;
    /* 1e */ u16 mBankForSubOBJ;
    /* 20 */ u16 mBankForSubBGExtPltt;
    /* 22 */ u16 mBankForSubOBJExtPltt;
    /* 24 */ u16 mBankForARM7;
    /* 26 */ u16 mBankForLCDC;
};

struct DisplayBgRecords {
    /* 00 */ struct Bg01Cnt mBg0;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ struct Bg01Cnt mBg1;
    /* 1e */ u8 pad_1e[0x2];
    /* 20 */ struct Bg23Cnt mBg2;
    /* 30 */ struct Bg23Cnt mBg3;
    /* 40 */ s32 mObjVRamModeChar;
    /* 44 */ s32 mObjVRamModeBmp;
};

struct DisplaySettings {
    /* 00 */ struct DisplaySettingsDesc mDesc;
    /* 28 */ s32 mFinishedFrames;
    /* 2c */ struct DisplayBgRecords mMainBgRecords;
    /* 74 */ struct G3xParams *mG3xParams;
    /* 78 */ struct DisplayBgRecords mSubBgRecords;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s64 mFrameStartTick;
    /* cc */ s64 mWaitEndTick;
    /* d4 */ s32 mTimeBeforeWait;
    /* d8 */ s32 mTimeSinceWaitEnd;
    /* dc */ s32 mTimeSinceFrameStart;
};

struct BrightnessFade {
    /* 00 */ u16 mIsWipe;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mState;
    /* 06 */ u16 mPositive;
    /* 08 */ s16 mFadeFrames;
    /* 0a */ s16 mFadeFrameCount;
    /* 0c */ u16 mScreen;
    /* 0e */ s16 mWipeDelayTimer;
    /* 10 */ void (*mUpdateCallback)(struct BrightnessFade *);
    /* 14 */ void (*mHBlankCallback)();
    /* 18 */ s16 mBrightness;
    /* 1a */ s8 mLineBrightness[0xc0];
};

struct G3xParams {
    /* 0 */ u16 mClearColor;
    /* 2 */ u8 mSortMode;
    /* 3 */ u8 mBufferMode;
    /* 4 */ u8 pad_04[0x4];
};

extern NNSFndHeapHandle gFieldHeapCopy;
extern struct DisplaySettings *gDisplaySettings;
extern struct BrightnessFade gSubBrightnessFade;
extern struct BrightnessFade gMainBrightnessFade;

void AddBlockSizeIfInGroup(NNSFndList *block, s32 heap, struct HeapGroupSize *groupSize);
NNSFndHeapHandle CreateExpHeapOverBlock(void *start, u32 size);
void InitHeapAllocator(void *allocator, void *heap, s32 alignment);
void *HeapAlloc(void *heap, u32 size);
void *HeapAllocAligned(void *heap, s32 size, s32 alignment);
s32 GetHeapFreeSize(void *heap);
s32 GetHeapGroupSize(NNSFndHeapHandle heap, s32 groupId);
void HeapDestroy(void *heap);
s32 HeapResizeBlock(void *heap, NNSG3dResFileHeader *block, u32 newSize);
NNSFndHeapHandle CreateExpHeapFromMaxFree(void *parent);
NNSFndHeapHandle CreateFrmHeapFromMaxFree(void *parent);
void *CreateFrmHeapFromFront(void *parent, s32 size);
s32 FrmHeapShrinkInParent(void *heap);
void SetFieldHeapCopy(NNSFndHeapHandle heap);
void ClearFieldHeapCopyPointer(void);
void VBlankIrqHandler(void);
void HBlankIrqHandler(void);
