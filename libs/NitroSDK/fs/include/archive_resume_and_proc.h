#pragma once

#include "file_command_handlers.h"

BOOL ResumeArchive(FSArchive *arc);
void SetArchiveProc(FSArchive *arc, FS_ARCHIVE_PROC_FUNC proc, u32 flags);
