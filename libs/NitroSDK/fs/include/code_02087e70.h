#pragma once

#include "types.h"
#include "sound_archive_open_and_lookup.h"

struct Unk02140fe8;

s32 FS_ReadFile(FSFile *file, void *dst, s32 length);
void FS_ReadFileAsync(void *file, void *dst, s32 length);
