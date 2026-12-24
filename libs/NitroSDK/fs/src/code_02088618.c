#include "code_02088618.h"

void CARD_LockRom(u16 lockId);
void CARD_UnlockRom(u16 a0);
extern u32 fsi_card_lock_id;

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
