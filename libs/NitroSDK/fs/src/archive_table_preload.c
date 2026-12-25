#include "archive_table_preload.h"
#include "card_rom_backup_access.h"
#include "archive_find_memory_read.h"
#include "file_read_calls.h"
#include "file_open_read_and_seek.h"

BOOL FS_CloseFile(FSFile *file);
void MI_CpuFill8(void *dstp, u32 data, u32 size);
s32 FSi_ReadMemoryCore(FSArchive *archive, void *dst, u32 pos, u32 size);
void InitFile(FSFile *file);
BOOL OpenFileDirect(FSFile *file, FSArchive *arc, u32 start, u32 end, u32 fileId);
s32 FS_ReadFile(FSFile *file, void *dst, s32 length);

u32 LoadArchiveTables(FSArchive *arc, u32 mem, u32 size) {
    FSFile file;
    u32 totalSize;
    u32 alignedSize;
    totalSize = (u32) (arc->mFatSize + arc->mFntSize + 0x20);
    alignedSize = (totalSize + 0x1f) & ~0x1f;
    totalSize = alignedSize;
    if (totalSize <= size) {
        u8 *cursor = (u8 *) ((mem + 0x1f) & ~0x1f);
        InitFile(&file);
        if (OpenFileDirect(&file, arc, arc->mFat, arc->mFat + arc->mFatSize, -1)) {
            if (FS_ReadFile(&file, cursor, arc->mFatSize) < 0) {
                MI_CpuFill8(cursor, 0, arc->mFatSize);
            }
            FS_CloseFile(&file);
        }
        arc->mFat = (u32) cursor;
        cursor += arc->mFatSize;
        if (OpenFileDirect(&file, arc, arc->mFnt, arc->mFnt + arc->mFntSize, -1)) {
            if (FS_ReadFile(&file, cursor, arc->mFntSize) < 0) {
                MI_CpuFill8(cursor, 0, arc->mFntSize);
            }
            FS_CloseFile(&file);
        }
        arc->mFnt = (u32) cursor;
        arc->mLoadMem = mem;
        arc->mTable = FSi_ReadMemoryCore;
        arc->mFlag |= ARCHIVE_FLAG_TABLES_LOADED;
    }
    return totalSize;
}
