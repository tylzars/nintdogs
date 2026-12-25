#pragma once

#include "types.h"
#include "sound_archive_open_and_lookup.h"

void FSi_ExecuteAsyncCommand(FSFile *firstFile);
FSFile *NextCommand(FSArchive *arc);
