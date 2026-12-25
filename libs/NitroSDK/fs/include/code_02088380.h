#pragma once

#include "types.h"
#include "sound_archive_open_and_lookup.h"

void AppendFileLink(FSFile *file, FSFile *list);
void RemoveFileLink(FSFile *file);
