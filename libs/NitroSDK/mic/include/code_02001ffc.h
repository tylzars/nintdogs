#pragma once

#include "types.h"
#include "code_02001fb8.h"

u32 MIC_StartAutoSamplingAsync(MICAutoParam *param, void (*callback)(u32, u32), u32 arg);
