#pragma once

#include "types.h"

struct DogFrontLegLengths {
    /* 0 */ s32 mUpperLength;
    /* 4 */ s32 mLowerLength;
};

struct DogLayerAnim {
    /* 0 */ u16 mDataId;
    /* 2 */ s16 mBlendFrameCount;
    /* 4 */ s8 mSpeed;
    /* 5 */ s8 mStartMode;
};

struct DogAimBlendRate {
    /* 0 */ s32 mBlendLimit;
    /* 4 */ s32 mBlendPerFrame;
    /* 8 */ s32 mFirstBlendPerFrame;
};

struct DogWinkAnim {
    /* 0 */ u16 mFileIndex;
    /* 2 */ s8 mSpeed;
    /* 3 */ s8 mPlayMode;
};
