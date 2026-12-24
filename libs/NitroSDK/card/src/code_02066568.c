#include "code_02066568.h"

void func_02066578(s32 (*a0)()) {
    gRemovalCallback = a0;
}

s32 func_02066568(void) {
    return gRemovalSeen;
}
