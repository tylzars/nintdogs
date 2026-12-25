#pragma once

#include "types.h"
#include "sound_archive_open_and_lookup.h"

extern FSArchive *arc_list;
extern FileCommandData gCurrentDirectory;

void func_02087670(FSArchive *a0);

static inline s32 HasArchiveFlag_inline(FSArchive *archive, u32 flag) {
    return (archive->mFlag & flag) ? 1 : 0;
}
