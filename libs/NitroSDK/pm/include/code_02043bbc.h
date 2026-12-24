#pragma once

#include "types.h"

struct Unk0200c0d8;
struct Unk02043bbcZ;
struct Unk02043bbcB;
struct Unk02043bbcC;
struct Unk020446c4Y;
struct Unk020446c4Z;
struct Unk0204474c;
struct Unk020447acZ;
struct Unk020d62d8;
struct Unk021350a4;
struct Unk021350ba;
struct Unk0213aa1c;

struct Unk02043bbcZ {
    /* 0 */ s32 mUnk_00[3];
};

struct Unk020446c4Z {
    /* 00 */ s32 pad_00[3];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[531];
};

struct Unk020446c4Y {
    /* 000 */ u8 pad_00[0x6];
    /* 006 */ s8 mUnk_06;
    /* 007 */ u8 pad_07[0x12];
    /* 019 */ s8 mUnk_19[395];
    /* 1a4 */ struct Unk020446c4Z mUnk_1a4[1];
};

struct Unk0204474c {
    /* 0 */ u16 mUnk_00;
    /* 2 */ s16 mUnk_02;
};

struct Unk020447acZ {
    /* 0 */ s32 mUnk_00[3];
};

struct Unk021350a4 {
    /* 0 */ u8 mUnk_00[44];
};

struct Unk021350ba {
    /* 0 */ u8 mUnk_00[44];
};

struct Unk0213aa1c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x20];
    /* 28 */ u16 mUnk_28;
    /* 2a */ u16 mUnk_2a;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u8 pad_2e[0x36];
};

struct Unk02043bbcB {
    /* 00 */ u16 mUnk_00[22];
    /* 2c */ u16 mUnk_2c[22];
};

struct Unk02043bbcC {
    /* 0 */ u16 mUnk_00[4];
    /* 8 */ u16 mUnk_08[4];
};

extern struct Unk02043bbcB data_02135464[][5];
extern struct Unk02043bbcC data_02134fc4[];
extern struct Unk021350a4 data_021350a4[];
extern struct Unk021350ba data_021350ba[];
extern s16 data_02139b88[];
extern u8 data_0213aa32[];

void func_02043bbc(void);
void *func_02044148(void);
void func_02044158(s32 *a0, s32 a1, s32 a2, s16 *a3, u8 *a4);
s32 func_02044340(s32 *a0, s32 a1, s32 a2);
s32 func_02044384(s32 *a0, s32 a1, s32 a2);
void func_020444b8(s32 *a0, s32 *a1, s32 *a2, s32 a3);
void func_0204462c(s32 a0);
s32 func_0204464c(void);
s32 func_0204467c(void);
s32 func_0204469c(void);
void func_020446b0(s32 a0);
s32 func_020446c4(void);
s32 func_020446fc(void);
void func_02044710(s16 a0, struct Unk020d62d8 *a1);
struct Unk0204474c *func_0204474c(s32 a0, s32 a1);
s32 func_02044788(s32 a0, s32 a1, s32 a2);
void func_020447ac(void *a0);
struct Unk0200c0d8 *func_02044824(void);
void func_02044838(s32 a0);
s32 func_02044878(void);
