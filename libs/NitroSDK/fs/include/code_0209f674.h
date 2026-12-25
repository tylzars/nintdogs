#pragma once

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
