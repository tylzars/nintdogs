#pragma once

#include "types.h"

// states of the test screen
#define SURECHIGAI_TEST_STATE_OFF 0
#define SURECHIGAI_TEST_STATE_ON 1
#define SURECHIGAI_TEST_STATE_CANCELED 2
#define SURECHIGAI_TEST_STATE_EXCHANGE 3
#define SURECHIGAI_TEST_STATE_DONE 4
// steps of the exchange state
#define SURECHIGAI_TEST_STEP_START 0
#define SURECHIGAI_TEST_STEP_REQUEST 1
#define SURECHIGAI_TEST_STEP_RECEIVE 2
#define SURECHIGAI_TEST_STEP_DONE 3
#define SURECHIGAI_TEST_DATA_SIZE 0x74f8
struct Unk02159e2c;

extern s16 gSurechigaiTestSendCount;
extern s16 gSurechigaiTestState;
extern s32 gSurechigaiTestStep;
extern s32 *gSurechigaiTestRecvData;
extern struct Unk02159e2c **gSurechigaiTestView3d;
extern s32 *gSurechigaiTestSendData;

s32 UpdateSurechigaiTestState(void);
void UpdateSurechigaiTestExchange(void);
void SetSurechigaiTestState(s32 state);
s32 RunSurechigaiTest(void);
void NopSurechigaiTestUpload(void);
void UpdateSurechigaiTestScreen(void);
void InitSurechigaiTest(void);
