#include "card_backup_lock.h"
#include "card_resource_unlock.h"
#include "card_resource_lock.h"
#include "card_bus_lock.h"

void CARD_UnlockRom(u16 lockId) {
    OS_UnlockCard(lockId);
    UnlockResource(lockId, LOCK_TARGET_ROM);
}

void CARD_LockBackup(s32 lockId) {
    LockResource(lockId, LOCK_TARGET_BACKUP);
}

void CARD_UnlockBackup(s32 lockId) {
    UnlockResource(lockId, 2);
}
