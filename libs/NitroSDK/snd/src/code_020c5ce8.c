#include "code_020c5ce8.h"
#include "wireless_library_init_and_messaging.h"

SNDSharedWork *SNDi_SharedWork;

s32 func_020c5d64(void) {
    DC_InvalidateRange(SNDi_SharedWork, 0x280);
    return SNDi_SharedWork->mPlayerStatus;
}

s16 func_020c5d1c(s32 a0, s32 a1) {
    DC_InvalidateRange(SNDi_SharedWork, 0x280);
    return SNDi_SharedWork->mPlayer[a0].mVariable[a1];
}

u32 func_020c5ce8(void) {
    DC_InvalidateRange(SNDi_SharedWork, 0x280);
    return SNDi_SharedWork->mFinishCommandTag;
}
