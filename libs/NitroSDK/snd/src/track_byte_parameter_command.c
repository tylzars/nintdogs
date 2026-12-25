#include "track_byte_parameter_command.h"
#include "sound_command_requests.h"

void SetTrackParam1a(s32 playerNo, s32 trackBitMask, s32 data) {
    SNDi_SetTrackParam(playerNo, trackBitMask, 0x1a, data, 1);
}
