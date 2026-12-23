#pragma once

#include "types.h"
#include "code_020703a4.h"
#include "code_02072b1c.h"
#include "code_02073090.h"

#ifdef __cplusplus
extern "C" {
#endif

NNSSndSeqArcSeqInfo *NNSi_SndSeqArcGetSeqInfo(NNSSndSeqArc *archive, s32 entry);
u32 NNSi_SndFaderIsFinished(NNSSndFader *fade);
void NNSi_SndFaderUpdate(NNSSndFader *fade);

#ifdef __cplusplus
}
#endif
