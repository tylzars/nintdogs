#include "code_02088618.h"
#include "card_locks_init_and_backup_identify.h"
#include "rom_archive_init_and_callbacks.h"
#include "code_02065134.h"
#include "code_02087f84.h"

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
