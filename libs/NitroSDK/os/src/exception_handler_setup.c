#include "exception_handler_setup.h"
#include "console_type_detection.h"

ExceptionContext OSi_ExContext;
void (*OSi_UserExceptionHandler)();
void *OSi_UserExceptionHandlerArg;
s32 OSi_DebuggerHandler;

void InitException(void) {
    u32 vector;
    u32 *dtcmTail;

    vector = SYSTEM_WORK_PTR->mExceptionHandler;
    if (vector >= 0x2600000 && vector < 0x2800000) {
        OSi_DebuggerHandler = vector;
    } else {
        OSi_DebuggerHandler = 0;
    }
    if (OSi_DebuggerHandler == 0 || (OS_GetConsoleType() & 0x40000000) == 0) {
        SYSTEM_WORK_PTR->mExceptionHandler = (u32) OSi_ExceptionHandler;
        dtcmTail = (u32 *) 0x27c3000;
        dtcmTail[0x3f7] = (u32) OSi_ExceptionHandler;
    }
    OSi_UserExceptionHandler = NULL;
}

void SetUserExceptionHandler(void (*handler)(), void *arg) {
    OSi_UserExceptionHandler = handler;
    OSi_UserExceptionHandlerArg = arg;
}
