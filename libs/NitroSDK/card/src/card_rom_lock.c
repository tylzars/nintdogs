#include "card_rom_lock.h"
#include "card_bus_lock.h"
#include "card_resource_lock.h"

void LockResource(u32 lockId, u32 target);

void CARD_LockRom(u16 lockId) {
    LockResource(lockId, 1);
    OS_LockCard(lockId);
}
