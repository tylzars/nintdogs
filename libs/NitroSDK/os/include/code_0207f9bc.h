#pragma once

#include "thread_creation_and_scheduling.h"

s32 FindFreeThreadId(void);
void InsertThreadToList(OSThread *thread);
void RemoveThreadFromList(OSThread *thread);
