#pragma once

#include "overlay_load_start_and_unload.h"
#include "sound_archive_open_and_lookup.h"

#define ARCHIVE_SYNC_COMMANDS_MASK 0x1fc
#define ARCHIVE_NAME_SINGLE_CHAR_MAX 0xff
#define ARCHIVE_NAME_DOUBLE_CHAR_MAX 0xff00
#define FILE_DIR_ID_MASK 0xfff
#define DIR_ID_LOW12_MASK 0xfff

s32 FSi_GetOverlayBinarySize(FSOverlayInfo *info);
void FS_ClearOverlayImage(FSOverlayInfo *info);
void FS_GetOverlayFileID(FSFileID *fileID, FSOverlayInfo *info);
u32 LoadOverlayInfoCore(FSOverlayInfo *info, u32 selector, u32 index, FSArchive *arc, u32 ovt9Offset, u32 ovt9Length,
                        u32 ovt7Offset, u32 ovt7Length);
u32 LoadOverlayInfo(FSOverlayInfo *info, u32 selector, u32 index);
u32 LoadOverlayImage(FSOverlayInfo *info);
