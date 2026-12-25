#pragma once

#include "types.h"
#include "render_object_resources_2.h"
#include "model_draw_state.h"

typedef struct NNSG3dResDictEntryHeader {
    /* 00 */ u16 mSizeUnit;
    /* 02 */ u16 mOfsName;
    union {
        /* 04 */ u8 mData[4];
        /* 04 */ u32 mDataOffset;
    };
} NNSG3dResDictEntryHeader;

typedef struct NNSG3dResDictTexPatAnmData {
    /* 00 */ u16 mNumFV;
    /* 02 */ u16 mFlag;
    /* 04 */ s16 mRatioDataFrame;
    /* 06 */ u16 mOffset;
} NNSG3dResDictTexPatAnmData;

typedef struct NNSG3dResTexPatAnm {
    /* 00 */ NNSG3dResAnmHeader mAnmHeader;
    /* 04 */ u16 mNumFrame;
    /* 06 */ u8 mNumTex;
    /* 07 */ u8 mNumPltt;
    /* 08 */ u16 mOfsTexName;
    /* 0a */ u16 mOfsPlttName;
    /* 0c */ NNSG3dResDict mDict;
} NNSG3dResTexPatAnm;

NNSG3dResDictTexPatAnmData *NNSi_G3dGetTexPatAnmDataByIdx(const NNSG3dResTexPatAnm *pPatAnm, u32 idx);

#include "linked_list_add_remove_and_walk.h"
#include "model_set_and_texture_getters.h"

static inline void *GetFirstResMdl(NNSG3dResMdlSet *modelSet) {
    NNSG3dResDictEntryHeader *entry;

    entry = OFFSET_PTR(NNSG3dResDictEntryHeader, &modelSet->mDict, modelSet->mDict.mOfsEntry);
    return OFFSET_PTR(void, modelSet, entry->mDataOffset);
}
