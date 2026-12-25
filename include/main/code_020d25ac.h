#pragma once

#include "types.h"

struct SaveArea;

void WriteSaveBufferFooter(s32 *buffer, s32 size, BOOL isValid);
void *GetSaveEntryData(struct SaveArea *block, s32 index);
void *GetSaveMirrorData(struct SaveArea *block, s32 index);
struct SaveArea *GetSaveBlock(s32 kind, s32 index);
void WriteSaveDataAsync(s32 cardOffset, void *data, s32 size, void (*callback)(void *), void *callbackArg);
BOOL UpdateSaveQueue(BOOL noWait);
