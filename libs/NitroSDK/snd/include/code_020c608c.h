#pragma once

#include "code_020723ec.h"

BOOL ReadBankInstData(SNDBankData *bank, s32 prgNo, s32 key, SNDInstData *inst);
BOOL WriteBankInstData(SNDBankData *bank, s32 prgNo, s32 key, SNDInstData *inst);
