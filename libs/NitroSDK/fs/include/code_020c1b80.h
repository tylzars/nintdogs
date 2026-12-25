#pragma once

#include "types.h"
#include "wireless_library_init_and_messaging.h"
#include "code_020649cc.h"
#include "code_020bd3bc.h"

struct FieldCamera;
struct Unk020b89fc;
struct WalkCamera;
struct ItemObject;
struct ItemPickEntry;
struct WalkRun;

struct DiscCameraTimers {
    /* 0 */ s32 mItemShotTimer;
    /* 4 */ s32 mSignalShotTimer;
    /* 8 */ s32 mCatchShotTimer;
    /* c */ s32 mHighShotTimer;
};

struct ItemPickEntry {
    /* 0 */ u8 mKind;
    /* 1 */ u8 mId;
    /* 2 */ u8 mTiers[0x6];
};

struct WalkRun {
    /* 0 */ s16 mIsFirstPass;
    /* 2 */ s16 mDogIndex;
    /* 4 */ s16 mIsMeetDone;
};

extern const ParentParameter gBlockParentParam;
extern UserGameInfo gBlockGameInfo;
extern struct DiscCameraTimers gDiscCameraTimers;
extern struct WalkRun *gWalkRun;

void InitBlockP2p(void *heap, void *recvData, s32 dataSize);
