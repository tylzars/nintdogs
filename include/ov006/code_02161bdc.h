#pragma once

#include "matrix_4x3_basic_2.h"

struct AgilityObstacle;
struct MapToolEntry;
struct NNSG3dRS;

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
