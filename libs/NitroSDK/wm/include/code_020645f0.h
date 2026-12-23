#pragma once

#include "types.h"
#include "code_02063de0.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 SetPortCallback(u16 port, WirelessMessageCallback callback, void *arg);
s32 SetIndCallback(WirelessMessageCallback callback);

#ifdef __cplusplus
}
#endif
