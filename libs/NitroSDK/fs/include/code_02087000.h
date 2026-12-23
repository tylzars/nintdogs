#pragma once

#include "types.h"
#include "sound_archive_open_and_lookup.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 SetFileDirectoryByNumber(FSFile *file, u32 dirId);

#ifdef __cplusplus
}
#endif
