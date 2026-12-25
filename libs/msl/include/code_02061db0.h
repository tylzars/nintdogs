#pragma once

#include "types.h"

extern void (*gRaiseHandlers[])(s32);

s32 raise(s32 signalNumber);
char *strchr(const char *string, s32 chr);
s32 strcmp(const char *left, const char *right);
char *strncpy(void *dst, const void *src, u32 count);
char *strcpy(char *dst, const char *src);
