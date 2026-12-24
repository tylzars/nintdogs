#pragma once

#include "types.h"
#include "sound_archive_open_and_lookup.h"

void SetArchiveProc(FSArchive *arc, FS_ARCHIVE_PROC_FUNC proc, u32 flags);
u32 ResumeArchive(FSArchive *arc);
