#pragma once

#include "types.h"
#include "code_02005a68.h"
#include "screen_data_unpack.h"

struct Unk02003798;
struct Unk020068b4Z;
struct Unk02006c04;
struct Unk02073accY;
struct Unk02006c64B;
struct Unk02006c64C;
struct Unk02006cb4;
struct Unk02006ed8Z;
struct Unk02006f88Z;
struct Unk02006fd8;
struct Unk02007040Z;
struct Unk020070b0;
struct Unk020070b0B;
struct Unk0200718c;
struct Unk0200718cB;
struct Unk020071e0;
struct Unk020071e0B;
struct Unk020071e0C;
struct Unk020072c0;
struct Unk020072f4;
struct Unk02007344;
struct Unk02073a6cB;
struct Unk0207d42cB;
struct Unk02124d2c;
struct Unk02124e64;
struct Unk02140fe8;
struct Unk0214cf5cB;
struct Unk0214d628B;
struct Unk0214d630;
struct Unk0214d670;
struct Unk0214d750B;

struct Unk020068b4Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ s32 pad_04[1];
};

struct Unk02006c04 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ struct Unk02073accY *mUnk_04;
};

struct Unk02006c64B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u8 pad_06[0x6];
};

struct Unk02006c64C {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u8 pad_06[0x2];
};

struct Unk02006ed8Z {
    /* 0 */ s16 mUnk_00;
    /* 2 */ u8 pad_02[0x2];
};

struct Unk02006f88Z {
    /* 0 */ s16 mUnk_00;
    /* 2 */ u8 pad_02[0x2];
};

struct Unk02007040Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ s32 pad_08[1];
};

struct Unk020070b0 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk020070b0B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0200718c {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk0200718cB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[20];
};

struct Unk020071e0B {
    /* 0 */ u32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ u8 pad_0c[0x4];
};

struct Unk020071e0C {
    /* 0 */ u32 mUnk_00;
    /* 4 */ u32 mUnk_04;
    /* 8 */ u32 mUnk_08;
};

struct Unk020071e0 {
    /* 00 */ struct Unk020071e0B mUnk_00;
    /* 10 */ struct Unk020071e0C mUnk_10;
    /* 1c */ struct Unk020071e0B mUnk_1c;
    /* 2c */ struct Unk020071e0C mUnk_2c;
};

struct Unk020072c0 {
    /* 0 */ u32 mUnk_00;
    /* 4 */ u32 mUnk_04;
    /* 8 */ u32 mUnk_08;
};

struct Unk020072f4 {
    /* 0 */ u32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk02007344 {
    /* 00 */ void *mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x6];
    /* 10 */ u32 mUnk_10;
};

struct Unk02073a6cB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ struct Unk0214cf5cB mUnk_08;
};

struct Unk02124d2c {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ s32 (*mUnk_08)();
};

struct Unk02124e64 {
    /* 0 */ s16 mUnk_00[2];
};

struct Unk0214d630 {
    /* 0 */ void *mUnk_00;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
};

struct Unk0214d670 {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u8 pad_1a[0x2];
    /* 1c */ s32 mUnk_1c;
};

struct Unk0214d750B {
    /* 00 */ struct Unk020070b0 mUnk_00;
    /* 10 */ struct Unk020070b0B mUnk_10;
    /* 1c */ struct Unk020070b0 mUnk_1c;
    /* 2c */ struct Unk020070b0B mUnk_2c;
    /* 38 */ s32 mUnk_38;
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u16 mUnk_3e;
    /* 40 */ u16 mUnk_40;
    /* 42 */ u16 mUnk_42;
};

extern struct Unk02124d2c data_02124d2c;
extern struct Unk02124e64 data_02124e64[];
extern u8 data_02134f6c[];
extern u8 data_02134f78[];
extern struct Unk02003798 *data_0214d62c;
extern struct Unk0214d630 data_0214d630[];
extern struct Unk0214d670 data_0214d670[];
extern struct Unk0214d750B *data_0214d750;
void func_0206cbf8(u32 a0, void *a1, u32 a2);

void func_02006724(void);
void func_020067c8(void);
void func_0200688c(void);
void func_02006890(void);
struct Unk0214d628B **func_02006894(void);
void func_020068a8();
void func_020068ac();
void func_020068b0();
struct Unk0214d628B *func_020068b4(s32 *a0, struct Unk020068b4Z *a1);
void func_02006984();
s32 func_02006a20(void *a0, void *a1);
struct Unk0214cf5cB *func_02006b68(NNSG2dBinaryFileHeader *a0);
struct Unk0214cf5cB *func_02006b9c(NNSG2dBinaryFileHeader *a0);
struct Unk0214cf5cB *func_02006bd0(NNSG2dBinaryFileHeader *a0);
void func_02006c04(struct Unk02006c04 *a0, void *a1, s32 *a2, void *a3, s32 a4, s32 a5);
void func_02006c64(struct Unk02006cb4 *a0, struct Unk02006c64B *a1);
struct Unk02006cb4 *func_02006cb4(struct Unk0207d42cB **a0, s32 a1);
s32 func_02006d24(s32 a0);
s32 func_02006db4(s32 a0);
s32 func_02006dfc(s32 a0);
s32 func_02006e3c(s32 a0);
s32 func_02006e70(s32 a0);
s32 func_02006ed8(s32 a0);
s32 func_02006f44(s32 a0);
s32 func_02006f88(s32 a0);
s32 func_02006fc0(s32 a0);
void func_02006fd8(struct Unk02006fd8 *a0, s32 a1);
s32 func_02007040(void);
struct Unk0214d750B *func_020070b0(struct Unk0207d42cB **a0);
s32 func_0200718c(struct Unk0200718c *a0, struct Unk0200718cB *a1);
void func_020071e0(s32 a0, struct Unk020071e0 *a1);
s32 func_020072c0(struct Unk020072c0 *a0);
s32 func_020072f4(struct Unk020072f4 *a0);
s32 func_02007344(struct Unk02007344 *a0, s32 a1, s32 a2);
