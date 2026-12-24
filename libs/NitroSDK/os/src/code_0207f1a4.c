#include "code_0207f1a4.h"
#include "code_0207f1b4.h"
#include "lock_word_and_bus_ownership.h"

// non-matching: size: 8 bytes larger (0x18 vs 0x10); 3 words differ (first +0x0)
void func_0207f1a4(s32 a0, OSLockWord *a1, void (*a2)()) {
    OSi_DoUnlockByWord(a0, a1, a2, 0);
}
