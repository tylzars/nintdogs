#pragma once

struct HomeScene;

void UpdateHomeScene(struct HomeScene *home);
void SetupHomeSceneMain(struct HomeScene *frames);
void UpdateHomeSceneMain(struct HomeScene *home);
void HomeSceneBeforeTransfer(struct HomeScene *home);
void NopHomeSceneAfterTransfer(void);
void SetupHomeSceneEnter(struct HomeScene *home);
void UpdateHomeSceneEnter(struct HomeScene *home);
