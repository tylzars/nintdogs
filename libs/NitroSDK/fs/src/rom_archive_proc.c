#include "rom_archive_proc.h"
#include "card_rom_lock.h"
#include "rom_archive_init_and_callbacks.h"
#include "card_backup_lock.h"
#include "file_open_read_and_seek.h"

void CARD_LockRom(u16 lockId);
void CARD_UnlockRom(u16 lockId);

FSResult FSi_RomArchiveProc(FSFile *file, FSCommandType command) {
    switch (command) {
        case ARCHIVE_COMMAND_START_RUN:
            CARD_LockRom(fsi_card_lock_id);
            return ARCHIVE_RESULT_SUCCESS;
        case ARCHIVE_COMMAND_STOP_RUN:
            CARD_UnlockRom(fsi_card_lock_id);
            return ARCHIVE_RESULT_SUCCESS;
        case FS_COMMAND_WRITE:
            return ARCHIVE_RESULT_UNSUPPORTED;
        default:
            return ARCHIVE_RESULT_NOT_HANDLED;
    }
}
