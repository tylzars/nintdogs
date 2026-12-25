#pragma once

#include "main/code_020c9720.h"

struct AgilityObjects {
    /* 00 */ s32 *mHeap;
    /* 04 */ struct GroupNode mRootNode;
    /* 28 */ FSArchive *mArchive;
    /* 2c */ struct AgilityObstacle *mObstacles[5][15];
};

struct AgilityObstacleKinds {
    /* 0 */ s32 mKinds[5];
};

extern char *gAgilityArchiveName;

s32 CreateAgilityObjects(s32 *heap);
