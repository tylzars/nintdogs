#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void PMi_SendPxiData(u32 data);
u32 PM_GetBackLight(u32 *top, u32 *bottom);

#ifdef __cplusplus
}
#endif
