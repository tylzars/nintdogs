#pragma once

#include "card_pulled_out_notify.h"

void CARD_SetPulledOutCallback(CARDPulledOutCallback callback);
s32 CARD_IsPulledOut(void);
