#pragma once

#include "types.h"

#define RES (mgr->mRenderStateEmitter->mResource->mEmitterSettings)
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

struct NceImage {
    /* 0 */ u8 mWidth;
    /* 1 */ u8 mHeight;
    /* 2 */ u16 mFirstObj;
    /* 4 */ u16 mObjCount;
};

typedef struct NceData {
    /* 00 */ u8 mUnk_00[4];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 mUnk_06[2];
    /* 08 */ u32 mImagesOffset;
    /* 0c */ u32 mObjsOffset;
    /* 10 */ u32 mCharDataOffset;
    /* 14 */ u32 mCharDataSize;
    /* 18 */ u32 mUnk_18 : 3;
    /* 18 */ u32 mUnk_18_3 : 29;
} NceData;

struct ObjRecord {
    union {
        /* 0 */ s32 mAttr01;
        struct {
            /* 0 */ u32 mUnk_00 : 10;
            /* 0 */ u32 mUnk_00_10 : 2;
            /* 0 */ u32 mUnk_00_12 : 20;
        };
    };
    union {
        /* 4 */ s32 mAttr2;
        /* 4 */ u16 mAttr2Halfword;
    };
    /* 8 */ u16 mCharIndex;
    /* a */ u8 pad_0a[0x2];
};

u16 GetLayoutEntryRecordCount(NceData *nce, s32 image);
void *GetLayoutEntryFirstRecord(NceData *nce, s32 image);
void *GetLayoutObjData(NceData *nce);
u32 GetLayoutObjDataSize(NceData *nce);
struct NceImage *GetLayoutEntry(NceData *nce, s32 image);
