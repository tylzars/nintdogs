#pragma once

#include "types.h"

typedef struct ExceptionContext {
    /* 00 */ s32 mCpsr;
    /* 04 */ s32 mR[13];
    /* 38 */ s32 mSp;
    /* 3c */ s32 mLr;
    /* 40 */ s32 mPc;
    /* 44 */ u8 pad_44[0x20];
    /* 64 */ s32 mUnk_64;
    /* 68 */ u8 pad_68[0x4];
    /* 6c */ s32 mEntrySpLowBit;
    /* 70 */ s32 mPushedBlock;
    /* 74 */ s32 mHandlerCpsr;
    /* 78 */ u8 pad_78[0x4];
    /* 7c */ s32 mSpsr;
} ExceptionContext;

extern ExceptionContext OSi_ExContext;

s32 OSi_ExceptionHandler(void);
extern void *OSi_UserExceptionHandlerArg;
extern void (*OSi_UserExceptionHandler)();
extern s32 OSi_DebuggerHandler;

void SetUserExceptionHandler(void (*handler)(), void *arg);
void InitException(void);
