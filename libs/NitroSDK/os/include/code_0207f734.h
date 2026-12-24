#pragma once

#include "types.h"
#include "thread_creation_and_scheduling.h"

void CreateThread(OSThread *thread, void (*proc)(void *), void *arg, void *stackTop, u32 stackSize, u32 priority);
