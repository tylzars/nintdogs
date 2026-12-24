#pragma once

#include "types.h"

s32 OSi_ExceptionHandler(void);
extern s32 OSi_UserExceptionHandlerArg;
extern s32 data_021540c4;
extern u8 data_021540cc[];

s32 func_020808b0(s32 a0, s32 a1);
s32 InitException(void);
