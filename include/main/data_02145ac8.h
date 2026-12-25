#pragma once

#include "types.h"

struct ArchiveName {
    /* 0 */ s32 mId;
    /* 4 */ char *mName;
};

extern struct SceneHandlers *gConsoleSceneHandlers[];
extern struct ArchiveName gConsoleArchiveNames[73];
