#pragma once

#include "types.h"
#include "code_0207ec80.h"
#include "code_0207ef2c.h"

extern OSIrqCallbackInfo OSi_IrqCallbackInfo[];

void (*OS_GetIrqFunction(u32 intrBit))(u32);
