#pragma once

#include "code_02071e20.h"

struct View3d;

struct RelayRecord {
    /* 0000 */ u8 pad_00[0x74f2];
    /* 74f2 */ u8 mMacAddress[6];
};

struct RelayScreen {
    /* 0 */ struct View3d *mView3d;
    /* 4 */ struct OamBuffer *mSubOam;
};

extern char gRelayDebugTitle[];
extern char gUtadaNetName[];
extern s16 gRelayExchangeCount;
extern s16 gRelayState;
extern s32 gRelayExchangeStep;
extern BOOL gRelayDebugVisible;
extern struct RelayRecord *gRelayRecvRecord;
extern struct RelayScreen *gRelayScreen;
extern struct RelayRecord *gRelayRecord;

struct DisplaySettings *CreateRelayDisplay(NNSFndHeapHandle heap);
void InitRelayScreen(void);
void RunRelayScreen(void);
struct OamBuffer *GetRelayOam(void);
void InitRelayRecords(NNSFndHeapHandle heap);
void SetRelayState(s32 state);
void UpdateRelayExchange(void);
void UpdateRelayFinish(void);
void UpdateRelayScreen(void);
void PrintRelayDebug(void);
