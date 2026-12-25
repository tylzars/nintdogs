#pragma once

struct OpeningScene;

void InitOpeningScene(struct OpeningScene *opening);
void UpdateOpeningScene(struct OpeningScene *opening);
void NopSetupOpeningSceneMain(void);
void NopUpdateOpeningSceneMain(void);
void NopOpeningSceneBeforeTransfer(void);
void NopOpeningSceneAfterTransfer(void);
void NopSetupOpeningSceneEnter(void);
void UpdateOpeningSceneEnter(struct OpeningScene *opening);
void NopSetupOpeningSceneLeave(void);
void UpdateOpeningSceneLeave(struct OpeningScene *opening);
