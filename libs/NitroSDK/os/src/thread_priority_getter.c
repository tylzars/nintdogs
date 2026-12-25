#include "thread_priority_getter.h"

u32 OS_GetThreadPriority(OSThread *thread) {
    return thread->mPriority;
}
