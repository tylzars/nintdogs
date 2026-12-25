#pragma once

#include "types.h"
#include "file_command_handlers.h"
#include "sound_archive_open_and_lookup.h"

struct Unk02086d84X;

void CopyArchiveTableBytes(SyncReadParam *a0, void *a1, u32 a2);
s32 TranslateCommand(FSFile *a0, u32 a1);
void FSi_ReleaseCommand(FSFile *file, FSResult result);

extern s32 (*const gFileCommandHandlers[])(FSFile *file);

static inline BOOL IsFileOpen_inline(FSFile *file) {
    return (file->mStat & 0x10) ? TRUE : FALSE;
}

static inline BOOL IsFileBusy_inline(FSFile *file) {
    return (file->mStat & 1) ? TRUE : FALSE;
}
