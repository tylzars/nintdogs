#pragma once

#include "sound_archive_open_and_lookup.h"

#define ARCHIVE_SYNC_COMMAND_BITS_MASK 0x1fc

u32 SeekFile(FSFile *file, s32 offset, s32 mode);
u32 FSi_GetPackedName(const u8 *name, s32 nameLen);
s32 ReadMemCallback(FSArchive *archive, void *dst, u32 pos, u32 size);
s32 WriteMemCallback(FSArchive *archive, const void *src, u32 pos, u32 size);
s32 FSi_ReadMemoryCore(FSArchive *archive, void *dst, u32 pos, u32 size);
FSArchive *FS_FindArchive(const char *name, s32 nameLen);
