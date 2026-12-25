#pragma once

#include "screen_data_unpack.h"

struct NNSG2dCharacterData {
    /* 00 */ u16 mH;
    /* 02 */ u16 mW;
    /* 04 */ void *mPixelFmt;
    /* 08 */ u32 mMappingType;
    /* 0c */ struct Unk02073888B *mCharacterFmt;
    /* 10 */ s32 mSzByte;
    /* 14 */ void *mRawData;
};

struct TaggedPart {
    /* 0 */ NNSG2dBinaryBlockHeader mHeader;
    /* 8 */ struct NNSG2dCharacterData mData;
};

void NNS_G2dUnpackBGNCG(struct NNSG2dCharacterData *data);
BOOL GetUnpackedCharData(NNSG2dBinaryFileHeader *file, struct NNSG2dCharacterData **data);
void NNS_G2dUnpackNCG(struct NNSG2dCharacterData *data);
