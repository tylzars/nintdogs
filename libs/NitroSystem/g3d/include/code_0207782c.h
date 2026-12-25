#pragma once

#include "types.h"

// Words NNS_G3dGeBuffer can hold after its count.
#define GE_BUFFER_COMMAND_WORDS 0xc0

extern volatile u32 NNS_G3dFlagGXDmaAsync;
extern s32 *NNS_G3dGeBuffer;
extern BOOL NNS_G3dFlagUseFastDma;

void simpleUnlock_(s32 *target);
BOOL NNS_G3dGeUseFastDma(BOOL enabled);
void NNS_G3dGeSendDL(u8 *commands, u32 commandLength);
void NNS_G3dGeBufferOP_N();
