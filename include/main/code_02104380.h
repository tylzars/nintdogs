#pragma once

#include "types.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"

struct CompeSelectScene;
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
