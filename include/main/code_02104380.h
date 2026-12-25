#pragma once

#include "types.h"

struct CompeSelectScene;

extern u16 gCompeSelectButton2Cells[];
extern u16 gCompeSelectButton1Cells[];
extern u16 gCompeSelectButton0Cells[];
extern struct SceneHandlers gCompeSelectSceneHandlers;

void InitCompeSelectScene(struct CompeSelectScene *scene);
void UpdateCompeSelectScene(struct CompeSelectScene *scene);
void SetupCompeSelectSceneMain(void);
void ResetCompeSelectButtons(void);
void UpdateCompeSelectSceneMain(struct CompeSelectScene *scene);
void NopCompeSelectSceneBeforeTransfer(void);
void NopCompeSelectSceneAfterTransfer(void);
void SetupCompeSelectSceneEnter(struct CompeSelectScene *scene);
void UpdateCompeSelectSceneEnter(struct CompeSelectScene *stateFrames);
void SetupCompeSelectSceneLeave(struct CompeSelectScene *stateFrames);
void UpdateCompeSelectSceneLeave(struct CompeSelectScene *stateFrames);
