#pragma once

#include "file_command_handlers.h"

extern FSArchive *arc_list;
extern FileCommandData gCurrentDirectory;

void FS_ReleaseArchiveName(FSArchive *arc);

static inline BOOL HasArchiveFlag_inline(FSArchive *archive, u32 flag) {
    return (archive->mFlag & flag) ? TRUE : FALSE;
}
