#pragma once

#include "file_command_handlers.h"

BOOL SendArchiveCommand(FSFile *file, u32 command);
void NotifyArchiveAsyncEnd(FSArchive *arc, s32 result);
