#pragma once

#include "code_02071050.h"

void NNS_SndStrmFreeChannel(NNSSndStrm *stream);
void NNS_SndStrmStart(NNSSndStrm *stream);
void NNS_SndStrmStop(NNSSndStrm *stream);
void NNS_SndStrmSetVolume(NNSSndStrm *stream, s32 volume);
void ForceStopStrm(NNSSndStrm *stream);
void ShutdownStrm(NNSSndStrm *stream);
