#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "matrix_4x3_basic_2.h"

struct NNSG3dRS;
struct AgilityObstacle;
struct MapToolEntry;
void NopUpdateAgilityTunnel(void);
void InitAgilityBarB(struct AgilityObstacle *obstacle, s32 *heap, struct MapToolEntry *placement);
void CollideAgilityBarB(struct AgilityObstacle *obstacle);
void UpdateAgilityBarBSway(struct AgilityObstacle *obstacle);
void UpdateAgilityBarB(struct AgilityObstacle *obstacle);
void SetAgilityBarBJointMtx(struct NNSG3dRS *renderState, MtxFx43 *jointMtx);
