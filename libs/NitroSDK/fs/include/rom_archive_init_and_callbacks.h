#pragma once

#include "types.h"
#include "console_type_detection.h"
#include "sound_archive_open_and_lookup.h"

#define FS_MODE_NO_TABLES 2

#define ARCHIVE_RESULT_UNSUPPORTED 4

typedef struct OverlayTableImage {
    /* 00 */ u32 mData;
    /* 04 */ u32 mSize;
} OverlayTableImage;

static inline const CARDRomRegion *GetNameTableRegion(void) {
    return (const CARDRomRegion *) 0x027ffe40;
}

static inline const CARDRomRegion *GetFileTableRegion(void) {
    return (const CARDRomRegion *) 0x027ffe48;
}

#ifdef __cplusplus
extern "C" {
#endif

u32 FS_TryLoadTable(u32 mem, u32 size);
u32 SetDefaultFsDma(u32 dmaNo);
void FSi_InitRom(u32 dmaNo);
FSResult FSi_EmptyArchiveProc(FSFile *file, FSCommandType command);

#ifdef __cplusplus
}
#endif
