#pragma once

#include "types.h"

struct Unk0213aa1c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mEarBoneLength;
    /* 0c */ s32 mTailBoneLength;
    /* 10 */ s8 mUnk_10;
    /* 11 */ s8 mUnk_11;
    /* 12 */ s8 mUnk_12;
    /* 13 */ s8 mTailKind;
    /* 14 */ s8 mTailPoseColumn;
    /* 15 */ u8 pad_15[0x1];
    /* 16 */ s16 mUnk_16[3][3];
    /* 28 */ u16 mUnk_28;
    /* 2a */ u16 mUnk_2a;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u8 pad_2e[0x2];
    /* 30 */ Vec3 mUnk_30;
    /* 3c */ Vec3 mUnk_3c;
    /* 48 */ Vec3 mUnk_48;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mHeadRubRadiusSquared;
    /* 5c */ s32 mChestRubRadiusSquared;
    /* 60 */ s32 mWaistRubRadiusSquared;
};

extern struct Unk0213aa1c data_0213aa1c[];
