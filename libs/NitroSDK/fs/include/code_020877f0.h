#pragma once

#include "types.h"
#include "sound_archive_open_and_lookup.h"

void NotifyArchiveAsyncEnd(FSArchive *arc, s32 result);
u32 SendArchiveCommand(FSFile *file, u32 command);
