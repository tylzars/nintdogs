#pragma once

#include "file_command_handlers.h"

#define ARCHIVE_RESULT_RUNNING_IN_BACKGROUND 6

FSResult FSi_ReadRomCallback(FSArchive *archive, void *dst, u32 src, u32 len);
