#pragma once

#include "microphone_auto_sampling_start.h"

u32 MIC_StartAutoSamplingAsync(MICAutoParam *param, void (*callback)(u32, u32), u32 arg);
