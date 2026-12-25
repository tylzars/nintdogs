#pragma once

#include "types.h"

BOOL PMi_Lock(void);
void PMi_WaitBusy(void);
void PMi_DummyCallback(u32 result, void *arg);
void PMi_CallCallbackAndUnlock(u32 result);
