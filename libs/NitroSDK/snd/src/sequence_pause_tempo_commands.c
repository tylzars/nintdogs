#include "sequence_pause_tempo_commands.h"
#include "sound_command_requests.h"

// Pauses or resumes the sequence on the player.
void SND_PauseSeq(u32 playerNo, u32 pause) {
    PushCommand_impl(4, playerNo, pause, 0, 0);
}

// Sets the tempo ratio of the player (a 2-byte value at offset 0x1a of its record).
void SND_SetPlayerTempoRatio(int playerNo, int ratio) {
    SNDi_SetPlayerParam(playerNo, 0x1a, ratio, 2);
}
