#pragma once

#include "code_020649cc.h"

struct RelayP2pWork;

struct RelayRecord {
    /* 0000 */ u8 pad_00[0x74f2];
    /* 74f2 */ u8 mMacAddress[6];
};

struct RelayScreen {
    /* 0 */ struct View3d *mScene;
    /* 4 */ struct OamBuffer *mSubOam;
};

extern const ParentParameter gP2pParentParam;

void InitRelayP2p(void *heap, struct RelayRecord *recvData, s32 dataSize);
void func_ov007_0215cf78(struct RelayP2pWork *value);
void SetRelaySendData(void *data, s32 size);
BOOL StartRelayP2p(void);
