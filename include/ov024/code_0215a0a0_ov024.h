#pragma once

#include "types.h"

struct View3d;

// frames counted down after the scan reports a find
#define SCAN_FOUND_FRAMES 0x12c

extern s16 gScanFoundTimer;
extern struct View3d **gScanScreenView3d;

void InitScanScreen(void);
void UpdateScanScreen(void);
void NopScanScreenUpload(void);
s32 RunScanScreen(void);
