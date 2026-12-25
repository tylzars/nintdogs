#pragma once

#include "types.h"
#include "code_0206dc00.h"

void WBTi_NotifyCompletionCallback(BlockTransfer *transfer, s32 event, s32 entryIndex);
void WBTi_NotifySystemCallback(BlockTransfer *transfer, s32 event, s32 entryIndex, u16 result);
