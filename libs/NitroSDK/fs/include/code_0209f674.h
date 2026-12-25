#pragma once

#include "types.h"
#include "code_02085d14.h"
#include "screen_data_unpack.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"

struct RecycleGroupScene;
extern struct SceneHandlers gRecycleGroupSceneHandlers;

void NopUpdateRecycleGroupScene(void);
void SetupRecycleGroupSceneMain(struct RecycleGroupScene *scene);
void UpdateRecycleGroupSceneMain(struct RecycleGroupScene *scene);
void NopRecycleGroupSceneBeforeTransfer(void);
void NopRecycleGroupSceneAfterTransfer(void);
void SetupRecycleGroupSceneEnter(struct RecycleGroupScene *scene);
void UpdateRecycleGroupSceneEnter(void);
void SetupRecycleGroupSceneLeave(struct RecycleGroupScene *scene);
void UpdateRecycleGroupSceneLeave(void);
