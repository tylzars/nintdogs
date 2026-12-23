#pragma once

#include "types.h"

// Packed viewport value of mPrmViewPort that covers the whole screen.
#define VIEWPORT_WHOLE_SCREEN 0xbfff0000
#ifdef __cplusplus
extern "C" {
#endif

void NNS_G3dGlbInit(void);

#ifdef __cplusplus
}
#endif
typedef struct Unk02150e60 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
} Unk02150e60;

extern Unk02150e60 data_02150e60;
