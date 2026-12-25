#pragma once

#include "types.h"
#include "code_02099660.h"
#include "code_02099c68.h"

struct OptionSettings;
struct Unk020c8d14;
struct Unk020ce1d4;
struct Unk02131554;
s32 func_020ce6b4(void);
void func_020ce674(s32 a0);
s32 GetRelayCount(void);
void NopInitRelayRecords();
s32 NopRelayReceivedRecord();
void NopUpdateRelayFinish(void);
s64 func_020ce618(void);
struct OptionSettings *func_020ce5fc(void);
s32 func_020ce510(struct Unk020c8d14 *a0, u8 *a1);
s32 func_020ce3dc(struct Unk020c8d14 *a0, u8 *a1, u16 a2, s32 a3);
s32 func_020ce250(struct Unk020c8d14 *a0, u8 *a1, s32 a2, s32 a3);
struct Unk020ce1d4 *func_020ce1f0(void);
const struct Unk02131554 *func_020ce1d4(struct Unk020ce1d4 *a0);
