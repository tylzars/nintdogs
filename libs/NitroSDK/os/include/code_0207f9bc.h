#pragma once

#include "types.h"
#include "thread_creation_and_scheduling.h"

void RemoveThreadFromList(OSThread *thread);
void InsertThreadToList(OSThread *thread);
s32 FindFreeThreadId(void);
