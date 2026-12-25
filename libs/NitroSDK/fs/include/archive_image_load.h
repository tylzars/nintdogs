#pragma once

#include "file_command_handlers.h"

BOOL LoadArchive(FSArchive *arc, u8 *base, u32 fat, u32 fatSize, u32 fnt, u32 fntSize, FS_ARCHIVE_READ_FUNC read,
                 FS_ARCHIVE_WRITE_FUNC write);
