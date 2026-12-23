#pragma once

#define G3X_GXSTAT_BUSY 0x08000000
#define G3X_GXSTAT_ERROR_CLEAR 0x8000

#ifdef __cplusplus
extern "C" {
#endif

void G3X_ResetMtxStack(void);
void G3X_InitMtxStack(void);

#ifdef __cplusplus
}
#endif
