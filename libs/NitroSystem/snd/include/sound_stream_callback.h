#pragma once

#include "types.h"

#define STRM_STATUS_SETUP 0
#define STRM_STATUS_INTERRUPT 1

typedef void (*NNSSndStrmCallback)(s32 status, s32 numChannels, void *buffer[], u32 len, u32 format, void *arg);
