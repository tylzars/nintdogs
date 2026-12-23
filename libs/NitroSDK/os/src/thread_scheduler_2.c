#include "thread_scheduler_2.h"

u32 OS_GetThreadPriority(OSThread *thread) {
    return thread->mPriority;
}
