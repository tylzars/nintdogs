#pragma once

#include "types.h"
#include "thread_creation_and_scheduling.h"

#ifdef __cplusplus
extern "C" {
#endif

u32 OS_GetThreadPriority(OSThread *thread);

#ifdef __cplusplus
}
#endif
