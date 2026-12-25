#pragma once

#include "file_command_handlers.h"

extern u8 gArchivePathDelimiter[];

BOOL ReadNextDirectoryItem(FSFile *file);
BOOL FindEntryByPath(FSFile *file);
BOOL BuildFullPath(FSFile *file);
