#pragma once

#include "types.h"
#include "sound_archive_open_and_lookup.h"

typedef struct SyncReadParam {
    /* 00 */ FSArchive *mArc;
    /* 04 */ u32 mPos;
} SyncReadParam;

#ifdef __cplusplus
extern "C" {
#endif

s32 OpenFileDirectCommand(FSFile *file);
s32 OpenFileFastCommand(FSFile *file);

#ifdef __cplusplus
}
#endif
