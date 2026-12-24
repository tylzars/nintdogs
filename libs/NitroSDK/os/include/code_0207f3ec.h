#pragma once

#include "types.h"
#include "thread_creation_and_scheduling.h"

extern OSThread gIdleThread;

s32 SetThreadPriority(OSThread *thread, u32 priority);
