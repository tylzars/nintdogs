#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"

#define RENDER_GLOBALS_INV_CAMERA_CACHED 0x8
#ifdef __cplusplus
extern "C" {
#endif

void calcSrtCameraMtx_(void);
MtxFx43 *NNS_G3dGlbGetInvV(void);

#ifdef __cplusplus
}
#endif
typedef struct Unk02150f88 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
} Unk02150f88;

extern Unk02150f88 data_02150f88;
