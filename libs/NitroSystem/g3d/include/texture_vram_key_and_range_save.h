#pragma once

#include "types.h"

typedef struct NNSGfdFrmPlttVramManager {
    /* 00 */ u32 mLoAddr;
    /* 04 */ u32 mHiAddr;
    /* 08 */ u32 mSzTotal;
} NNSGfdFrmPlttVramManager;

#ifdef __cplusplus
extern "C" {
#endif

void NNS_GfdResetFrmPlttVramState(void);
void NNS_GfdGetFrmPlttVramState(u32 *a);

#ifdef __cplusplus
}
#endif
