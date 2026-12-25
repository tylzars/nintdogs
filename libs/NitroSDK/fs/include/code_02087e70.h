#pragma once

#include "sound_archive_open_and_lookup.h"

void FS_ReadFileAsync(void *file, void *dst, s32 length);
s32 FS_ReadFile(FSFile *file, void *dst, s32 length);
