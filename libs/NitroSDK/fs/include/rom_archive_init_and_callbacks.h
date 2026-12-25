#pragma once

#include "console_type_detection.h"
#include "sound_archive_open_and_lookup.h"

#define FS_MODE_NO_TABLES 2

#define ARCHIVE_RESULT_UNSUPPORTED 4

typedef struct OverlayTableImage {
    /* 00 */ u32 mData;
    /* 04 */ u32 mSize;
} OverlayTableImage;

extern u32 fsi_card_lock_id;
extern u32 fsi_default_dma_no;
extern FSArchive fsi_arc_rom;
extern OverlayTableImage fsi_ovt7;
extern OverlayTableImage fsi_ovt9;

FSResult FSi_EmptyArchiveProc(FSFile *file, FSCommandType command);
void FSi_InitRom(u32 dmaNo);
u32 SetDefaultFsDma(u32 dmaNo);
u32 FS_TryLoadTable(u32 mem, u32 size);

static inline const CARDRomRegion *GetNameTableRegion(void) {
    return (const CARDRomRegion *) 0x027ffe40;
}

static inline const CARDRomRegion *GetFileTableRegion(void) {
    return (const CARDRomRegion *) 0x027ffe48;
}
