#pragma once

#include "types.h"
#include "code_0207cf7c.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 NNS_GfdRegisterNewVramTransferTask(u32 type, u32 dstAddr, void *pSrc, u32 szByte);
void NNS_GfdDoVramTransfer(void);
void NNS_GfdInitVramTransferManager(NNSGfdVramTransferTask *pTaskArray, u32 lengthOfArray);
s32 NNSi_GfdPopVramTransferTaskQueue(NNSGfdVramTransferTaskQueue *queue);

#ifdef __cplusplus
}
#endif
