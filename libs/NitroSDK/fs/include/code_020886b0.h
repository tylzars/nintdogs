#pragma once

#include "types.h"
#include "sound_archive_open_and_lookup.h"

#define ARCHIVE_RESULT_RUNNING_IN_BACKGROUND 6

#ifdef __cplusplus
extern "C" {
#endif

FSResult FSi_ReadRomCallback(FSArchive *archive, void *dst, u32 src, u32 len);

#ifdef __cplusplus
}
#endif
