#include "code_0206fff8.h"

s32 gOwnIndex = -1;

void WBT_SetOwnAid(s32 index) {
    gOwnIndex = index;
}

u32 WBT_GetOwnAid(void) {
    return gOwnIndex;
}
