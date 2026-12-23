#pragma once

#include "types.h"
#include "code_020879f4.h"

#define ARCHIVE_SYNC_COMMAND_BITS_MASK 0x1fc

#ifdef __cplusplus
extern "C" {
#endif

FSArchive *FS_FindArchive(const u8 *name, s32 nameLen);
s32 FSi_ReadMemoryCore(FSArchive *archive, void *dst, u32 pos, u32 size);
s32 WriteMemCallback(FSArchive *archive, const void *src, u32 pos, u32 size);
s32 ReadMemCallback(FSArchive *archive, void *dst, u32 pos, u32 size);
u32 FSi_GetPackedName(const u8 *name, s32 nameLen);
u32 SeekFile(FSFile *file, s32 offset, s32 mode);

#ifdef __cplusplus
}
#endif
