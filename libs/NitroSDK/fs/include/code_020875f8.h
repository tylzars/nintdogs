#pragma once

#include "types.h"
#include "sound_archive_open_and_lookup.h"

#ifdef __cplusplus
extern "C" {
#endif

u32 LoadArchive(FSArchive *arc, u8 *base, u32 fat, u32 fatSize, u32 fnt, u32 fntSize, FS_ARCHIVE_READ_FUNC read,
                FS_ARCHIVE_WRITE_FUNC i);

#ifdef __cplusplus
}
#endif
