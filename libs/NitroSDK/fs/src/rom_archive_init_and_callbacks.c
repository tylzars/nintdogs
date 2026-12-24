#include "rom_archive_init_and_callbacks.h"
#include "code_02087354.h"

FSResult FSi_RomArchiveProc(FSFile *file, FSCommandType command);
extern FSArchive fsi_arc_rom;
void SetArchiveProc(FSArchive *arc, FS_ARCHIVE_PROC_FUNC proc, u32 flags);
void InitArchive(FSArchive *arc);
s32 OS_GetLockID(void);
u8 gRomArchiveLabel[4] = "rom";

u32 LoadArchive(FSArchive *arc, u8 *base, u32 fat, u32 fatSize, u32 fnt, u32 fntSize, FS_ARCHIVE_READ_FUNC read,
                FS_ARCHIVE_WRITE_FUNC write);
extern u32 fsi_default_dma_no;
s32 func_02088610(FSArchive *a0, void *a1, u32 a2, u32 a3);
u32 RegisterArchiveName(FSArchive *arc, const u8 *name, s32 nameLen);
void func_02065cc0(void);
s32 func_020886a8(FSArchive *a0, const void *a1, u32 a2, u32 a3);
extern u32 fsi_card_lock_id;
FSResult FSi_ReadRomCallback(FSArchive *archive, void *dst, u32 src, u32 len);
extern u8 gRomArchiveLabel[4];
extern OverlayTableImage fsi_ovt7;
extern OverlayTableImage fsi_ovt9;
u32 OS_DisableInterrupts(void);
u32 OS_RestoreInterrupts(u32 a);
u32 ResumeArchive(FSArchive *arc);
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
    func_02065cc0();
    InitArchive(&fsi_arc_rom);
    RegisterArchiveName(&fsi_arc_rom, gRomArchiveLabel, 3);
    if (SYSTEM_WORK_PTR->mWmBootBuf.mBootType == 2) {
        fsi_ovt9.mData = -1;
        fsi_ovt9.mSize = 0;
        fsi_ovt7.mData = -1;
        fsi_ovt7.mSize = 0;
        SetArchiveProc(&fsi_arc_rom, FSi_EmptyArchiveProc, -1);
        LoadArchive(&fsi_arc_rom, 0, 0, 0, 0, 0, func_02088610, func_020886a8);
    } else {
        const CARDRomRegion *const v1 = GetNameTableRegion();
        const CARDRomRegion *const v2 = GetFileTableRegion();
        SetArchiveProc(&fsi_arc_rom, FSi_RomArchiveProc, 0x602);
        if (v1->mOffset == -1 || v1->mOffset == 0 || v2->mOffset == -1 || v2->mOffset == 0) {
            return;
        }
        LoadArchive(&fsi_arc_rom, 0, v2->mOffset, v2->mLength, v1->mOffset, v1->mLength, FSi_ReadRomCallback,
                    func_020886a8);
    }
}

u32 SetDefaultFsDma(u32 dmaNo) {
    u32 enabled;
    u32 prevDmaNo;
    u32 wasRunning;

    enabled = OS_DisableInterrupts();
    prevDmaNo = fsi_default_dma_no;
    wasRunning = func_02087354(&fsi_arc_rom);
    fsi_default_dma_no = dmaNo;
    if (wasRunning != 0) {
        ResumeArchive(&fsi_arc_rom);
    }
    OS_RestoreInterrupts(enabled);
    return prevDmaNo;
}

// Copies the archive tables into the given memory.
u32 FS_TryLoadTable(u32 mem, u32 size) {
    return LoadArchiveTables(&fsi_arc_rom, mem, size);
}
