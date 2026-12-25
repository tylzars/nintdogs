#pragma once

#include "types.h"
#include "code_0207d6f4.h"
#include "thread_creation_and_scheduling.h"
#include "frame_heap_create_allocate_and_free.h"
#include "code_020703a4.h"
#include "code_02085d14.h"
#include "screen_data_unpack.h"
#include "sound_archive_open_and_lookup.h"

BOOL *EnableDebugText(void);
void UploadDebugTextScreen(void);
void DisableDebugText(void);
void ClearDebugText(void);
void PrintDebugText(u8 x, u8 y, const char *format, ...);
void LoadDebugFont(void *heap, char *charPath, char *palettePath);
