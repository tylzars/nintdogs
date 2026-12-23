#pragma once

#include "console_type_detection.h"

#ifdef __cplusplus
extern "C" {
#endif

void *OS_GetArenaLo(OSArenaId id);
void *OS_GetArenaHi(OSArenaId id);

#ifdef __cplusplus
}
#endif
