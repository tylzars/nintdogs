#pragma once

#include "types.h"

typedef struct NNSG2dPaletteData {
    /* 00 */ u32 mFmt;
    /* 04 */ s32 mExtendedPlt;
    /* 08 */ u32 mSzByte;
    /* 0c */ void *mRawData;
} NNSG2dPaletteData;

#ifdef __cplusplus
extern "C" {
#endif

void NNS_G2dUnpackNCL(NNSG2dPaletteData *pPlttData);

#ifdef __cplusplus
}
#endif
