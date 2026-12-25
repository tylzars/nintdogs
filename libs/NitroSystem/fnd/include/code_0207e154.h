#pragma once

#include "types.h"
#include "archive_memory_load.h"
#include "sound_archive_open_and_lookup.h"

struct ArchiveBlockHeader {
    /* 0 */ u32 mKind;
    /* 4 */ u32 mSize;
};

struct ArchiveFatBlock {
    /* 0 */ struct ArchiveBlockHeader mHeader;
    /* 8 */ u32 mUnk_08;
};

struct NNSFndArchive {
    /* 00 */ FSArchive mFsArchive;
    /* 50 */ NNSiFndArchiveHeader *mArcBinary;
    /* 54 */ struct ArchiveFatBlock *mFatData;
    /* 58 */ u8 *mFileImage;
};

s32 ArchiveLoadFromMemory(void *archive, char *name, NNSiFndArchiveHeader *header);
