#pragma once

#include "types.h"

struct Unk020f8248Z;
struct Unk020f858c;
struct Unk020f875cZ;
struct Unk020f87f4Y;
struct Unk020f87f4Z;
struct Unk020f8928;
struct Unk020f8928Z;
struct Unk020f8ae8Z;
struct Unk020f8d5cY;
struct Unk020f8d5cZ;
struct Unk020f8e28Y;
struct Unk020f8e28Z;

struct Unk020f8248Z {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s32 pad_04[2];
    /* 000c */ u16 mUnk_0c;
    /* 000e */ u16 mUnk_0e;
    /* 0010 */ s32 pad_10[1792];
    /* 1c10 */ s32 mUnk_1c10;
    /* 1c14 */ u16 mUnk_1c14;
    /* 1c16 */ u16 mUnk_1c16;
};

struct Unk020f875cZ {
    /* 00 */ s32 pad_00[46];
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 pad_bc[8];
    /* dc */ s32 mUnk_dc;
};

struct Unk020f87f4Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk020f87f4Y {
    /* 0000 */ s32 pad_00[46];
    /* 00b8 */ s32 mUnk_b8;
    /* 00bc */ s32 pad_bc[1827];
    /* 1d48 */ s32 mUnk_1d48;
    /* 1d4c */ u16 mUnk_1d4c;
    /* 1d4e */ u8 pad_1d4e[0x32da];
    /* 5028 */ struct Unk020f87f4Z mUnk_5028;
};

struct Unk020f8928 {
    /* 00 */ u8 pad_00[0x44];
    /* 44 */ u16 mUnk_44;
    /* 46 */ u8 pad_46[0xae];
    /* f4 */ u16 mUnk_f4;
};

struct Unk020f8928Z {
    /* 0000 */ s32 pad_00[1792];
    /* 1c00 */ struct Unk020f8928 mUnk_1c00;
    /* 1cf6 */ u8 pad_1cf6[0xa];
    /* 1d00 */ struct Unk020f8928 mUnk_1d00;
};

struct Unk020f8ae8Z {
    /* 00 */ s32 pad_00[46];
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 pad_bc[11];
    /* e8 */ s32 mUnk_e8;
};

struct Unk020f8d5cZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk020f8d5cY {
    /* 0000 */ s32 pad_00[42];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ s32 pad_ac[3];
    /* 00b8 */ s32 mUnk_b8;
    /* 00bc */ s32 pad_bc[1812];
    /* 1d0c */ struct Unk020f8d5cZ mUnk_1d0c;
    /* 1d14 */ s32 pad_1d14[2];
    /* 1d1c */ s32 mUnk_1d1c;
};

struct Unk020f8e28Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk020f8e28Y {
    /* 0000 */ s32 pad_00[42];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ s32 pad_ac[3];
    /* 00b8 */ s32 mUnk_b8;
    /* 00bc */ s32 pad_bc[1812];
    /* 1d0c */ struct Unk020f8e28Z mUnk_1d0c;
    /* 1d14 */ s32 pad_1d14[2];
    /* 1d1c */ s32 mUnk_1d1c;
};

extern u8 data_02144e2c[];
extern u8 data_02144e3c[];
extern u8 data_02144e4c[];
extern u8 data_02144e60[];
extern u8 data_02144e70[];
extern u8 data_02144e80[];
extern u8 data_02144e90[];
extern u8 data_02144e94[];

void func_020f8248(struct Unk020f8248Z *a0);
s32 func_020f83fc(s32 a0);
void func_020f8414(void);
void func_020f8424(s32 a0);
void func_020f8450(void);
void func_020f8460(void);
void func_020f8470(void);
void func_020f8480(void);
void func_020f8490(s32 a0);
struct Unk020f858c *func_020f84bc(void);
struct Unk020f858c *func_020f84f0(void);
struct Unk020f858c *func_020f8540(s32 a0);
struct Unk020f858c *func_020f858c(s32 a0);
void func_020f85c8(void);
void func_020f860c(void);
void func_020f8664(void);
s32 func_020f8674(void);
void func_020f8680(void);
struct Unk020f858c *func_020f8690(s32 a0);
s32 func_020f86dc(void);
s32 func_020f8700(void);
void func_020f8720(void);
s32 func_020f875c(void);
void func_020f877c(s32 a0);
struct Unk020f858c *func_020f8794(s32 a0);
s32 func_020f87c0(void);
void func_020f87e4(void);
void func_020f87f4(void);
void func_020f8850(void);
void func_020f8860(s32 a0);
void func_020f888c(s32 a0);
void func_020f88b8(s32 a0);
void func_020f88e4(void);
void func_020f88f4(void);
void func_020f8904(s32 a0, s32 a1);
struct Unk020f8928 *func_020f8928(s32 a0, s32 a1);
void func_020f89b0(void);
void func_020f89d4(void);
void func_020f89e4(void);
void func_020f8a08(void);
void func_020f8a18(void);
void func_020f8a40(void);
void func_020f8a7c(void);
void func_020f8ab8(void);
void func_020f8ac8(void);
void func_020f8ad8(void);
s32 func_020f8ae8(void);
void func_020f8b08(void);
void func_020f8b70(s32 a0);
void func_020f8b98(void);
void func_020f8bb8(s32 a0);
void func_020f8c04(void);
void func_020f8c2c(s32 a0, s32 a1, s32 a2);
s32 func_020f8c70(void);
s32 func_020f8c88(void);
s32 func_020f8ca0(s32 a0);
void func_020f8d5c(void);
void func_020f8e28(s32 a0, s32 a1);
