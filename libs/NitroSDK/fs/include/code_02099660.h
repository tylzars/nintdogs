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
struct Unk020ceb98;
struct Unk02027f7cD;
struct Unk020d0010;
struct Unk020d0298;
struct Unk021482b8B;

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

struct Unk02154f54 {
    /* 000 */ OSThread mUnk_00;
    /* 094 */ u8 mUnk_94[0x600];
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
void func_02099aa4(void *a0);
