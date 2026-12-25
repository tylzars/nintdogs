#pragma once

#include "types.h"

// WM_GetAllowedChannel returns this when the library is not set up.
#define ALLOWED_CHANNELS_NOT_READY 0x8000

u16 WM_GetAllowedChannel(void);
