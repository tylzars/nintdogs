#pragma once

#include "code_02071e20.h"
#include "model_set_and_texture_getters.h"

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

extern struct FrameCallbacks gFrameCallbacks;
extern NNSFndHeapHandle gFieldHeapCopy;
extern struct DisplaySettings *gDisplaySettings;
extern struct BrightnessFade gSubBrightnessFade;
extern struct BrightnessFade gMainBrightnessFade;

void NopFrameCallback(void);
void InitDisplaySettingsDesc(struct DisplaySettingsDesc *desc);
void SetMainLineBrightness(struct BrightnessFade *fade, s32 line);
void SetSubLineBrightness(struct BrightnessFade *fade, s32 line);
struct BrightnessFade *InitBrightnessFade(struct BrightnessFade *fade, s32 screen);
void UpdateBrightnessFade(struct BrightnessFade *fade);
void UpdateBrightnessWipe(struct BrightnessFade *fade);
void StartBrightnessWipeToClear(struct BrightnessFade *fade);
void StartBrightnessWipeToFaded(struct BrightnessFade *fade);
void InitBrightnessFades(void);
s32 WaitIrqAndTurnOnDisplays(void);
void InitDisplayBgRecords(struct DisplayBgRecords *records, s32 bgMode);
void InitDisplaySettings(struct DisplaySettings *settings, struct DisplaySettingsDesc *desc);
struct DisplaySettings *CreateDisplaySettings(NNSFndHeapHandle heap, struct DisplaySettingsDesc *desc);
void SetBg0Record(struct DisplayBgRecords *records, s32 priority, s32 mosaic, s32 screenSize, s32 colorMode,
                  s32 screenBase, s32 charBase, s32 extPaletteSlot);
void SetBg1Record(struct DisplayBgRecords *records, s32 priority, s32 mosaic, s32 screenSize, s32 colorMode,
                  s32 screenBase, s32 charBase, s32 extPaletteSlot);
void SetBg2RecordParams(struct DisplayBgRecords *records, s32 priority, s32 mosaic, s32 screenSize,
                        s32 colorModeOrOverflowMode, s32 screenBase, s32 charBase);
void SetBg3RecordParams(struct DisplayBgRecords *records, s32 priority, s32 mosaic, s32 screenSize,
                        s32 colorModeOrOverflowMode, s32 screenBase, s32 charBase);
void SetBg2RecordMode4(struct DisplayBgRecords *records, s32 priority, s32 mosaic, s32 screenSize,
                       s32 colorModeOrOverflowMode, s32 screenBase);
void SetBg3RecordMode4(struct DisplayBgRecords *records, s32 priority, s32 mosaic, s32 screenSize,
                       s32 colorModeOrOverflowMode, s32 screenBase);
void SetBg3RecordMode5(struct DisplayBgRecords *records, s32 priority, s32 mosaic, s32 screenSize,
                       s32 colorModeOrOverflowMode, s32 screenBase);
void SetG3xClearColor(struct DisplaySettings *settings, s32 clearColor);
void SetG3xSwapBits(struct DisplaySettings *settings, s32 sortMode, s32 bufferMode);
void SetSubObjVRamModeBmp(struct DisplaySettings *settings, s32 value);
void SetMainObjVRamModeChar(struct DisplaySettings *settings, s32 value);
void SetSubObjVRamModeChar(struct DisplaySettings *settings, s32 value);
void ApplyBg2Cnt(struct Bg23Cnt *cnt, BOOL isMainScreen);
void ApplyBg3Cnt(struct Bg23Cnt *cnt, BOOL isMainScreen);
s32 InitDisplayFromSettings(struct DisplaySettings *settings);
struct DisplaySettings **DisableAllBanksAndNullDisplaySettings(void);
s32 RunFrames(s32 frameCount);
s32 PrepareDisplayFrame(void);
s32 FinishDisplayFrame(void);
s32 RecordFrameTimes(void);
s32 RecordFrameTimesNoCallback(void);
s32 StartFadeToClear(s16 frameCount);
s32 StartMainFadeToClear(s16 frameCount);
s32 StartSubFadeToClear(s16 frameCount);
void StartWipeToClear(void);
void StartFadeToFadedNegative(s16 frameCount);
void StartFadeToFadedPositive(s16 frameCount);
void StartMainFadeToFadedPositive(s16 frameCount);
void StartSubFadeToFadedPositive(s16 frameCount);
void StartWipeToFaded(void);
s32 RunFramesUntilFaded(void (*updateFunc)(), void (*afterFunc)());
BOOL AreBrightnessFadesFaded(void);
BOOL IsMainBrightnessFadeFaded(void);
BOOL IsSubBrightnessFadeFaded(void);
BOOL AreBrightnessFadesClear(void);
BOOL IsMainBrightnessFadeClear(void);
BOOL IsSubBrightnessFadeClear(void);
void SetFrameCallback(s32 phase, void (*callback)());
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
