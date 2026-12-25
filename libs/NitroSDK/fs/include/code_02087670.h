#pragma once

#include "file_command_handlers.h"

extern FSArchive *arc_list;
extern FileCommandData gCurrentDirectory;

void FS_ReleaseArchiveName(FSArchive *arc);

static inline s32 HasArchiveFlag_inline(FSArchive *archive, u32 flag) {
    return (archive->mFlag & flag) ? 1 : 0;
}
