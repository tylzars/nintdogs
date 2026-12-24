#include "code_02070ddc.h"
#include "code_020c514c.h"
#include "finished_command_and_player_status.h"

// Sets the volume of the tracks selected by tracks, converted to a decibel value.
void NNS_SndPlayerSetTrackVolume(NNSSndSeqPlayer **handle, u32 tracks, int volume) {
    NNSSndSeqPlayer *seq = *handle;

    if (seq == 0) {
        return;
    }
    SND_SetTrackVolume(seq->mPlayerNo, tracks, gVolumeDecibelTable[volume]);
}
