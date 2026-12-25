#pragma once

#include "types.h"
#include "code_02071e20.h"
#include "ov007/code_0215a0a0_ov007.h"

struct DisplaySettings;
struct Unk02006cb4;
struct DisplaySettings *CreateRelayDisplay(NNSFndHeapHandle heap);
void InitRelayScreen(void);
void RunRelayScreen(void);
struct Unk02006cb4 *GetRelayOam(void);
void InitRelayRecords(NNSFndHeapHandle heap);
void SetRelayState(s32 state);
void UpdateRelayExchange(void);
void UpdateRelayFinish(void);
void UpdateRelayScreen(void);
void PrintRelayDebug(void);
