#pragma once

#include "types.h"
#include "code_020649cc.h"
#include "ov007/code_0215a0a0_ov007.h"

struct Unk020ca6f4;
struct Unk0200562c;
struct Unk02006cb4;
struct Unk0207d42cB;
struct RelayP2pWork;
struct RelayRecord;
struct RelayScreen;

struct RelayRecord {
    /* 0000 */ u8 pad_00[0x74f2];
    /* 74f2 */ u8 mMacAddress[1];
};

struct RelayScreen {
    /* 0 */ struct Unk020ca6f4 *mScene;
    /* 4 */ struct Unk02006cb4 *mSubOam;
};

extern const ParentParameter gP2pParentParam;
extern char gRelayDebugTitle[];
extern char gUtadaNetName[];
extern s16 gRelayExchangeCount;
extern s16 gRelayState;
extern s32 gRelayExchangeStep;
extern s32 gRelayDebugVisible;
extern struct RelayRecord *gRelayRecvRecord;
extern struct RelayScreen *gRelayScreen;
extern struct RelayRecord *gRelayRecord;

BOOL StartRelayP2p(void);
void SetRelaySendData(void *data, s32 size);
void func_ov007_0215cf78(struct RelayP2pWork *value);
void InitRelayP2p(void *heap, struct RelayRecord *recvData, s32 dataSize);
