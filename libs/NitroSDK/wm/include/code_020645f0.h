#pragma once

#include "types.h"
#include "wireless_library_init_and_messaging.h"

s32 SetPortCallback(u16 port, WirelessMessageCallback callback, void *arg);
s32 SetIndCallback(WirelessMessageCallback callback);
