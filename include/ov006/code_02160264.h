#pragma once

#include "types.h"

struct AgilityObstacle;
struct MapToolEntry;

extern char *gAgilityHurdleAPrefix;

void InitAgilityHurdleA(struct AgilityObstacle *obstacle, s32 *heap, struct MapToolEntry *placement);
void CollideAgilityHurdleA(struct AgilityObstacle *obstacle);
void UpdateAgilityHurdleA(struct AgilityObstacle *obstacle);
BOOL IsAgilityHurdleAKnockedDown(s32 index);
