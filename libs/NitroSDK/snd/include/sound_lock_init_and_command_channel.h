#pragma once

#include "code_020701bc.h"

#ifdef __cplusplus
extern "C" {
#endif

void SND_Init(void);
SNDCommand *AllocCommand(void);
void RequestCommandProc(void);

#ifdef __cplusplus
}
#endif
