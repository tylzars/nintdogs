#pragma once

#include "types.h"

typedef struct MICAutoParam {
    /* 00 */ u32 mType;
    /* 04 */ void *mBuffer;
    /* 08 */ u32 mSize;
    /* 0c */ u32 mRate;
    /* 10 */ u32 mLoopEnable;
    /* 14 */ void (*mFullCallback)(u32, u32);
    /* 18 */ u32 mFullArg;
} MICAutoParam;

#ifdef __cplusplus
extern "C" {
#endif

u32 MIC_StartAutoSampling(MICAutoParam *param);

#ifdef __cplusplus
}
#endif
