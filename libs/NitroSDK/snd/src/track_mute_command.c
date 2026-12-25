#include "track_mute_command.h"
#include "sound_command_requests.h"

// Sets the mute mode of the tracks in trackBitMask.
void SND_SetTrackMuteEx(int playerNo, u32 trackBitMask, int mute) {
    PushCommand_impl(8, playerNo, trackBitMask, mute, 0);
}
