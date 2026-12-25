#include "code_020886b0.h"
#include "code_02065508.h"
#include "code_020886fc.h"
#include "rom_archive_init_and_callbacks.h"

void CARDi_ReadRom(u32 dma, u32 src, u8 *dst, u32 len, void (*callback)(void *), void *callbackArg, BOOL isAsync);
void OnRomReadDone(void *arc);

// Archive read callback that reads from the card in the background.
FSResult FSi_ReadRomCallback(FSArchive *archive, void *dst, u32 src, u32 len) {
    CARDi_ReadRom(fsi_default_dma_no, src, dst, len, OnRomReadDone, archive, TRUE);
    return ARCHIVE_RESULT_RUNNING_IN_BACKGROUND;
}
