#include "code_020c5204.h"
#include "sound_command_requests.h"

void SND_PauseSeq(u32 a, u32 b) {
    PushCommand_impl(4, a, b, 0, 0);
}

// Sets the tempo ratio of the player (a 2-byte value at offset 0x1a of its record).
void SND_SetPlayerTempoRatio(int playerNo, int ratio) {
    SNDi_SetPlayerParam(playerNo, 0x1a, ratio, 2);
}
