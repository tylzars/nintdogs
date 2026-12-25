#pragma once

#include "file_command_handlers.h"

void InitArchive(FSArchive *arc);
u32 RegisterArchiveName(FSArchive *arc, const char *name, s32 nameLen);
