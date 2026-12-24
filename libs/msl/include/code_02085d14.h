#pragma once

#include "types.h"

#define RES (mgr->mRenderStateEmitter->mResource->mEmitterSettings)
#define __LO(x) *(int *) &x
#define SWAP_BYTES(x, y, sz)                                                                                           \
    do {                                                                                                               \
        size_t k = (sz);                                                                                               \
        char *sy = (y);                                                                                                \
        char *sx = (x);                                                                                                \
        for (; k != 0; k--) {                                                                                          \
            char t = *sx;                                                                                              \
            *sx++ = *sy;                                                                                               \
            *sy++ = t;                                                                                                 \
        }                                                                                                              \
    } while (0)

typedef struct Unk02085d14Entry {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
} Unk02085d14Entry;

typedef struct Unk02085d14 {
    /* 00 */ u8 mUnk_00[4];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 mUnk_06[2];
    /* 08 */ u32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ u32 mUnk_14;
    /* 18 */ u32 mUnk_18 : 3;
    /* 18 */ u32 mUnk_18_3 : 29;
} Unk02085d14;

void *GetLayoutEntry(Unk02085d14 *a, s32 b);
u32 GetLayoutObjDataSize(Unk02085d14 *a);
void *GetLayoutObjData(Unk02085d14 *a);
void *GetLayoutEntryFirstRecord(Unk02085d14 *a, s32 b);
u16 GetLayoutEntryRecordCount(Unk02085d14 *a, s32 b);
