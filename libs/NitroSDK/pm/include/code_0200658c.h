#pragma once

#include "types.h"
#include "code_02071e20.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "cell_data_unpack.h"
#include "screen_data_unpack.h"
#include "graphic_resource_unpack.h"
#include "touch_panel_calibration_and_sampling.h"
#include "real_time_clock_requests.h"

struct OamBuffer;
struct OamEntry;
struct NNSG2dCharacterData;
struct DebugMonitor;
struct DebugMonitorParams;
struct TouchState;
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
