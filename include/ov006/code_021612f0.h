#pragma once

#include "matrix_4x3_axis_inverse.h"

struct AgilityObstacle;
struct MapToolEntry;

struct AgilitySeesaw {
    /* 00 */ s32 mUpdateFrames;
    /* 04 */ s32 mIndex;
    /* 08 */ Vec3 mPivotPos;
    /* 14 */ s32 mTiltMax;
    /* 18 */ s32 mDogFrames;
    /* 1c */ s32 mTiltPerFrame;
    /* 20 */ BOOL mAtMaxTilt;
    /* 24 */ BOOL mAtMinTilt;
    /* 28 */ MtxFx43 mBoardMtx;
    /* 58 */ struct ModelObject *mBase;
    /* 5c */ struct ModelObject *mBoard;
};

extern char *gAgilitySeesawPrefix;

void InitAgilitySeesaw(struct AgilityObstacle *obstacle, s32 *heap, struct MapToolEntry *placement, s32 index);
void UpdateAgilitySeesaw(struct AgilityObstacle *obstacle);
void UpdateAgilitySeesawWrapper(struct AgilityObstacle *obstacle);
MtxFx43 *GetAgilitySeesawMtx(s32 index);
BOOL IsAgilitySeesawTippedOver(s32 index);
