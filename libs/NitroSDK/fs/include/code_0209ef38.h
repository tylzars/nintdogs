#pragma once

#include "types.h"
#include "code_02085d14.h"
#include "screen_data_unpack.h"

struct Unk0209ef38;
struct Unk0209f2e0;
struct Unk0209f304S;
struct Unk0209f304T;
struct Unk0209f304U;
struct Unk0209f304V;
struct Unk0209f304W;
struct Unk0209f304X;
struct Unk0209f304Y;
struct Unk0209f304Z;
struct Unk0209f70cZ;
struct Unk0209f75c;
struct Unk0209f75cB;
struct Unk0209f998;
struct Unk0214cf5cB;

struct Unk0209ef38 {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ u8 pad_08[0x1c10];
    /* 1c18 */ u16 mUnk_1c18;
    /* 1c1a */ u16 mUnk_1c1a;
    /* 1c1c */ u8 pad_1c1c[0xcc];
    /* 1ce8 */ s16 mUnk_1ce8;
};

struct Unk0209f2e0 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
};

struct Unk0209f304S {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
};

struct Unk0209f304T {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
};

struct Unk0209f304U {
    /* 0 */ u16 mUnk_00[1];
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u8 pad_06[0x2];
};

struct Unk0209f304V {
    /* 00 */ s32 pad_00[34];
    /* 88 */ NNSG2dBinaryFileHeader *mUnk_88;
    /* 8c */ Unk02085d14 *mUnk_8c;
    /* 90 */ struct Unk0214cf5cB *mUnk_90;
};

struct Unk0209f304W {
    /* 0 */ u16 mUnk_00[1];
    /* 2 */ u16 mUnk_02;
};

struct Unk0209f304X {
    /* 0 */ u8 pad_00[0x6];
    /* 6 */ u16 mUnk_06;
};

struct Unk0209f304Z {
    /* 0 */ s32 pad_00[2];
    /* 8 */ s16 mUnk_08;
    /* a */ s16 mUnk_0a;
};

struct Unk0209f304Y {
    /* 0000 */ s32 pad_00[1840];
    /* 1cc0 */ struct Unk0209f304Z mUnk_1cc0;
};

struct Unk0209f70cZ {
    /* 0000 */ s32 pad_00[1798];
    /* 1c18 */ s16 mUnk_1c18;
    /* 1c1a */ s16 mUnk_1c1a;
};

struct Unk0209f75cB {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 mUnk_18;
};

struct Unk0209f75c {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ u16 mUnk_0c;
    /* 000e */ u8 pad_0e[0x1c0a];
    /* 1c18 */ u16 mUnk_1c18;
    /* 1c1a */ u16 mUnk_1c1a;
    /* 1c1c */ u8 pad_1c1c[0xa4];
    /* 1cc0 */ struct Unk0209f75cB mUnk_1cc0;
};

struct Unk0209f998 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

extern struct Unk0209f304T data_0213de60;
extern s16 data_0213de68[];
extern struct Unk0209f304S data_0213de70;
extern u8 data_0213deac[];
extern u8 data_0213decc[];
extern u8 data_0213deec[];
extern u8 data_0213df08[];
extern u8 data_0213df20[];
extern u8 data_0213df40[];
extern u8 data_0213df64[];
extern u8 data_0213df88[];
extern u8 data_0213df8c[];

void func_0209ef38(struct Unk0209ef38 *a0);
void func_0209f2e0(struct Unk0209f2e0 *a0);
void func_0209f300(void);
void func_0209f304(struct Unk0209f304Y *a0);
void func_0209f674(void);
void func_0209f6a0(s32 *a0);
void func_0209f6b4(void);
void func_0209f70c(struct Unk0209f70cZ *a0);
void func_0209f754(void);
void func_0209f758(void);
void func_0209f75c(struct Unk0209f75c *a0);
void func_0209f998(struct Unk0209f998 *a0);
void func_0209f9bc(void);
