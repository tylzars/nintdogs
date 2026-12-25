#pragma once

#include "code_02002e40.h"
#include "cell_data_unpack.h"
#include "screen_data_unpack.h"
#include "graphic_resource_unpack.h"

#define TOUCH_STATE_DOWN 1
#define TOUCH_STATE_PRESSED 2
#define TOUCH_STATE_RELEASED 4

struct OamEntry;

#define OAM_BUFFER_CLEAR_VALUE 0xc0

struct EaseFunctions {
    /* 0 */ s32 (*mLinear)(s32);
    /* 4 */ s32 (*mSineIn)(s32);
    /* 8 */ s32 (*mSineOut)(s32);
    /* c */ s32 (*mSquare)(s32);
    /* 10 */ s32 (*mSquareRoot)(s32);
    /* 14 */ s32 (*mCube)(s32);
    /* 18 */ s32 (*mSineInOut)(s32);
    /* 1c */ s32 (*mSineInOutByCos)(s32);
    /* 20 */ s32 (*mCubeOutIn)(s32);
};

struct OamBuffer {
    /* 0 */ u16 mMaxEntries;
    /* 2 */ u16 mEntryCount;
    /* 4 */ struct OamEntry *mEntries;
};

struct TouchState {
    /* 0 */ u8 mX;
    /* 1 */ u8 mY;
    /* 2 */ u16 mFlags;
};

struct DebugMonitorGroup {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ u16 mGroupId;
    /* 6 */ u8 pad_06[0x2];
};

struct DebugMonitor {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x2];
    /* 0a */ u16 mCallbackCount;
    /* 0c */ u16 mEntryCount;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mGroupCount;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u16 mUnk_1e;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ void (**mCallbacks)();
    /* 2c */ s32 mEntries;
    /* 30 */ struct DebugMonitorGroup *mGroups;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
};

struct DebugMonitorParams {
    /* 0 */ u16 mGroupId;
    /* 2 */ u16 mUnk_02;
};

struct HeapGroupTag {
    /* 0 */ u8 *mName;
    /* 4 */ u16 mGroupId;
    /* 6 */ u16 mUnk_06;
};

struct NoneTagEntry {
    /* 00 */ u8 *mName;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u8 pad_1a[0x2];
    /* 1c */ s32 mUnk_1c;
};

extern struct EaseFunctions gEaseFunctions;
extern struct TouchState gTouchState;
extern struct DebugMonitor *gDebugMonitor;
extern u8 gDefaultHeapTagName[];
extern u8 gNoneTagName[];
extern NNSFndHeapHandle gTaggedHeap;
extern struct HeapGroupTag gHeapGroupTags[];
extern struct NoneTagEntry gNoneTagTable[];

s32 EaseLinear(s32 progress);
s32 EaseSineOut(s32 progress);
s32 EaseSineIn(s32 progress);
s32 EaseSineInOut(s32 progress);
s32 EaseSineInOutByCos(s32 progress);
s32 EaseSquare(s32 progress);
s32 EaseSquareRoot(s32 progress);
s32 EaseCube(s32 progress);
s32 EaseCubeOutIn(s32 progress);
struct OamBuffer *CreateOamBuffer(NNSFndHeapHandle heap, s32 maxEntries);
void AddOamBufferEntry(struct OamBuffer *buffer, struct OamEntry *source);
void AddOamBufferCell(struct OamBuffer *buffer, void *cell, s32 *mtx, void *trans, u16 affineIndex, s32 doubleAffine);
NNSG2dCellDataBank *LoadNcerData(NNSG2dBinaryFileHeader *file);
struct NNSG2dCharacterData *LoadNcgrData(NNSG2dBinaryFileHeader *file);
NNSG2dPaletteData *LoadNclrData(NNSG2dBinaryFileHeader *file);
s32 NormalizeAndGetLength(void *src, void *dst);
void InitHeapGroupTags();
struct DebugMonitor *CreateDebugMonitor(void *heap, struct DebugMonitorParams *params);
void NopInitDebugMonitorCallbacks();
void NopInitDebugMonitorEntries();
void NopInitDebugMonitorGroups();
struct DebugMonitor **ClearDebugMonitorPointer(void);
void NopDebugMonitorCallback(void);
void NopFieldDebugMonitorCallback(void);
void MeasureHeapUsage(void);
void MeasureVramUsage(void);
BOOL SetDebugMonitorCallback(u32 index, void (*callback)());
s32 GetDebugMonitorEntry(u32 index);
void NopSetDebugMonitorGroup();
s32 NopSetHeapGroupTag();
void ResetTouchState(struct TouchState *state);
void InitTouchState(void);
void UpdateTouchState(void);

static inline void ResetOamBuffer_inline(struct OamBuffer *buffer) {
    vu32 fillValue;

    buffer->mEntryCount = 0;
    fillValue = OAM_BUFFER_CLEAR_VALUE;
    MIi_CpuClear32(fillValue, buffer->mEntries, buffer->mMaxEntries << 3);
}
