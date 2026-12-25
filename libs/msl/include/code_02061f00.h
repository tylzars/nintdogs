#pragma once

#include "types.h"

char *strcpy(char *dst, const char *src);
char *strncpy(void *dst, const void *src, u32 count);
s32 strcmp(const char *left, const char *right);
char *strchr(const char *string, s32 chr);
