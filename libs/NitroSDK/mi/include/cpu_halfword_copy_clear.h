#pragma once

#include "types.h"

void MIi_CpuCopy16(const void *srcp, void *destp, s32 size);
void MIi_CpuClear16(u16 data, void *destp, s32 size);
s32 MIi_CpuCopyFast(void *src, void *dest, s32 size);
void MIi_CpuCopy32(const void *srcp, void *destp, u32 size);
s32 MIi_CpuClearFast(s32 data, void *dest, s32 size);
void MIi_CpuClear32(u32 data, void *dest, u32 size);
s32 MIi_CpuSend32(const void *srcp, volatile void *destp, u32 size);
