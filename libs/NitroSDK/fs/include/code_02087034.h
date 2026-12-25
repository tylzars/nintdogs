#pragma once

#include "types.h"
#include "file_command_handlers.h"
#include "sound_archive_open_and_lookup.h"

struct Unk02086d84X;

void func_02087034(SyncReadParam *a0, void *a1, u32 a2);
s32 func_020870e4(FSFile *a0, u32 a1);
void func_02087274(FSFile *a0, FSResult a1);

extern s32 (*const data_02129310[])(FSFile *file);

static inline BOOL IsFileOpen_inline(FSFile *file) {
    return (file->mStat & 0x10) ? TRUE : FALSE;
}

static inline BOOL IsFileBusy_inline(FSFile *file) {
    return (file->mStat & 1) ? TRUE : FALSE;
}
