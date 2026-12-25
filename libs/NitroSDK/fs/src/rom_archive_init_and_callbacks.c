#include "rom_archive_init_and_callbacks.h"
#include "archive_suspend.h"
#include "archive_name_registration.h"
#include "Save/save_block_loading.h"
#include "card_enable_and_result.h"
#include "card_rom_backup_access.h"
#include "archive_resume_and_proc.h"
#include "archive_table_preload.h"
#include "archive_image_load.h"
#include "rom_dummy_read_callback.h"
#include "rom_archive_proc.h"
#include "rom_dummy_write_callback.h"
#include "rom_read_callback.h"
#include "file_open_read_and_seek.h"

#define ARCHIVE_PROC_WRITE_AND_RUN 0x602
#define ARCHIVE_PROC_ALL (-1)

FSResult FSi_RomArchiveProc(FSFile *file, FSCommandType command);
FSArchive fsi_arc_rom;
void SetArchiveProc(FSArchive *arc, FS_ARCHIVE_PROC_FUNC proc, u32 flags);
void InitArchive(FSArchive *arc);
s32 OS_GetLockID(void);
char gRomArchiveLabel[4] = "rom";

BOOL LoadArchive(FSArchive *arc, u8 *base, u32 fat, u32 fatSize, u32 fnt, u32 fntSize, FS_ARCHIVE_READ_FUNC read,
                 FS_ARCHIVE_WRITE_FUNC write);
u32 fsi_default_dma_no;
s32 ReadDummyCallback(FSArchive *arc, void *dst, u32 pos, u32 length);
void CARD_Init(void);
s32 WriteDummyCallback(FSArchive *arc, const void *src, u32 pos, u32 length);
u32 fsi_card_lock_id;
FSResult FSi_ReadRomCallback(FSArchive *archive, void *dst, u32 src, u32 len);
extern char gRomArchiveLabel[4];
OverlayTableImage fsi_ovt7;
OverlayTableImage fsi_ovt9;
u32 OS_DisableInterrupts(void);
u32 OS_RestoreInterrupts(u32 a);
BOOL ResumeArchive(FSArchive *arc);
u32 LoadArchiveTables(FSArchive *arc, u32 mem, u32 size);

// Archive callback that rejects every command.
FSResult FSi_EmptyArchiveProc(FSFile *file, FSCommandType command) {
    return ARCHIVE_RESULT_UNSUPPORTED;
}

void FSi_InitRom(u32 dmaNo) {
    fsi_default_dma_no = dmaNo;
    fsi_card_lock_id = OS_GetLockID();
    fsi_ovt9.mData = 0;
    fsi_ovt9.mSize = 0;
    fsi_ovt7.mData = 0;
    fsi_ovt7.mSize = 0;
    CARD_Init();
    InitArchive(&fsi_arc_rom);
    RegisterArchiveName(&fsi_arc_rom, gRomArchiveLabel, 3);
    if (SYSTEM_WORK_PTR->mWmBootBuf.mBootType == BOOT_TYPE_MULTIBOOT) {
        fsi_ovt9.mData = -1;
        fsi_ovt9.mSize = 0;
        fsi_ovt7.mData = -1;
        fsi_ovt7.mSize = 0;
        SetArchiveProc(&fsi_arc_rom, FSi_EmptyArchiveProc, ARCHIVE_PROC_ALL);
        LoadArchive(&fsi_arc_rom, NULL, 0, 0, 0, 0, ReadDummyCallback, WriteDummyCallback);
    } else {
        const CARDRomRegion *const nameTableRegion = GetNameTableRegion();
        const CARDRomRegion *const fileTableRegion = GetFileTableRegion();
        SetArchiveProc(&fsi_arc_rom, FSi_RomArchiveProc,
                       (1 << FS_COMMAND_WRITE) | (1 << ARCHIVE_COMMAND_START_RUN) | (1 << ARCHIVE_COMMAND_STOP_RUN));
        if (nameTableRegion->mOffset == -1 || nameTableRegion->mOffset == 0 || fileTableRegion->mOffset == -1 ||
            fileTableRegion->mOffset == 0) {
            return;
        }
        LoadArchive(&fsi_arc_rom, NULL, fileTableRegion->mOffset, fileTableRegion->mLength, nameTableRegion->mOffset,
                    nameTableRegion->mLength, FSi_ReadRomCallback, WriteDummyCallback);
    }
}

u32 SetDefaultFsDma(u32 dmaNo) {
    u32 enabled;
    u32 prevDmaNo;
    BOOL wasRunning;

    enabled = OS_DisableInterrupts();
    prevDmaNo = fsi_default_dma_no;
    wasRunning = SuspendArchive(&fsi_arc_rom);
    fsi_default_dma_no = dmaNo;
    if (wasRunning) {
        ResumeArchive(&fsi_arc_rom);
    }
    OS_RestoreInterrupts(enabled);
    return prevDmaNo;
}

// Copies the archive tables into the given memory.
u32 FS_TryLoadTable(u32 mem, u32 size) {
    return LoadArchiveTables(&fsi_arc_rom, mem, size);
}
