#pragma once

struct LiveTestScene;

void NopUpdateLiveTestScene(void);
void NopSetupLiveTestSceneMain(void);
void UpdateLiveTestSceneMain(struct LiveTestScene *scene);
void NopLiveTestSceneBeforeTransfer(void);
void NopLiveTestSceneAfterTransfer(void);
void SetupLiveTestSceneEnter(struct LiveTestScene *scene);
void UpdateLiveTestSceneEnter(struct LiveTestScene *scene);
void SetupLiveTestSceneLeave(struct LiveTestScene *scene);
void UpdateLiveTestSceneLeave(struct LiveTestScene *scene);
