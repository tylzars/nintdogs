#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void OSi_CommonCallback(u32 tag, u32 data);
void OS_InitReset(void);

#ifdef __cplusplus
}
#endif
