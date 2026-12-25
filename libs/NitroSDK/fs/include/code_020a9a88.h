#pragma once

#include "matrix_4x3_basic_2.h"

struct ItemObject;

struct PointChain {
    /* 00 */ s32 mPointCount;
    /* 04 */ Vec3 *mPositions;
    /* 08 */ Vec3 *mVelocities;
    /* 0c */ s32 *mPinned;
    /* 10 */ Vec3 *mPrevPositions;
    /* 14 */ s16 mAnchorMode;
    /* 16 */ u8 pad_16[0x2];
    /* 18 */ s32 mSegmentLength;
    /* 1c */ s32 mEndsSwapped;
    /* 20 */ MtxFx43 mSegmentMtx[3];
};

void UpdateCaughtStringToy(struct ItemObject *item);
void UpdateStringToyDogHeld(struct ItemObject *item);
s32 UpdateStringToyPulled(struct ItemObject *item);
void UpdateStringToyShared(struct ItemObject *item);
void UpdateStringToyItem(struct ItemObject *item);
void PlaceStringToyItem(struct ItemObject *item);
