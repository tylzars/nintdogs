#pragma once

#include "types.h"
#include "code_020649cc.h"
#include "code_020bd3bc.h"

struct Unk020bd758;
struct Unk020bd8fc;
struct Unk020bd9bc;
struct Unk020bfff4;
struct Unkov007_0215a7d8Y;
// Link states, named as the debug print names them.
#define P2P_STATE_HW_OFF 0
#define P2P_STATE_HW_ON 1
#define P2P_STATE_PARENT 2
#define P2P_STATE_CHILD 3
#define P2P_STATE_BUSY 4
struct P2pWork;

struct P2pWork {
    /* 00 */ ParentParameter *mParentParam;
    /* 04 */ s32 mSendBufferSize;
    /* 08 */ u8 *mSendBuffer;
    /* 0c */ s32 mRecvBufferSize;
    /* 10 */ u8 *mRecvBuffer;
    /* 14 */ s32 (*mReceiveCallback)();
    /* 18 */ s32 (*mEventCallback)();
    /* 1c */ s32 (*mChildFilterCallback)();
    /* 20 */ s32 (*mParentFilterCallback)();
    /* 24 */ s32 (*mGameFoundCallback)();
    /* 28 */ s32 mState;
    /* 2c */ s32 mTargetState;
    /* 30 */ u16 mErrorCode;
    /* 32 */ u16 mErrorApi;
    /* 34 */ s32 mHasError;
    /* 38 */ s16 mResetPending;
    /* 3a */ u8 pad_3a[0x2];
    /* 3c */ s32 mSendReady;
    /* 40 */ s32 pad_40[1];
    /* 44 */ u16 mChannel;
    /* 46 */ u16 mMinBusyRatio;
    /* 48 */ s32 mAutoRole;
    /* 4c */ s16 mBeaconCount;
    /* 4e */ u8 pad_4e[0x2];
    /* 50 */ s16 mScanCount;
    /* 52 */ s16 mScanLimit;
    /* 54 */ s16 mSequenceIndex;
    /* 56 */ s16 mPatternIndex;
    /* 58 */ s16 mParentTimer;
};

extern char *gP2pStateNames[6];
extern struct P2pWork *gP2pWork;
extern struct Unkov007_0215a7d8Y gP2pConnectSsid;

u8 PrintP2pStatus(u8 line);
void ReceiveP2pData(struct Unk020bd758 *message);
void ReceiveP2pSendReply(s32 result);
void ReceiveP2pStartMpReply(struct Unk020bd8fc *reply);
void ReceiveP2pConnectReply(struct Unk020bd9bc *reply);
void ReceiveP2pEndScanReply(struct Unk020bfff4 *reply);
