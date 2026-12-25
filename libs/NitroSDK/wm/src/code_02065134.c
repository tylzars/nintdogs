#include "code_02065134.h"
#include "code_020653c8.h"
#include "code_0206546c.h"
#include "code_0207f07c.h"

void CARD_UnlockRom(u16 lockId) {
    OS_UnlockCard(lockId);
    UnlockResource(lockId, TRANSFER_TARGET_ROM);
}

void CARD_LockBackup(s32 lockId) {
    LockResource(lockId, TRANSFER_TARGET_BACKUP);
}

void CARD_UnlockBackup(s32 lockId) {
    UnlockResource(lockId, 2);
}
