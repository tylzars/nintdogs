#pragma once

#include "code_020652a4.h"

s32 CARDi_Request(CARDiCommon *common, s32 reqType, s32 retryCount);
void OS_SpinWait(u32 cycle);
