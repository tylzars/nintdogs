#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

u32 WBT_MpChildSendHook(u8 *a, s32 b);
void WBT_MpParentRecvHook(u8 *a, s32 b, s32 c);

#ifdef __cplusplus
}
#endif
