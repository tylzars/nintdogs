#pragma once

#include "types.h"
#include "code_0200347c.h"

struct Unk020efccc;
struct Unk020efe44;
struct Unk020f029c;
struct Unk020f02c0Z;
struct Unk020f039cZ;
struct Unk020f03e4Z;
struct Unk020f0448Z;
struct Unk02107b64;
struct Unk02107f2c;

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
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s32 mUnk_1d4;
};

struct Unk020f029c {
    /* 000 */ u8 pad_00[0x940];
    /* 940 */ s32 mUnk_940;
};

struct Unk020f02c0Z {
    /* 000 */ s32 pad_00[592];
    /* 940 */ s32 mUnk_940;
    /* 944 */ s32 mUnk_944;
    /* 948 */ s32 mUnk_948;
};

struct Unk020f039cZ {
    /* 0000 */ s32 pad_00[1798];
    /* 1c18 */ s16 mUnk_1c18;
    /* 1c1a */ s16 mUnk_1c1a;
};

struct Unk020f03e4Z {
    /* 000 */ s32 pad_00[595];
    /* 94c */ s32 mUnk_94c;
};

struct Unk020f0448Z {
    /* 000 */ s32 pad_00[1];
    /* 004 */ u8 mUnk_04[0x93c];
    /* 940 */ s32 mUnk_940;
    /* 944 */ s32 pad_944[1];
    /* 948 */ s32 mUnk_948;
    /* 94c */ s32 mUnk_94c;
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
extern u8 data_02144af0[];
extern u8 data_02144af4[];
extern u8 data_02144b50[];
extern u8 data_02144b64[];

void func_020efccc(struct Unk020efccc *a0);
void func_020efe44(struct Unk020efe44 *a0);
void func_020f017c(void);
void func_020f0180(void);
void func_020f0184(void);
void func_020f0190(void);
void func_020f0194(void);
void func_020f0198(void);
void func_020f019c(void);
void func_020f01a0(void);
void func_020f01a4(void);
void func_020f01a8(void);
void func_020f01e8(void);
void func_020f0254(void);
void func_020f029c(struct Unk020f029c *a0);
void func_020f02c0(struct Unk020f02c0Z *a0);
void func_020f039c(struct Unk020f039cZ *a0);
void func_020f03e4(struct Unk020f03e4Z *a0);
void func_020f0448(struct Unk020f0448Z *a0);
