#pragma once

#include "sound_archive_open_and_lookup.h"

u32 ResumeArchive(FSArchive *arc);
void SetArchiveProc(FSArchive *arc, FS_ARCHIVE_PROC_FUNC proc, u32 flags);
