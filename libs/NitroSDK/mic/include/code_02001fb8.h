#pragma once

#include "types.h"

#define MIC_PXI_TAG 9
#define MIC_SHARED_LAST_ADDRESS ((vu32 *) 0x027fff90)
#define MIC_SHARED_SAMPLE ((vu16 *) 0x027fff94)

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
