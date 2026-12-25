#pragma once

#include "Graphics/view_node_tree.h"

struct MapToolEntry;

struct AgilityObstacle {
    /* 00 */ struct ObjectNode mNode;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ struct MapToolEntry *mPlacement;
    /* 24 */ s32 pad_24[1];
    /* 28 */ s32 (*mUpdateCallback)();
    /* 2c */ void *mWork;
};

extern struct AgilityObjects *gAgilityObjects;
extern char *gAgilityTunnelPrefix;

void NopUpdateAgilityObjects(void);
void ReleaseAgilityObjects(void);
void AddAgilityObjectsToView(void *view);
void InitAgilityObstacle(struct AgilityObstacle *obstacle);
void UpdateAgilityObstacle(struct AgilityObstacle *obstacle);
void InitAgilityTunnel(struct AgilityObstacle *obstacle, s32 *heap, struct MapToolEntry *placement);
