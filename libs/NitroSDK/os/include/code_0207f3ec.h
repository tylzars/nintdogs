#pragma once

#include "types.h"
#include "thread_creation_and_scheduling.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 SetThreadPriority(OSThread *thread, u32 priority);

#ifdef __cplusplus
}
#endif
