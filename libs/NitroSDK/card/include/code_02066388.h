#pragma once

#include "types.h"
#include "code_020653c8.h"

void OS_SpinWait(u32 a0);

s32 CARDi_Request(CARDiCommon *common, s32 reqType, s32 retryCount);
