#pragma once

#include "matrix_4x3_basic_2.h"

struct AgilityObstacle;
struct MapToolEntry;

extern char *gAgilitySeesawPrefix;

void InitAgilitySeesaw(struct AgilityObstacle *obstacle, s32 *heap, struct MapToolEntry *placement, s32 index);
void UpdateAgilitySeesaw(struct AgilityObstacle *obstacle);
void UpdateAgilitySeesawWrapper(struct AgilityObstacle *obstacle);
MtxFx43 *GetAgilitySeesawMtx(s32 index);
s32 IsAgilitySeesawTippedOver(s32 index);
