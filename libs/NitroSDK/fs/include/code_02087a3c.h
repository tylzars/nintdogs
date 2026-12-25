#pragma once

#include "sound_archive_open_and_lookup.h"

FSFile *NextCommand(FSArchive *arc);
void FSi_ExecuteAsyncCommand(FSFile *firstFile);
