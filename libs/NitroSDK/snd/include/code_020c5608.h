#pragma once

#include "types.h"
#include "code_020701bc.h"

#ifdef __cplusplus
extern "C" {
#endif

void SND_WaitForCommandProc(u32 tag);
BOOL SND_FlushCommand(u32 flags);
void SND_PushCommand(SNDCommand *command);

#ifdef __cplusplus
}
#endif
