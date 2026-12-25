#pragma once

#include "types.h"

struct DogCamera;
struct FieldCamera;

struct EaseFunctions {
    /* 0 */ s32 (*mLinear)(s32);
    /* 4 */ s32 (*mSineIn)(s32);
    /* 8 */ s32 (*mSineOut)(s32);
    /* c */ s32 (*mSquare)(s32);
    /* 10 */ s32 (*mSquareRoot)(s32);
    /* 14 */ s32 (*mCube)(s32);
    /* 18 */ s32 (*mSineInOut)(s32);
    /* 1c */ s32 (*mSineInOutByCos)(s32);
    /* 20 */ s32 (*mCubeOutIn)(s32);
};

void UpdateDogCamera(struct DogCamera *camera, struct FieldCamera *fieldCamera);
