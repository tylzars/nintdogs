#pragma once

#include "code_02071e20.h"

extern char gRelayDebugTitle[];
extern char gUtadaNetName[];
extern s16 gRelayExchangeCount;
extern s16 gRelayState;
extern s32 gRelayExchangeStep;
extern s32 gRelayDebugVisible;
extern struct RelayRecord *gRelayRecvRecord;
extern struct RelayScreen *gRelayScreen;
extern struct RelayRecord *gRelayRecord;

struct DisplaySettings *CreateRelayDisplay(NNSFndHeapHandle heap);
void InitRelayScreen(void);
void RunRelayScreen(void);
struct OamBuffer *GetRelayOam(void);
void InitRelayRecords(NNSFndHeapHandle heap);
void SetRelayState(s32 state);
void UpdateRelayExchange(void);
void UpdateRelayFinish(void);
void UpdateRelayScreen(void);
void PrintRelayDebug(void);
