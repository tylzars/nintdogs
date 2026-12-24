#pragma once

#define G3X_GXSTAT_BUSY 0x08000000
#define G3X_GXSTAT_ERROR_CLEAR 0x8000

void G3X_ResetMtxStack(void);
void G3X_InitMtxStack(void);
