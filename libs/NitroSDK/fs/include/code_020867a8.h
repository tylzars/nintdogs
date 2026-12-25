#pragma once

#include "types.h"
#include "sound_archive_open_and_lookup.h"

struct FSDirEntry {
    /* 00 */ FileCommandData mUnk_00;
    /* 0c */ u32 mIsDirectory;
    /* 10 */ u32 mNameLength;
    /* 14 */ u8 mName[0x80];
};

extern u8 gArchivePathDelimiter[];

s32 BuildFullPath(FSFile *file);
s32 FindEntryByPath(FSFile *a0);
s32 ReadNextDirectoryItem(FSFile *file);
