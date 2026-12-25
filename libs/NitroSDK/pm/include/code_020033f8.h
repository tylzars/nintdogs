#pragma once

#include "types.h"
#include "code_02071e20.h"
#include "model_set_and_texture_getters.h"
#include "code_0207d6f4.h"
#include "thread_creation_and_scheduling.h"
#include "frame_heap_create_allocate_and_free.h"
#include "code_020703a4.h"
#include "code_02085d14.h"
#include "screen_data_unpack.h"
#include "sound_archive_open_and_lookup.h"
#include "code_02002e40.h"

struct DisplaySettingsDesc;
struct BrightnessFade;
struct DisplayBgRecords;
struct DisplaySettings;
struct Bg23Cnt;
struct HeapGroupSize;
#define FRAME_CALLBACK_PREPARE 0
#define FRAME_CALLBACK_FINISH 1
#define FRAME_CALLBACK_AFTER_WAIT 2
#define FRAME_CALLBACK_FRAME_END 3
void InitBrightnessFades(void);
NNSFndHeapHandle CreateExpHeapOverBlock(void *start, u32 size);
void *HeapAlloc(void *heap, u32 size);
void HeapDestroy(void *heap);
NNSFndHeapHandle CreateExpHeapFromMaxFree(void *parent);
void VBlankIrqHandler(void);
void HBlankIrqHandler(void);
void InitDisplaySettingsDesc(struct DisplaySettingsDesc *desc);
void SetMainLineBrightness(struct BrightnessFade *fade, s32 line);
void SetSubLineBrightness(struct BrightnessFade *fade, s32 line);
struct BrightnessFade *InitBrightnessFade(struct BrightnessFade *fade, s32 screen);
void UpdateBrightnessFade(struct BrightnessFade *fade);
void UpdateBrightnessWipe(struct BrightnessFade *fade);
void StartBrightnessWipeToClear(struct BrightnessFade *fade);
void StartBrightnessWipeToFaded(struct BrightnessFade *fade);
s32 WaitIrqAndTurnOnDisplays(void);
void InitDisplayBgRecords(struct DisplayBgRecords *records, s32 bgMode);
void InitDisplaySettings(struct DisplaySettings *settings, struct DisplaySettingsDesc *desc);
struct DisplaySettings *CreateDisplaySettings(NNSFndHeapHandle heap, struct DisplaySettingsDesc *desc);
void SetBg0Record(struct DisplayBgRecords *records, s32 cntLow2, s32 cntMosaic, s32 cntVal14, s32 cntVal7, s32 cntVal8,
                  s32 cntVal2, s32 cntVal13);
void SetBg1Record(struct DisplayBgRecords *records, s32 cntLow2, s32 cntMosaic, s32 cntVal14, s32 cntVal7, s32 cntVal8,
                  s32 cntVal2, s32 cntVal13);
void SetBg2RecordParams(struct DisplayBgRecords *records, s32 cntLow2, s32 cntMosaic, s32 cntVal14, s32 cntVal7Or13,
                        s32 cntVal8, s32 cntVal2);
void SetBg3RecordParams(struct DisplayBgRecords *records, s32 cntLow2, s32 cntMosaic, s32 cntVal14, s32 cntVal7Or13,
                        s32 cntVal8, s32 cntVal2);
void SetBg2RecordMode4(struct DisplayBgRecords *records, s32 cntLow2, s32 cntMosaic, s32 cntVal14, s32 cntVal7Or13,
                       s32 cntVal8);
void SetBg3RecordMode4(struct DisplayBgRecords *records, s32 cntLow2, s32 cntMosaic, s32 cntVal14, s32 cntVal7Or13,
                       s32 cntVal8);
void SetBg3RecordMode5(struct DisplayBgRecords *records, s32 cntLow2, s32 cntMosaic, s32 cntVal14, s32 cntVal7Or13,
                       s32 cntVal8);
void SetG3xClearColor(struct DisplaySettings *settings, s32 clearColor);
void SetG3xSwapBits(struct DisplaySettings *settings, s32 sortMode, s32 bufferMode);
void SetSubObjVRamModeBmp(struct DisplaySettings *settings, s32 value);
void SetMainObjVRamModeChar(struct DisplaySettings *settings, s32 value);
void SetSubObjVRamModeChar(struct DisplaySettings *settings, s32 value);
void ApplyBg2Cnt(struct Bg23Cnt *cnt, s32 isMainScreen);
void ApplyBg3Cnt(struct Bg23Cnt *cnt, s32 isMainScreen);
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
void InitHeapAllocator(void *allocator, void *heap, s32 alignment);
void *HeapAllocAligned(void *heap, s32 size, s32 alignment);
s32 GetHeapFreeSize(void *heap);
s32 GetHeapGroupSize(NNSFndHeapHandle heap, s32 groupId);
s32 HeapResizeBlock(void *heap, NNSG3dResFileHeader *block, u32 newSize);
NNSFndHeapHandle CreateFrmHeapFromMaxFree(void *parent);
void *CreateFrmHeapFromFront(void *parent, s32 size);
s32 FrmHeapShrinkInParent(void *heap);
void SetFieldHeapCopy(NNSFndHeapHandle a0);
void ClearFieldHeapCopyPointer(void);

extern struct FrameCallbacks gFrameCallbacks;
void NopFrameCallback(void);
