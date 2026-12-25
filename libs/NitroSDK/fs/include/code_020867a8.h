#pragma once

#include "file_command_handlers.h"

extern u8 gArchivePathDelimiter[];

s32 ReadNextDirectoryItem(FSFile *file);
s32 FindEntryByPath(FSFile *file);
s32 BuildFullPath(FSFile *file);
