#pragma once

#include "code_020703a4.h"

#define SOUND_SEQ_TYPE_ARCHIVE 2

#ifdef __cplusplus
extern "C" {
#endif

void NNS_SndPlayerSetSeqArcNo(NNSSndSeqPlayer **handle, int archive, int index);
void NNS_SndPlayerSetSeqNo(NNSSndSeqPlayer **handle, int number);

#ifdef __cplusplus
}
#endif
