#pragma once

#include "types.h"

extern s32 (*gCartridgePulledOutCallback)(s32);

void CTRDGi_PulledOutCallback(s32 tag, s32 data);
