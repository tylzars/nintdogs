#pragma once

#include "types.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"

struct Unk020efe44;
extern struct Unk02145f98B data_021449c8;

void func_020efc00(struct Unk020efe44 *a0);
void func_020efbfc(void);
void func_020efaf0(struct Unk020efe44 *a0);
void func_020efaec(void);
void func_020efae8(void);
void func_020efa04(struct Unk020efe44 *a0);
void func_020ef9cc(struct Unk020efe44 *a0);
void func_020ef944(struct Unk020efe44 *a0);
void func_020ef8e4(struct Unk020efe44 *a0);
void func_020ef7b8(struct Unk020efe44 *a0);

#include "code_0209d0ac.h"

struct Unk020efe44;
struct Unk020f05e0;
struct Unk02107b64;
struct Unk02107f2c;
struct Unk02145f98B;

struct Unk020efe44 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ struct Unk02107b64 mUnk_04;
    /* 040 */ struct Unk02107b64 mUnk_40;
    /* 07c */ struct Unk02107b64 mUnk_7c;
    /* 0b8 */ struct Unk02107b64 mUnk_b8;
    /* 0f4 */ struct Unk02107b64 mUnk_f4;
    /* 130 */ struct Unk02107f2c mUnk_130;
    /* 150 */ struct Unk02107f2c mUnk_150;
    /* 170 */ struct Unk02107f2c mUnk_170;
    /* 190 */ struct Unk02107f2c mUnk_190;
    /* 1b0 */ struct Unk02107f2c mUnk_1b0;
    /* 1d0 */ void *mUnk_1d0;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x1a44];
    /* 1c1c */ s32 mUnk_1c1c;
};

extern u16 data_021449a0[];
extern u16 data_021449a8[];
extern u16 data_021449b0[];
extern u16 data_021449b8[];
extern u16 data_021449c0[];
extern u8 data_02144a48[];
extern u8 data_02144a58[];
extern u8 data_02144a68[];
extern u8 data_02144a84[];
extern u8 data_02144ad0[];
extern u8 data_02144ae0[];
extern u8 data_02144af4[];
extern u8 data_02144b50[];
extern u8 data_02144b64[];

void func_020efccc(struct Unk020efe44 *a0);
void func_020efe44(struct Unk020efe44 *a0);

struct Unk020ff1b4Y;

struct Unk020f05e0B {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ u8 pad_04[0x2];
    /* 06 */ u16 mUnk_06;
    /* 08 */ char *mUnk_08;
    /* 0c */ u8 pad_0c[0x14];
};

struct Unk020f05e0C {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u16 mUnk_04[2];
};

struct Unk020f05e0 {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ struct Unk0209fea8 mUnk_04;
    /* 006c */ struct Unk020f05e0B mUnk_6c[70];
    /* 092c */ s32 mUnk_92c;
    /* 0930 */ s32 mUnk_930;
    /* 0934 */ s32 mUnk_934;
    /* 0938 */ u8 pad_938[0x4];
    /* 093c */ s32 mUnk_93c;
    /* 0940 */ s32 mUnk_940;
    /* 0944 */ s32 mUnk_944;
    /* 0948 */ s32 mUnk_948;
    /* 094c */ s32 mUnk_94c;
    /* 0950 */ u8 pad_950[0x12c8];
    /* 1c18 */ s16 mUnk_1c18;
    /* 1c1a */ s16 mUnk_1c1a;
    /* 1c1c */ u8 pad_1c1c[0xc];
    /* 1c28 */ s32 mUnk_1c28;
    /* 1c2c */ u8 pad_1c2c[0x40];
    /* 1c6c */ struct Unk020f05e0C mUnk_1c6c;
};

struct Unk020f0c8c;

struct Unk020f0c8c {
    /* 000 */ u8 pad_00[0x93c];
    /* 93c */ s32 mUnk_93c;
    /* 940 */ u8 pad_940[0xc];
    /* 94c */ s32 mUnk_94c;
};

struct Unk02085ce8;
struct Unk020f0cb4X;
struct Unk020f0cb4Y;
struct Unk020f0cb4Z;
struct Unk020f107cX;
struct Unk020ff1b4Y;
struct Unk02159eb8;
struct Unk02145f98B;

struct Unk020f0cb4Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s16 mUnk_08;
};

struct Unk020f0cb4Y {
    /* 0 */ s32 pad_00[1];
    /* 4 */ u16 mUnk_04[1];
};

struct Unk020f0cb4X {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ struct Unk0209fea8 mUnk_04;
    /* 006c */ u8 mUnk_6c[0x8cc];
    /* 0938 */ s32 mUnk_938;
    /* 093c */ s32 pad_93c[1];
    /* 0940 */ s32 mUnk_940;
    /* 0944 */ s32 pad_944[1];
    /* 0948 */ s32 mUnk_948;
    /* 094c */ s32 pad_94c[1207];
    /* 1c28 */ struct Unk020f0cb4Z mUnk_1c28;
    /* 1c34 */ s32 pad_1c34[14];
    /* 1c6c */ struct Unk020f0cb4Y mUnk_1c6c;
};

struct Unk020f107cX {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ s32 pad_08[1];
};

extern u8 data_02144b7c[];
extern u8 data_02144b8c[];
extern u8 data_02144b9c[];
extern u8 data_02144bac[];
extern u8 data_02144bc0[];
extern u8 data_02144bd0[];
extern u8 data_02144be4[];
extern u8 data_02144bf8[];
extern u8 data_02144c10[];
extern u8 data_02144c60[];
extern u8 data_02144c74[];
extern u8 data_02144c88[];
extern struct Unk02159eb8 *data_02159eb8;
