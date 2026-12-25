#pragma once

#include "types.h"

struct BreedVec {
    /* 0 */ s16 mX;
    /* 2 */ s16 mY;
    /* 4 */ s16 mZ;
};

struct DogAccessory {
    /* 00 */ u8 mKind;
    /* 01 */ u8 mScaleTableIndex;
    /* 02 */ u16 mJointIndex;
    /* 04 */ struct BreedVec mBreedOffsets[23];
    /* 8e */ u8 pad_8e[0x2];
    /* 90 */ char *mArcNames[3];
    /* 9c */ char *mModelNames[3];
};

struct DogScaleTable {
    /* 00 */ struct BreedVec mBreedScales[23];
};

extern const struct DogScaleTable gDogScaleTables[];
extern const struct DogAccessory gDogAccessories[];
