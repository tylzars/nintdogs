#pragma once

struct HomeClockScene;

void SetupHomeClockSceneMain(struct HomeClockScene *scene);
void NopUpdateHomeClockSceneMain(void);
void NopHomeClockSceneBeforeTransfer(void);
void NopHomeClockSceneAfterTransfer(void);
void SetupHomeClockSceneEnter(struct HomeClockScene *scene);
void UpdateHomeClockSceneEnter(struct HomeClockScene *scene);
void SetupHomeClockSceneLeave(struct HomeClockScene *scene);
void UpdateHomeClockSceneLeave(struct HomeClockScene *scene);
