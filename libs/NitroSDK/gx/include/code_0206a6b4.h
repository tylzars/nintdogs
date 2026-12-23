#pragma once

#include "registers.h"

#ifdef __cplusplus
extern "C" {
#endif

void G3X_SetClearColor(u32 rgb, u32 alpha, u16 depth, u32 polygonID, BOOL fog);
void G3X_SetToonTable(const u16 *toonTable);

#ifdef __cplusplus
}
#endif
