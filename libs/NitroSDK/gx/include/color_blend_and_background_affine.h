#pragma once

#include "types.h"

#define GX_DISPSTAT_VBLANK_IRQ 0x0008
#define GX_DISPCNT_MODE_MASK 0x30000
#define GX_DISPCNT_MODE_SHIFT 16
#define GX_DISPCNT_MODE_OFF 0
#define GX_DISPCNT_MODE_GRAPHICS 1

// Whole number to fixed-point and back (12 fraction bits).
#define INT_TO_Q12(x) ((x) << 12)

#ifdef __cplusplus
extern "C" {
#endif

void G2x_SetBlendBrightness_(vu16 *reg, u32 plane, s32 brightness);
void G2x_SetBlendAlpha_(vu16 *reg, u32 plane1, int plane2, u32 ev1, int ev2);
void G2x_SetBGyAffine_(vu16 *reg, const s32 *mtx, s32 centerX, s32 centerY, s32 x1, s32 y1);

#ifdef __cplusplus
}
#endif
