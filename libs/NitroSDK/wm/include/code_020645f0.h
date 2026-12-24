#pragma once

#include "types.h"
#include "code_02063de0.h"

s32 SetPortCallback(u16 port, WirelessMessageCallback callback, void *arg);
s32 SetIndCallback(WirelessMessageCallback callback);
