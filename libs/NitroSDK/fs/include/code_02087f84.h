#pragma once

#include "types.h"
#include "sound_archive_open_and_lookup.h"

// Bits of FSFile.mStat.
enum {
    FILE_STATUS_BIT_BUSY = 0x1,
    FILE_STATUS_BIT_CANCEL = 0x2,
    FILE_STATUS_BIT_SYNC = 0x4,
    FILE_STATUS_BIT_ASYNC = 0x8,
    FILE_STATUS_BIT_IS_FILE = 0x10,
    FILE_STATUS_BIT_IS_DIRECTORY = 0x20,
    FILE_STATUS_BIT_STARTED = 0x40,
    FILE_STATUS_BIT_COMMAND_MASK = FILE_STATUS_BIT_BUSY | FILE_STATUS_BIT_CANCEL | FILE_STATUS_BIT_SYNC |
                                   FILE_STATUS_BIT_ASYNC | FILE_STATUS_BIT_STARTED,
};

typedef enum ArchiveCommand {
    ARCHIVE_COMMAND_INDEX_MOVE_DIR_CURSOR = 2,
    ARCHIVE_COMMAND_INDEX_LIST_DIR_ENTRY = 3,
    ARCHIVE_COMMAND_INDEX_OPEN_BY_RANGE = 7,
    ARCHIVE_COMMAND_INDEX_START_RUN = 9,
    ARCHIVE_COMMAND_INDEX_STOP_RUN = 10,
    ARCHIVE_COMMAND_INDEX_UNSET = 14
} ArchiveCommand;

#ifdef __cplusplus
extern "C" {
#endif

BOOL FS_CloseFile(FSFile *file);
BOOL FS_OpenFile(FSFile *file, const u8 *path);
u32 OpenFileFast(FSFile *file, FSFileID fileId);
u32 OpenFileDirect(FSFile *file, FSArchive *arc, u32 start, u32 end, u32 fileId);
u32 ConvertPathToFileID(FSFileID *fileId, const u8 *path);
s32 ReadFileCore(FSFile *file, void *dst, s32 len, u32 isAsync);
u32 FindPath(FSFile *file, const u8 *path, void *result, void *dir);
void InitFile(FSFile *file);
void FS_Init(u32 dmaNo);

#ifdef __cplusplus
}
#endif
