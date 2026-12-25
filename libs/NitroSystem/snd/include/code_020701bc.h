#pragma once

typedef void (*PMSleepCallback)(void *arg);

void NNS_SndInit(void);
void NNS_SndMain(void);
void BeginSleep(void *arg);
