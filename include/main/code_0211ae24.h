#pragma once

#include "types.h"
#include "code_0200347c.h"

struct Unk020edc34;
struct Unk0211ae3c;
struct Unk0211ae3cB;
struct Unk0211b548;
struct Unk02145f98B;

struct Unk0211ae3cB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk0211ae3c {
    /* 0000 */ s8 mUnk_00;
    /* 0001 */ u8 pad_01[0x3];
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ struct Unk02107b64 mUnk_0c[4];
    /* 00fc */ struct Unk0211ae3cB mUnk_fc[4];
    /* 011c */ struct Unk0211ae3cB mUnk_11c[4];
    /* 013c */ s32 mUnk_13c[4];
    /* 014c */ s32 mUnk_14c;
    /* 0150 */ u8 pad_150[0x1b40];
    /* 1c90 */ s32 mUnk_1c90;
};

struct Unk0211b548 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x8];
    /* 1c */ s32 mUnk_1c;
};

void func_0211ae24(void);
void func_0211ae28(void);
void func_0211ae3c(struct Unk0211ae3c *a0);
void func_0211b2d0(void);
void func_0211b2d4(void);
void func_0211b2d8(struct Unk0211ae3c *a0);
struct Unk020edc34 *func_0211b514(void);
void func_0211b530(void);
void func_0211b534(void);
void func_0211b540(void);
void func_0211b544(void);
void func_0211b548(struct Unk0211b548 *a0);

extern const u16 data_02131820[];
extern const s32 data_02131828[];
extern u8 data_0214b358[];
extern u8 data_0214b368[];
extern u8 data_0214b378[];
extern u8 data_0214b390[];
extern u8 data_0214b3a4[];
extern u8 data_0214b3b8[];
extern u8 data_0214b3cc[];
extern u8 data_0214b3d0[];
extern struct Unk02145f98B data_0214b324;
