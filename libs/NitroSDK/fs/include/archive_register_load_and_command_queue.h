#pragma once

#include "file_command_handlers.h"

u32 ResumeArchive(FSArchive *arc);
void SetArchiveProc(FSArchive *arc, FS_ARCHIVE_PROC_FUNC proc, u32 flags);
