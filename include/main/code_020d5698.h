#pragma once

#include "sound_archive_setup.h"

struct BlockExchange;

void RunGame(void);
void CreateBlockExchange(NNSFndHeapHandle heap, void *receiveBuffer, s32 size);
s32 UpdateBlockExchangeTransfer(struct BlockExchange *exchange);
void RequestBlockExchangeCancel(void);
void UpdateBlockExchange(void);
void ReleaseBlockExchange(void);
void StartBlockExchange(void *data, s32 size);
void NopFieldCallback(void);
