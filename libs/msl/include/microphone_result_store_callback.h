#pragma once

#include "types.h"

#define RAISE_HANDLER_IGNORE ((RaiseHandlerFunc) 1)
#define FORMAT_MAX_LENGTH 0x1fd
#define FORMAT_SPEC_INVALID 0xff
#define FORMAT_FLOAT_DEFAULT_PRECISION 6
#define FORMAT_HEX_FLOAT_DEFAULT_PRECISION 0xd
#define FORMAT_POINTER_DIGITS 8
#define SCAN_SPEC_INVALID 0xff
#define FORMAT_WIDE_MAX_LENGTH 0x1fd
#define FORMAT_WIDE_SPEC_INVALID 0xffff
#define FORMAT_WIDE_FLOAT_DEFAULT_PRECISION 6
#define FORMAT_WIDE_POINTER_DIGITS 8
#define va_start(ap, parm) ((ap) = (va_list) (((unsigned) &(parm) & ~3) + 4))
#define va_arg(ap, type) (*(type *) (((ap) += sizeof(type)) - sizeof(type)))
#define offsetof(type, member) ((size_t) & ((type *) 0)->member)

typedef u8 *va_list;

typedef struct MICWork {
    /* 00 */ vu32 mLock;
    /* 04 */ void (*mCallback)(u32, u32);
    /* 08 */ u32 mCallbackArg;
    /* 0c */ u32 mCommonResult;
    /* 10 */ void (*mFull)(u32, u32);
    /* 14 */ u32 mFullArg;
    /* 18 */ u16 *mDstBuf;
} MICWork;

void MicGetResultCallback(u32 result, u32 arg);
