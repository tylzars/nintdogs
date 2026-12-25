#pragma once

#include "file_command_handlers.h"

FSFile *NextCommand(FSArchive *arc);
void FSi_ExecuteAsyncCommand(FSFile *firstFile);
