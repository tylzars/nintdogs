#include "code_020808b0.h"
#include "console_type_detection.h"

Unk021540d0 OSi_ExContext;
s32 data_021540c4;
s32 OSi_UserExceptionHandlerArg;
s32 data_021540cc;

s32 InitException(void) {
    u32 v1;
    u32 *v2;

    v1 = *(volatile s32 *) 0x27ffd9c;
    if (v1 >= 0x2600000 && v1 < 0x2800000) {
        data_021540cc = v1;
    } else {
        data_021540cc = 0;
    }
    if (data_021540cc == 0 || (OS_GetConsoleType() & 0x40000000) == 0) {
        *(volatile s32 *) 0x27ffd9c = (s32) OSi_ExceptionHandler;
        v2 = (u32 *) 0x27c3000;
        v2[0x3f7] = (u32) OSi_ExceptionHandler;
    }
    data_021540c4 = 0;
    return (s32) &data_021540c4;
}

s32 func_020808b0(s32 a0, s32 a1) {
    data_021540c4 = a0;
    OSi_UserExceptionHandlerArg = a1;
    return a0;
}
