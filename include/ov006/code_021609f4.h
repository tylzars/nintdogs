#pragma once

#include "types.h"

struct AgilityObstacle;
struct MapToolEntry;

struct AgilityHurdleB {
    /* 00 */ u16 mAngle;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ BOOL mFalling[2];
    /* 0c */ Vec3 mBarOffsets[2];
    /* 24 */ Vec3 mBarVelocities[2];
    /* 3c */ BOOL mKnockedDown[2];
    /* 44 */ BOOL mSoundPlayed[2];
    /* 4c */ s32 mResetTimers[2];
    /* 54 */ struct ModelObject *mHurdle;
    /* 58 */ struct ModelObject *mBars[2];
};

struct DogVelocityVec {
    /* 0 */ Vec3 mVelocity;
    /* c */ s32 pad_0c[1];
};

extern char *gAgilityHurdleBPrefix;

void InitAgilityHurdleB(struct AgilityObstacle *obstacle, s32 *heap, struct MapToolEntry *placement);
void ResetAgilityHurdleBBar(struct AgilityObstacle *obstacle, s32 barIndex);
void CollideAgilityHurdleB(struct AgilityObstacle *obstacle);
void UpdateAgilityHurdleB(struct AgilityObstacle *obstacle);
BOOL IsAgilityHurdleBKnockedDown(s32 index, s32 barIndex);
