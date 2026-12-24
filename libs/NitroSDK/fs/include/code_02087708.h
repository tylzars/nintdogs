#pragma once

#include "types.h"
#include "sound_archive_open_and_lookup.h"

u32 RegisterArchiveName(FSArchive *arc, const u8 *name, s32 nameLen);
void InitArchive(FSArchive *arc);
