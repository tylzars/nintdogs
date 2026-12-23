#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void SND_SetPlayerTempoRatio(int playerNo, int ratio);
void SND_PauseSeq(u32 a, u32 b);

#ifdef __cplusplus
}
#endif
