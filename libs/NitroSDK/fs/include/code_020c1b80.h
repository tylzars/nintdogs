#pragma once

#include "code_020649cc.h"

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

extern const ParentParameter gBlockParentParam;
extern UserGameInfo gBlockGameInfo;

void InitBlockP2p(void *heap, void *recvData, s32 dataSize);
