#pragma once

#include "file_command_handlers.h"

extern s32 (*const gFileCommandHandlers[])(FSFile *file);

void FSi_ReleaseCommand(FSFile *file, FSResult result);
s32 TranslateCommand(FSFile *file, u32 command);
void CopyArchiveTableBytes(SyncReadParam *param, void *dst, u32 length);

static inline BOOL IsFileOpen(FSFile *file) {
    return (file->mStat & 0x10) ? TRUE : FALSE;
}

static inline BOOL IsFileBusy_inline(FSFile *file) {
    return (file->mStat & 1) ? TRUE : FALSE;
}
