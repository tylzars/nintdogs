#include "code_0207f1a4.h"
#include "code_0207f1b4.h"
#include "lock_word_and_bus_ownership.h"

void func_0207f1a4(u16 a0, OSLockWord *a1, void (*a2)()) {
    OSi_DoUnlockByWord(a0, a1, a2, 0);
}
