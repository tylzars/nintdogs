#include "sound_player_control.h"
#include "code_020703a4.h"

extern NNSSndPlayer sPlayer[32];

// Sets NNSSndPlayer.mAllocChBitFlag.
void NNS_SndPlayerSetAllocatableChannel(s32 index, s32 channels) {
    sPlayer[index].mAllocChBitFlag = channels;
}
