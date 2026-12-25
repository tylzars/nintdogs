#pragma once

#include "types.h"

BOOL NNS_SndLockChannel(u32 channels);
void NNS_SndUnlockChannel(u32 channels);
BOOL NNS_SndLockCapture(u32 captures);
void NNS_SndUnlockCapture(u32 captures);
s32 NNS_SndAllocAlarm(void);
void NNS_SndFreeAlarm(s32 alarm);
void NNSi_SndInitResourceMgr(void);
