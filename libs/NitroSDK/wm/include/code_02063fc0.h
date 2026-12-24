#pragma once

#include "types.h"
#include "code_02063de0.h"

struct Unk02063fc0V;

struct Unk02063fc0V {
    /* 000 */ WMArm9Buf mUnk_000;
    /* 160 */ u8 pad_160[0x8a0];
    /* a00 */ u8 mUnk_a00[1];
};

void DC_InvalidateRange(void *a0, u32 a1);
void DC_StoreRange(const void *a0, u32 a1);
extern OSMessage data_0214dfec[];
extern WirelessRequestBlock data_0214e060[10];
extern OSMessageQueue gWirelessRequestQueue;

s32 func_02063fc0(struct Unk02063fc0V *a0, u32 a1, s32 a2);
s32 func_020641a8(void *a0, u16 a1);
