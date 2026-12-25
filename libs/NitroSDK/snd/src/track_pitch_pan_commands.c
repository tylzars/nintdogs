#include "track_pitch_pan_commands.h"
#include "sound_command_requests.h"

void SNDi_SetTrackParam(int playerNo, u32 trackBitMask, u32 offset, u32 data, int size);

// Sets the pitch of the tracks in trackBitMask (a 2-byte value at offset 0xc).
void SND_SetTrackPitch(int playerNo, u32 trackBitMask, int pitch) {
    SNDi_SetTrackParam(playerNo, trackBitMask, 0xc, pitch, 2);
}

// Sets the pan of the tracks in trackBitMask (a 1-byte value at offset 9).
void SND_SetTrackPan(int playerNo, u32 trackBitMask, int pan) {
    SNDi_SetTrackParam(playerNo, trackBitMask, 9, pan, 1);
}
