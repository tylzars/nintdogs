#pragma once

#include "types.h"
#include "ov007/code_0215a0a0_ov007.h"

struct Unk0200562c;
struct Unk0207d42cB;
struct Unk02006cb4;
struct Unk0200562c *CreateRelayDisplay(struct Unk0207d42cB **heap);
void InitRelayScreen(void);
void RunRelayScreen(void);
struct Unk02006cb4 *GetRelayOam(void);
void InitRelayRecords(struct Unk0207d42cB **heap);
void SetRelayState(s32 state);
void UpdateRelayExchange(void);
void UpdateRelayFinish(void);
void UpdateRelayScreen(void);
void PrintRelayDebug(void);
