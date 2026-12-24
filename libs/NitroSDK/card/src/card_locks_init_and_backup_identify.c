#include "card_locks_init_and_backup_identify.h"
#include "code_0207f07c.h"

void LockResource(u32 lockId, u32 target);

void CARD_LockRom(u16 lockId) {
    LockResource(lockId, 1);
    func_0207f098(lockId);
}
