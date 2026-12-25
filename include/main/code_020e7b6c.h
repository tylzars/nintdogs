#pragma once

#include "types.h"

extern struct SaveScreen *gSaveScreen;

void UpdateSaveScreen(void);
void UploadSaveScreen(void);
s32 RunSaveScreen(void);
