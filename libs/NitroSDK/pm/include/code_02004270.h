#pragma once

#include "sound_archive_setup.h"

struct DisplayBgRecords;
struct DisplaySettings;
struct DisplaySettingsDesc;
struct Bg23Cnt;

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
