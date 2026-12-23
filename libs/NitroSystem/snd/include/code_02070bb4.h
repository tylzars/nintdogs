#pragma once

#include "types.h"
#include "code_020703a4.h"

#ifdef __cplusplus
extern "C" {
#endif

BOOL NNS_SndPlayerWriteVariable(NNSSndSeqPlayer **handle, int variable, s16 value);
BOOL NNS_SndPlayerReadVariable(NNSSndSeqPlayer **handle, int variable, s16 *value);

#ifdef __cplusplus
}
#endif
