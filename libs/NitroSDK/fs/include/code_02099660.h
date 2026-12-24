#pragma once

#include "types.h"
#include "code_020976e8.h"

struct Unk02097a2c;
void func_020998f8(void);
s32 func_020998e8(void);
u16 *func_020998c8();
u16 *func_020998a8();
u16 *func_02099890(void);
u16 *func_02099878(void);
s32 func_02099870(void);
s32 func_02099868(void);
s32 func_02099860(s32 a0);
s32 func_02099844(s32 a0);
void func_020997f0(struct Unk02097a2c *a0);
void func_020997dc(void);
void func_020996c8(void);
void func_02099670(struct Unk02097a2c *a0, s32 a1, s32 a2);
s32 func_02099660(void);

#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "wireless_library_init_and_messaging.h"
#include "thread_creation_and_scheduling.h"
#include "main/code_020208f4.h"

struct Unk0209a128;
struct Unk020cd6bc;
struct Unk020cf098;
struct Unk020cf4e4;
struct Unk02027f7cD;
struct Unk020d0010;
struct Unk020d0298;
struct Unk021482b8;

struct Unk020208f4K {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f;
    /* 10 */ u8 pad_10[0x2];
    /* 12 */ u16 mUnk_12[0xb];
    /* 28 */ u8 mUnk_28;
    /* 29 */ u8 pad_29[0x13];
};

struct Unk0209a128 {
    /* 000 */ u16 mUnk_00;
    /* 002 */ u8 mUnk_02;
    /* 003 */ u8 pad_03[0x75];
    /* 078 */ u16 mUnk_78;
    /* 07a */ u8 pad_7a[0x5c6];
    /* 640 */ s32 mUnk_640;
    /* 644 */ s32 mUnk_644;
    /* 648 */ u16 mUnk_648;
    /* 64a */ u16 mUnk_64a;
};

struct Unk020cd6bc {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08[6];
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 mUnk_13;
};

struct Unk02154f54 {
    /* 000 */ OSThread mUnk_00;
    /* 094 */ u8 mUnk_94[0x600];
};

struct Unk020d0298 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk020d0304 {
    /* 0 */ struct Unk020d0298 mUnk_00;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
};

struct Unk020d0010 {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s16 mUnk_04;
};

struct Unk02027f7cD {
    /* 00 */ struct Unk020d0304 mUnk_00;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u8 mUnk_10[8];
};

struct Unk020cf098 {
    /* 000 */ u16 mUnk_00;
    /* 002 */ u8 mUnk_02;
    /* 003 */ u8 mUnk_03;
    /* 004 */ u8 pad_04[0x2];
    /* 006 */ s16 mUnk_06;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 mUnk_10[3];
    /* 013 */ u8 mUnk_13;
    /* 014 */ u8 mUnk_14;
    /* 015 */ u8 pad_15[0x3];
    /* 018 */ s16 mUnk_18[8];
    /* 028 */ u8 pad_28[0x2];
    /* 02a */ s16 mUnk_2a;
    /* 02c */ s16 mUnk_2c;
    /* 02e */ s16 mUnk_2e;
    /* 030 */ s16 mUnk_30;
    /* 032 */ u8 pad_32[0xa];
    /* 03c */ s16 mUnk_3c[10];
    /* 050 */ s16 mUnk_50[11];
    /* 066 */ u16 mUnk_66;
    /* 068 */ s16 mUnk_68;
    /* 06a */ s16 mUnk_6a;
    /* 06c */ s16 mUnk_6c;
    /* 06e */ s8 mUnk_6e;
    /* 06f */ s8 mUnk_6f;
    /* 070 */ s16 mUnk_70;
    /* 072 */ u8 mUnk_72;
    /* 073 */ u8 pad_73[0x1];
    /* 074 */ u8 mUnk_74;
    /* 075 */ u8 mUnk_75;
    /* 076 */ u16 mUnk_76;
    /* 078 */ u16 mUnk_78[8];
    /* 088 */ s16 mUnk_88;
    /* 08a */ s8 mUnk_8a;
    /* 08b */ u8 pad_8b[0x5];
    /* 090 */ struct Unk020208f4K mUnk_90[0x14];
    /* 540 */ s32 mUnk_540[0x40];
    union {
        struct {
            /* 640 */ struct Unk020d0298 mUnk_640;
            /* 648 */ u16 mUnk_648;
            /* 64a */ u16 mUnk_64a;
        };
        /* 640 */ struct Unk020d0304 mUnk_640B;
    };
    /* 64c */ u16 mUnk_64c;
    /* 64e */ u16 mUnk_64e;
    /* 650 */ struct Unk02027f7cD mUnk_650[16];
    /* 7d0 */ struct Unk020d0010 mUnk_7d0;
    /* 7d6 */ u8 pad_7d6[0x2];
    /* 7d8 */ struct Unk020d0010 mUnk_7d8;
    /* 7de */ u8 pad_7de[0x2];
    /* 7e0 */ struct Unk020d0010 mUnk_7e0;
    /* 7e6 */ u8 pad_7e6[0x2];
    /* 7e8 */ u16 mUnk_7e8[8];
    /* 7f8 */ struct Unk020cd6bc mUnk_7f8;
    /* 80c */ u8 pad_80c[0x28];
    /* 834 */ struct Unk020cd6bc mUnk_834;
    /* 848 */ struct Unk020cd6bc mUnk_848;
};

struct Unk020cf4e4 {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s8 mUnk_02;
    /* 3 */ s8 mUnk_03;
};

extern OSMessage data_02154f08[];
extern s32 data_02154f0c;
extern OSMessage data_02154f10[];
extern OSMessage data_02154f14[];
extern OSMessageQueue data_02154f18;
extern OSMessageQueue data_02154f2c;
extern OSMessageQueue data_02154f40;
extern struct Unk02154f54 data_02154f54;
extern u32 data_021555e8;
extern u32 data_021555ec;

s32 func_02099940(void);
s32 func_02099984(void);
s32 func_020999c8(s32 a0, s32 a1);
void func_020999e8(void);
void func_02099aa4(void);
