#include "code_0207f07c.h"
#include "code_0207f1a4.h"
#include "code_0207f244.h"
#include "lock_word_and_bus_ownership.h"

void func_0207f098(u16 a0) {
    func_0207f244(a0, (OSLockWord *) 0x27fffe0, OSi_AllocateCardBus);
}

void func_0207f07c(u16 a0) {
    func_0207f1a4(a0, (OSLockWord *) 0x27fffe0, OSi_FreeCardBus);
}
