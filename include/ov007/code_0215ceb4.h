#pragma once

#include "wireless_state_connection_and_data_requests.h"

struct RelayRecord;
struct RelayP2pWork;

extern const ParentParameter gP2pParentParam;

void InitRelayP2p(void *heap, struct RelayRecord *recvData, s32 dataSize);
void func_ov007_0215cf78(struct RelayP2pWork *value);
void SetRelaySendData(void *data, s32 size);
BOOL StartRelayP2p(void);
