#pragma once

#include "matrix_4x3_axis_inverse.h"

struct AgilityObstacle;
struct MapToolEntry;
struct NNSG3dRS;

struct AgilityBarB {
    /* 00 */ s32 mUpdateFrames;
    /* 04 */ Vec3 mJointOffsets[8];
    /* 64 */ Vec3 mSwayVelocities[8];
    /* c4 */ struct ModelObject *mModel;
    /* c8 */ MtxFx43 mInvRotMtx;
};

extern s32 gAgilityBarBJointIds[];
extern MtxFx43 gAgilityBarBMtxs[8];

extern char *gAgilityBarBPrefix;
extern char *gAgilityBarBJointNames[];

void NopUpdateAgilityTunnel(void);
void InitAgilityBarB(struct AgilityObstacle *obstacle, s32 *heap, struct MapToolEntry *placement);
void CollideAgilityBarB(struct AgilityObstacle *obstacle);
void UpdateAgilityBarBSway(struct AgilityObstacle *obstacle);
void UpdateAgilityBarB(struct AgilityObstacle *obstacle);
void SetAgilityBarBJointMtx(struct NNSG3dRS *renderState, MtxFx43 *jointMtx);
