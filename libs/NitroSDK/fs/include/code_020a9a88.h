#pragma once

#include "types.h"
#include "main/code_020208f4.h"

struct PointChain;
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
    /* 20 */ MtxFx43 mSegmentMtx;
    /* 50 */ u8 pad_50[0x30];
    /* 80 */ MtxFx43 mUnk_80;
};

extern s32 gStringToyGrabRadius;
extern s32 gStringToyDogHitSpeed;
extern s32 gStringToyThrowForwardScale;
extern s32 gStringToyThrowUpScale;
extern s32 gStringToyThrowSideScale;
extern s32 gStringToyDogRadius;

void PlaceStringToyItem(struct ItemObject *item);
void UpdateStringToyItem(struct ItemObject *item);
void UpdateStringToyShared(struct ItemObject *item);
s32 UpdateStringToyPulled(struct ItemObject *item);
void UpdateStringToyDogHeld(struct ItemObject *item);
void UpdateCaughtStringToy(struct ItemObject *item);
