#pragma once

#include "types.h"
#include "sound_archive_open_and_lookup.h"

#ifdef __cplusplus
extern "C" {
#endif

u32 LoadArchiveTables(FSArchive *arc, u32 mem, u32 size);

#ifdef __cplusplus
}
#endif
