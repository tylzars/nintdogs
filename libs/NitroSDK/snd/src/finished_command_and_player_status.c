#include "finished_command_and_player_status.h"
#include "wireless_library_init_and_messaging.h"

SNDSharedWork *SNDi_SharedWork;

s32 SND_GetPlayerStatus(void) {
    DC_InvalidateRange(SNDi_SharedWork, 0x280);
    return SNDi_SharedWork->mPlayerStatus;
}

s16 SND_GetPlayerLocalVariable(s32 playerNo, s32 varNo) {
    DC_InvalidateRange(SNDi_SharedWork, 0x280);
    return SNDi_SharedWork->mPlayer[playerNo].mVariable[varNo];
}

u32 SNDi_GetFinishedCommandTag(void) {
    DC_InvalidateRange(SNDi_SharedWork, 0x280);
    return SNDi_SharedWork->mFinishCommandTag;
}
