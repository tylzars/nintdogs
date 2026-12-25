#include "track_volume_variable_commands.h"
#include "sound_command_requests.h"

// Sets local variable varNo of the player.
void SND_SetPlayerLocalVariable(int playerNo, int varNo, int var) {
    PushCommand_impl(0xa, playerNo, varNo, var, 0);
}

// Sets global variable varNo.
void SND_SetPlayerGlobalVariable(u32 varNo, u32 var) {
    PushCommand_impl(0xb, varNo, var, 0, 0);
}

// Sets the volume of the tracks in trackBitMask (a 2-byte value at offset 0xa).
void SND_SetTrackVolume(int playerNo, u32 trackBitMask, int volume) {
    SNDi_SetTrackParam(playerNo, trackBitMask, 0xa, volume, 2);
}
