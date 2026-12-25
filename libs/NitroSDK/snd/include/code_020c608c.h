#pragma once

#include "code_020c5e0c.h"

BOOL ReadBankInstData(SNDBankData *bank, s32 prgNo, s32 key, SNDInstData *inst);
BOOL WriteBankInstData(SNDBankData *bank, s32 prgNo, s32 key, SNDInstData *inst);
