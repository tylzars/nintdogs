#pragma once

#include "types.h"

struct BestRecordsScene;
struct SceneHandlers;

extern const u8 gBestRecordsCellIds[];
extern struct SceneHandlers gBestRecordsSceneHandlers;

void InitBestRecordsScene(struct BestRecordsScene *scene);
