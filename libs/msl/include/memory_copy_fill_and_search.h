#pragma once

#include "types.h"

void *memcpy(void *dest, const void *source, u32 count);
char *memchr(const char *source, s32 value, s32 total);
s32 memcmp(void *left, void *right, s32 count);
s32 MbtowcSingleByte(u16 *dest, s32 *source, s32 limit);
s32 WctombSingleByte(char *dst, s32 wideChar);
