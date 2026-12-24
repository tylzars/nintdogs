#pragma once

#include "types.h"
#include "screen_data_unpack.h"

struct Unk02085e3cZ;
struct Unk020fe530W;
struct Unk020fe530Y;
struct Unk020fd7f4;
struct Unk020fec8c;
struct Unk020ff1b4Y;
struct Unk0215a028;
struct Unk02145f98B;

struct Unk020fe530Y {
    /* 00 */ s32 pad_00[1];
    /* 04 */ struct Unk02085e3cZ *mUnk_04;
    /* 08 */ s32 pad_08[7];
    /* 24 */ s32 mUnk_24;
};

struct Unk020fe530W {
    /* 0000 */ s32 pad_00[2245];
    /* 2314 */ struct Unk020fe530Y mUnk_2314;
};

struct Unk020fec8c {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ u8 pad_04[0x4];
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ u8 pad_10[0x1c08];
    /* 1c18 */ s16 mUnk_1c18;
    /* 1c1a */ s16 mUnk_1c1a;
};

extern u8 data_021455cc[];
extern u8 data_021455e0[];
extern u8 data_021455f4[];
extern u8 data_02145608[];
extern u8 data_02145624[];
extern u8 data_0214563c[];
extern u8 data_02145650[];
extern u8 data_02145664[];
extern u8 data_02145668[];
extern struct Unk0215a028 *data_0215a028;
extern struct Unk02145f98B data_02145598;

void func_020fe530(struct Unk020fd7f4 *a0);
void func_020fe9a4(s32 a0);
void func_020fe9bc(s32 a0);
s32 func_020fe9d4(void);
void func_020fe9f4(void);
void func_020fea64(void);
void func_020feafc(s32 *a0);
void func_020feb34(s32 *a0);
void func_020febec(struct Unk020fec8c *a0);
void func_020fec84(void);
void func_020fec88(void);
void func_020fec8c(struct Unk020fec8c *a0);
void func_020fee58(struct Unk020fec8c *a0);
void func_020fee7c(void);
void func_020fee80(struct Unk020fec8c *a0);
s32 *func_020ff0ac(void);
s32 func_020ff0c8(void);
NNSG2dBinaryFileHeader *func_020ff0dc(s32 a0, u8 *a1);
