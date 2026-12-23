#pragma once

#include "types.h"
#include "sound_archive_open_and_lookup.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 WriteAtFilePosition(FSFile *file);
s32 ReadAtFilePosition(FSFile *file);

#ifdef __cplusplus
}
#endif
