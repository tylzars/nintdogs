#pragma once

#include "types.h"

int vsnprintf(char *buffer, u32 size, const char *format, u8 *args);
int snprintf(void *buf, u32 size, const void *fmt, ...);
