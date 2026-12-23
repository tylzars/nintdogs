#pragma once

#include "registers.h"

#define IPCFIFOCNT_SEND_FULL 0x0002
#define IPCFIFOCNT_SEND_CLEAR 0x0008
#define IPCFIFOCNT_RECV_EMPTY 0x0100
#define IPCFIFOCNT_RECV_NOT_EMPTY_IRQ 0x0400
#define IPCFIFOCNT_ERROR 0x4000
#define IPCFIFOCNT_ENABLE 0x8000
#define IRQ_MASK_IPC_RECV_FIFO_NOT_EMPTY 0x40000
#define PXI_TAG_COUNT 32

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
