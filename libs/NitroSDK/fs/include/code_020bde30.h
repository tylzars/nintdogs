#pragma once

#include "types.h"
#include "wireless_library_init_and_messaging.h"
struct Unk02155680;
struct Unk021556e0;

struct Unk02155680 {
    /* 0 */ struct Unk021556e0 *mUnk_00;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u8 mUnk_08;
    /* 9 */ u8 mUnk_09;
    /* a */ u8 mUnk_0a;
    /* b */ u8 mUnk_0b;
    /* c */ u8 mUnk_0c;
    /* d */ u8 mUnk_0d;
    /* e */ u8 pad_0e[0x2];
};

void func_020bde30(WirelessMessage *a0);
void func_020be218(WirelessMessage *a0);
void func_020be4cc(WirelessMessage *a0);
void func_020be518(WirelessMessage *a0);
void func_020be6c4(WirelessMessage *a0);
void func_020be91c(void);
void func_020be920(WirelessMessage *a0);
