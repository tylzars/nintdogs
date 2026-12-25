#pragma once

#include "types.h"

BOOL MicStartAutoSampling(void *buf, u32 size, u32 span, u8 flags);
BOOL MicStopAutoSampling(void);
