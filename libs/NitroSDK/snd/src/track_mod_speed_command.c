#include "track_mod_speed_command.h"
#include "sound_command_requests.h"

// Sets the modulation speed of the tracks in trackBitMask (a 1-byte value at offset 0x19).
void SND_SetTrackModSpeed(int playerNo, u32 trackBitMask, int speed) {
    SNDi_SetTrackParam(playerNo, trackBitMask, 0x19, speed, 1);
}
