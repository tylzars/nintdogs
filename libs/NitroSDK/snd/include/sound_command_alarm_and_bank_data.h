#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

BOOL SND_IsFinishedCommandTag(u32 tag);
s32 SND_GetCurrentCommandTag(void);

#ifdef __cplusplus
}
#endif
