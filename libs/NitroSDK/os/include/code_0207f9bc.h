#pragma once

#include "switch_thread_callback_setter.h"

s32 FindFreeThreadId(void);
void InsertThreadToList(OSThread *thread);
void RemoveThreadFromList(OSThread *thread);
