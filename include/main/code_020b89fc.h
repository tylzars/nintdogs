#pragma once

#include "types.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020142a4.h"

struct FieldCamera;
struct EaseFunctions;
struct Unk020b89fc;
struct Unk020b8774B;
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

extern struct EaseFunctions gEaseFunctions;

void UpdateDogCamera(struct Unk020b89fc *camera, struct FieldCamera *fieldCamera);
