#pragma once

#include "wave_data_and_bank_access.h"

BOOL ReadBankInstData(SNDBankData *bank, s32 prgNo, s32 key, SNDInstData *inst);
BOOL WriteBankInstData(SNDBankData *bank, s32 prgNo, s32 key, SNDInstData *inst);
