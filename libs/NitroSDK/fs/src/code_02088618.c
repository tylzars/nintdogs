#include "code_02088618.h"
#include "card_locks_init_and_backup_identify.h"
#include "rom_archive_init_and_callbacks.h"
#include "code_02065134.h"

void CARD_LockRom(u16 lockId);
void CARD_UnlockRom(u16 lockId);

FSResult FSi_RomArchiveProc(FSFile *file, FSCommandType command) {
    switch (command) {
        case 9:
            CARD_LockRom(fsi_card_lock_id);
            return 0;
        case 10:
            CARD_UnlockRom(fsi_card_lock_id);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
