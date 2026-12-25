#pragma once

#include "wireless_state_connection_and_data_requests.h"

extern const ParentParameter gBlockParentParam;
extern UserGameInfo gBlockGameInfo;

void InitBlockP2p(void *heap, void *recvData, s32 dataSize);
