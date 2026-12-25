#pragma once

#include "types.h"

struct HomeClockScene;
void SetupHomeClockSceneMain(struct HomeClockScene *frames);
void NopUpdateHomeClockSceneMain(void);
void NopHomeClockSceneBeforeTransfer(void);
void NopHomeClockSceneAfterTransfer(void);
void SetupHomeClockSceneEnter(struct HomeClockScene *frames);
void UpdateHomeClockSceneEnter(struct HomeClockScene *frames);
void SetupHomeClockSceneLeave(struct HomeClockScene *frames);
void UpdateHomeClockSceneLeave(struct HomeClockScene *frames);
