#pragma once

#include "Graphics/scene_node_objects.h"

// The kinds of obstacle and the most of one kind a course holds.
#define AGILITY_OBSTACLE_KIND_COUNT 5
#define AGILITY_OBSTACLES_PER_KIND 15

struct AgilityObjects {
    /* 00 */ s32 *mHeap;
    /* 04 */ struct GroupNode mRootNode;
    /* 28 */ FSArchive *mArchive;
    /* 2c */ struct AgilityObstacle *mObstacles[AGILITY_OBSTACLE_KIND_COUNT][AGILITY_OBSTACLES_PER_KIND];
};

struct AgilityObstacleKinds {
    /* 0 */ s32 mKinds[AGILITY_OBSTACLE_KIND_COUNT];
};

extern char *gAgilityArchiveName;

struct AgilityObjects *CreateAgilityObjects(s32 *heap);
