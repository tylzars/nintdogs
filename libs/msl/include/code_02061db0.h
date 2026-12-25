#pragma once

#include "types.h"

extern void (*gRaiseHandlers[])(s32);

s32 raise(s32 signalNumber);
