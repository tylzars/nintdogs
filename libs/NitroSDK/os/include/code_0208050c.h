#pragma once

#include "console_type_detection.h"

#define OS_ARENA_INFO_BASE 0x27ffda0

#ifdef __cplusplus
extern "C" {
#endif

void *OS_GetArenaLo(OSArenaId id);
void *OS_GetArenaHi(OSArenaId id);

#ifdef __cplusplus
}
#endif
