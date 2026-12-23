#pragma once

#include "types.h"
#include "thread_creation_and_scheduling.h"

#ifdef __cplusplus
extern "C" {
#endif

void RemoveThreadFromList(OSThread *thread);
void InsertThreadToList(OSThread *thread);
s32 FindFreeThreadId(void);

#ifdef __cplusplus
}
#endif
