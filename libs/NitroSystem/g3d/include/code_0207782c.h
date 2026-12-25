#pragma once

#include "types.h"

extern volatile u32 NNS_G3dFlagGXDmaAsync;
extern s32 *NNS_G3dGeBuffer;
extern s32 NNS_G3dFlagUseFastDma;

void NNS_G3dGeBufferOP_N();
void NNS_G3dGeSendDL(u8 *commands, u32 commandLength);
s32 NNS_G3dGeUseFastDma(s32 enabled);
void simpleUnlock_(s32 *target);
