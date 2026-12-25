#pragma once

#include "code_02073090.h"

void NNSi_SndFaderUpdate(NNSSndFader *fade);
u32 NNSi_SndFaderIsFinished(NNSSndFader *fade);
NNSSndSeqArcSeqInfo *NNSi_SndSeqArcGetSeqInfo(NNSSndSeqArc *archive, s32 entry);
