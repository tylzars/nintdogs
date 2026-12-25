#pragma once

#include "types.h"

// frames counted down after the scan reports a find
#define SCAN_FOUND_FRAMES 0x12c
extern s16 gScanFoundTimer;
extern void **gScanScreenView3d;

s32 RunScanScreen(void);
void NopScanScreenUpload(void);
void UpdateScanScreen(void);
void InitScanScreen(void);
