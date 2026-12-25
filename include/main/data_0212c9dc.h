#pragma once

#include "types.h"

struct DogAnimData {
    /* 0 */ char *mFileName;
    /* 4 */ u8 mLoopMode;
    /* 5 */ u8 mVariantOffset;
    /* 6 */ u8 mIsInArchive;
    /* 7 */ u8 pad_07;
    /* 8 */ u8 mTailPoseIndices[4];
    /* c */ const struct AnimSoundTrack *mSoundTracks[3];
};

extern const struct DogAnimData gDogAnimData[];
