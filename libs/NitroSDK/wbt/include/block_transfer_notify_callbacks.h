#pragma once

#include "block_transfer_replies.h"

void WBTi_NotifySystemCallback(BlockTransfer *transfer, s32 event, s32 entryIndex, u16 result);
void WBTi_NotifyCompletionCallback(BlockTransfer *transfer, s32 event, s32 entryIndex);
