#pragma once

#include "types.h"
#include "code_02063de0.h"

typedef struct PortRecvCallback {
    /* 00 */ u16 mCommand;
    /* 02 */ u16 mResultCode;
    /* 04 */ u16 mState;
    /* 06 */ u16 mPort;
    /* 08 */ void *mRecvBuf;
    /* 0c */ void *mData;
    /* 10 */ u16 mLength;
    /* 12 */ u16 mAid;
    /* 14 */ u8 mPeerBytes[6];
    /* 1a */ u16 mSeqNo;
    /* 1c */ void *mArg;
    /* 20 */ u16 mOwnIndex;
    /* 22 */ u8 mUnk_22[2];
    /* 24 */ u8 mSsid[0x18];
} PortRecvCallback;
#ifdef __cplusplus
extern "C" {
#endif

void WmClearFifoRecvFlag(void);
void ReceiveWirelessFifo(u32 tag, WirelessMessage *message, s32 error);

#ifdef __cplusplus
}
#endif
extern u16 wmInitialized;
