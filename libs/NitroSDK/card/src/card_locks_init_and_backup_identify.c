#include "card_locks_init_and_backup_identify.h"

s32 func_0207f098(u16 a0);
void LockResource(u32 lockId, u32 target);

void CARD_LockRom(u16 lockId) {
    LockResource(lockId, 1);
    func_0207f098(lockId);
}
