#pragma once

#include "types.h"
#include "rom_archive_init_and_callbacks.h"
#include "overlay_load_start_and_unload.h"

#ifdef __cplusplus
extern "C" {
#endif

u32 LoadOverlayImage(FSOverlayInfo *info);
u32 LoadOverlayInfo(FSOverlayInfo *info, u32 selector, u32 index);
u32 LoadOverlayInfoCore(FSOverlayInfo *info, u32 selector, u32 index, FSArchive *arc, u32 ovt9Offset, u32 ovt9Length,
                        u32 ovt7Offset, u32 ovt7Length);
void FS_GetOverlayFileID(FSFileID *fileID, FSOverlayInfo *info);
void FS_ClearOverlayImage(FSOverlayInfo *info);
s32 FSi_GetOverlayBinarySize(FSOverlayInfo *info);

#ifdef __cplusplus
}
#endif
