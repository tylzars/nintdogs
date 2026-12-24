#pragma once

#include "types.h"

s32 WctombSingleByte(char *dst, s32 wideChar);
s32 MbtowcSingleByte(u16 *dest, s32 *source, s32 limit);
s32 memcmp(void *left, void *right, s32 count);
char *memchr(const char *source, s32 value, s32 total);
void *memcpy(void *a0, const void *a1, u32 a2);
