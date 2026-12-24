#pragma once

#include "types.h"
#include "code_0200347c.h"

struct Unk020ef498Y;
struct Unk020ef498Z;
struct Unk020ef8e4Z;
struct Unk020ef944;
struct Unk020efc00;
struct Unk020efc00B;
struct Unk020efccc;
struct Unk02107b64;
struct Unk02107f2c;
struct Unk021448c8;

struct Unk020ef498Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u8 mUnk_04[0x3c];
    /* 40 */ u8 mUnk_40[0x3c];
    /* 7c */ u8 mUnk_7c[0x3c];
    /* b8 */ u8 mUnk_b8[0x3c];
    /* f4 */ u8 mUnk_f4[0x4];
};

struct Unk020ef498Y {
    /* 00 */ s32 pad_00[46];
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 pad_bc[2];
    /* c4 */ struct Unk020ef498Z mUnk_c4;
};

struct Unk020ef8e4Z {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 pad_04[116];
    /* 1d4 */ s32 mUnk_1d4;
};

struct Unk020ef944 {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ u8 pad_04[0x12c];
    /* 0130 */ struct Unk02107f2c mUnk_130;
    /* 0150 */ struct Unk02107f2c mUnk_150;
    /* 0170 */ struct Unk02107f2c mUnk_170;
    /* 0190 */ struct Unk02107f2c mUnk_190;
    /* 01b0 */ struct Unk02107f2c mUnk_1b0;
    /* 01d0 */ u8 pad_1d0[0x1a4c];
    /* 1c1c */ s32 mUnk_1c1c;
};

struct Unk020efc00 {
    /* 000 */ u8 pad_00[0x130];
    /* 130 */ struct Unk02107f2c mUnk_130;
    /* 150 */ struct Unk02107f2c mUnk_150;
    /* 170 */ struct Unk02107f2c mUnk_170;
    /* 190 */ struct Unk02107f2c mUnk_190;
    /* 1b0 */ struct Unk02107f2c mUnk_1b0;
    /* 1d0 */ struct Unk020efc00B *mUnk_1d0;
    /* 1d4 */ s32 mUnk_1d4;
};

struct Unk020efc00B {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unk020efccc {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ struct Unk02107b64 mUnk_04;
    /* 040 */ struct Unk02107b64 mUnk_40;
    /* 07c */ struct Unk02107b64 mUnk_7c;
    /* 0b8 */ struct Unk02107b64 mUnk_b8;
    /* 0f4 */ struct Unk02107b64 mUnk_f4;
    /* 130 */ u8 pad_130[0xa0];
    /* 1d0 */ void *mUnk_1d0;
};

struct Unk021448c8 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ u16 mUnk_08;
    /* a */ u8 pad_0a[0x2];
};

extern u16 data_02144874[];
extern u16 data_02144878[];
extern u16 data_0214487c[];
extern u16 data_02144880[];
extern u16 data_02144884[];
extern u16 data_02144888[];
extern struct Unk021448c8 data_021448c8;
extern u8 data_02144944[];
extern u8 data_02144954[];
extern u8 data_02144964[];
extern u8 data_02144974[];
extern u8 data_0214498c[];
extern u8 data_021449fc[];
extern u8 data_02144a14[];
extern u8 data_02144a2c[];
extern u8 data_02144a30[];

void func_020ef118(s32 a0);
void func_020ef498(void);
void func_020ef4f4(void);
void func_020ef4f8(void);
void func_020ef4fc(s32 a0);
void func_020ef7b8(s32 a0);
void func_020ef8e4(struct Unk020ef8e4Z *a0);
void func_020ef944(struct Unk020ef944 *a0);
void func_020ef9cc(s32 *a0);
void func_020efa04(s32 *a0);
void func_020efae8(void);
void func_020efaec(void);
void func_020efaf0(s32 a0);
void func_020efbfc(void);
void func_020efc00(struct Unk020efc00 *a0);
