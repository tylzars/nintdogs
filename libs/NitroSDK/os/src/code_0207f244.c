#include "code_0207f244.h"
#include "code_0207f254.h"
#include "lock_word_and_bus_ownership.h"

void func_0207f244(u16 a0, OSLockWord *a1, void (*a2)()) {
    OSi_DoLockByWord(a0, a1, a2, 0);
}
