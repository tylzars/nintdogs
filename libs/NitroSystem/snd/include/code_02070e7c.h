#pragma once

#include "code_020703a4.h"

void NNS_SndPlayerMoveVolume(NNSSndSeqPlayer **handle, int target, int steps);
void NNS_SndPlayerSetInitialVolume(NNSSndSeqPlayer **handle, int volume);
NNSSndSeqPlayer *NNS_SndPlayerSetVolume(NNSSndSeqPlayer **handle, int volume);
void NNS_SndHandleReleaseSeq(NNSSndSeqPlayer **handle);
