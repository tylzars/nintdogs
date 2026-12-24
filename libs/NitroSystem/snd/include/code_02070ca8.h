#pragma once

#include "code_020703a4.h"

#define SOUND_SEQ_TYPE_ARCHIVE 2

void NNS_SndPlayerSetSeqArcNo(NNSSndSeqPlayer **handle, int archive, int index);
void NNS_SndPlayerSetSeqNo(NNSSndSeqPlayer **handle, int number);
