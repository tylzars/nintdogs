#include "archive_image_load.h"
#include "archive_find_memory_read.h"
#include "file_open_read_and_seek.h"

s32 ReadMemCallback(FSArchive *archive, void *dst, u32 pos, u32 size);
s32 WriteMemCallback(FSArchive *archive, const void *src, u32 pos, u32 size);

BOOL LoadArchive(FSArchive *arc, u8 *base, u32 fat, u32 fatSize, u32 fnt, u32 fntSize, FS_ARCHIVE_READ_FUNC read,
                 FS_ARCHIVE_WRITE_FUNC write) {
    arc->mBase = base;
    arc->mFatSize = fatSize;
    arc->mFatBak = fat;
    arc->mFat = arc->mFatBak;
    arc->mFntSize = fntSize;
    arc->mFntBak = fnt;
    arc->mFnt = arc->mFntBak;
    read = read != NULL ? read : ReadMemCallback;
    write = write != NULL ? write : WriteMemCallback;
    arc->mRead = read;
    arc->mWrite = write;
    arc->mTable = arc->mRead;
    arc->mLoadMem = 0;
    arc->mFlag |= ARCHIVE_FLAG_LOADED;
    return TRUE;
}
