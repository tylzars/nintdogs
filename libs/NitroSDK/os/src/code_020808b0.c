#include "code_020808b0.h"
#include "console_type_detection.h"

Unk021540d0 OSi_ExContext;
void (*data_021540c4)();
void *OSi_UserExceptionHandlerArg;
s32 data_021540cc;

void InitException(void) {
    u32 v1;
    u32 *v2;

    v1 = SYSTEM_WORK_PTR->mUnk_19c;
    if (v1 >= 0x2600000 && v1 < 0x2800000) {
        data_021540cc = v1;
    } else {
        data_021540cc = 0;
    }
    if (data_021540cc == 0 || (OS_GetConsoleType() & 0x40000000) == 0) {
        SYSTEM_WORK_PTR->mUnk_19c = (u32) OSi_ExceptionHandler;
        v2 = (u32 *) 0x27c3000;
        v2[0x3f7] = (u32) OSi_ExceptionHandler;
    }
    data_021540c4 = 0;
}

void func_020808b0(void (*a0)(), void *a1) {
    data_021540c4 = a0;
    OSi_UserExceptionHandlerArg = a1;
}
