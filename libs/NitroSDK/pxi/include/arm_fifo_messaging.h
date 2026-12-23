#pragma once

#include "registers.h"

// The word sent through the FIFO: tag, err flag and data.
typedef union PxiWord {
    struct {
        /* 00 */ u32 mTag : 5;
        /* 00 */ u32 mErr : 1;
        /* 00 */ u32 mData : 26;
    };
    u32 mWhole;
} PxiWord;

// Test, set or clear bit n of v.
#define TEST_BIT(v, n) (((1 << (n)) & (v)) != 0)

#ifdef __cplusplus
extern "C" {
#endif

s32 PXI_SendWordByFifo(s32 fifotag, u32 data, BOOL err);
BOOL PXI_IsCallbackReady(s32 fifotag, s32 proc);

#ifdef __cplusplus
}
#endif
