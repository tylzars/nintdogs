#pragma once

#include "sound_archive_open_and_lookup.h"

void InitArchive(FSArchive *arc);
u32 RegisterArchiveName(FSArchive *arc, const char *name, s32 nameLen);
