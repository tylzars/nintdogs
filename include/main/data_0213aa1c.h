#pragma once

#include "types.h"

struct DogBreedParams {
    /* 00 */ s32 mBodyScale;
    /* 04 */ s32 mHeightRatio;
    /* 08 */ s32 mEarBoneLength;
    /* 0c */ s32 mTailBoneLength;
    /* 10 */ s8 mBodyType;
    /* 11 */ s8 mEarType;
    /* 12 */ s8 mBrushType;
    /* 13 */ s8 mTailKind;
    /* 14 */ s8 mTailPoseColumn;
    /* 15 */ u8 pad_15[0x1];
    /* 16 */ s16 mTailAngles[3][3];
    /* 28 */ u16 mTanAngleX;
    /* 2a */ u16 mTanAngleY;
    /* 2c */ u16 mTanAngleZ;
    /* 2e */ u8 pad_2e[0x2];
    /* 30 */ Vec3 mTanScale;
    /* 3c */ Vec3 mTanOffset;
    /* 48 */ Vec3 mMouthOffset;
    /* 54 */ s32 mMouthSize;
    /* 58 */ s32 mHeadRubRadiusSquared;
    /* 5c */ s32 mChestRubRadiusSquared;
    /* 60 */ s32 mWaistRubRadiusSquared;
};

extern struct DogBreedParams gDogBreedParams[];
