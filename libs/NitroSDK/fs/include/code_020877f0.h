#pragma once

#include "sound_archive_open_and_lookup.h"

u32 SendArchiveCommand(FSFile *file, u32 command);
void NotifyArchiveAsyncEnd(FSArchive *arc, s32 result);
