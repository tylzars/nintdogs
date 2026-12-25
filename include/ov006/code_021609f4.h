#pragma once

#include "types.h"

struct AgilityObstacle;
struct MapToolEntry;

extern char *gAgilityHurdleBPrefix;

void InitAgilityHurdleB(struct AgilityObstacle *obstacle, s32 *heap, struct MapToolEntry *placement);
void ResetAgilityHurdleBBar(struct AgilityObstacle *obstacle, s32 barIndex);
void CollideAgilityHurdleB(struct AgilityObstacle *obstacle);
void UpdateAgilityHurdleB(struct AgilityObstacle *obstacle);
s32 IsAgilityHurdleBKnockedDown(s32 index, s32 barIndex);
