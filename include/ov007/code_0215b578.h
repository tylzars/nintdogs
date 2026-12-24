#pragma once

#include "types.h"
#include "code_0206f6c4.h"

struct Unk0206fe14;
struct Unk020c0278;
struct Unk020c046c;
struct Unk020c056c;
struct Unkov007_0215b578Z;
struct Unkov007_0215bf84;
struct Unkov007_0215c54cB;
struct Unkov007_0215e370;
struct Unkov007_0215e7e0;
struct Unkov007_0215e7fcB;

struct Unkov007_0215b578Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u16 mUnk_30;
    /* 32 */ u16 mUnk_32;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 pad_38[3];
    /* 44 */ u16 mUnk_44;
    /* 46 */ u16 mUnk_46;
    /* 48 */ s32 mUnk_48;
};

struct Unkov007_0215c54cB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov007_0215e370 {
    /* 0 */ u8 mUnk_00[4];
};

struct Unkov007_0215e7fcB {
    /* 000 */ struct Unkov007_0215e7fcB *mUnk_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ struct Unk0206fe14 mUnk_08;
    /* 03c */ u8 *mUnk_3c;
    /* 040 */ u8 *mUnk_40[16];
    /* 080 */ struct Unkov007_0215c54cB *mUnk_80[16];
    /* 0c0 */ void *mUnk_c0[16];
    /* 100 */ u8 mUnk_100;
    /* 101 */ u8 pad_101[0x9];
    /* 10a */ u16 mUnk_10a;
    /* 10c */ s32 mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
    /* 118 */ void *mUnk_118;
    /* 11c */ s32 mUnk_11c;
    /* 120 */ void *mUnk_120;
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s16 mUnk_12c;
    /* 12e */ u8 mUnk_12e[6];
};

extern const struct Unkov007_0215e370 data_ov007_0215e370[];
extern char *data_ov007_0215e4d4[3];
extern char *data_ov007_0215e5a0[6];
extern struct Unkov007_0215e7fcB *data_ov007_0215e7fc;
extern u16 data_ov007_0215e848[0x38];

void func_ov007_0215b578(struct Unk020c046c *a0);
void func_ov007_0215b88c(struct Unk020c0278 *a0);
void func_ov007_0215b8bc(struct Unk020c046c *a0);
void func_ov007_0215b8f4(struct Unk020c056c *a0);
void func_ov007_0215b924(s32 (*a0)());
void func_ov007_0215b938(s32 (*a0)());
void func_ov007_0215b94c(s32 (*a0)());
void func_ov007_0215b960(s32 (*a0)());
void func_ov007_0215b974(void *a0, u16 a1);
void func_ov007_0215ba14(void *a0, u16 a1);
s32 func_ov007_0215bab4(void);
s32 func_ov007_0215bac8(void);
s32 func_ov007_0215badc(void);
s32 func_ov007_0215bb3c(void);
s32 func_ov007_0215bb48(void);
void func_ov007_0215bb5c(struct Unkov007_0215e7fcB *a0, struct Unkov007_0215e7fcB *a1, s32 a2);
s32 func_ov007_0215bcb8(void);
s32 func_ov007_0215bd24(void);
s32 func_ov007_0215bda0(void);
void func_ov007_0215be24(void);
void func_ov007_0215bf84(s32 *a0, struct Unkov007_0215bf84 *a1);
s32 func_ov007_0215c0c0(u8 a0);

struct Unkov007_0215c54c;
struct Unkov007_0215c818X;
struct Unkov007_0215c818Y;
struct Unkov007_0215c818Z;

struct Unkov007_0215c54c {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 pad_0c[0x8];
    /* 14 */ u32 mUnk_14;
};

struct Unkov007_0215c818Y {
    /* 0 */ s32 pad_00[1];
};

struct Unkov007_0215c818X {
    /* 000 */ struct Unkov007_0215c818Y mUnk_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 mUnk_08[0x34];
    /* 03c */ s32 mUnk_3c;
    /* 040 */ s32 mUnk_40;
    /* 044 */ s32 mUnk_44;
    /* 048 */ u8 pad_48[0xc2];
    /* 10a */ u16 mUnk_10a;
    /* 10c */ s32 mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 pad_114[1];
    /* 118 */ void *mUnk_118;
    /* 11c */ s32 mUnk_11c;
    /* 120 */ s32 mUnk_120;
};

struct Unkov007_0215c818Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ u16 mUnk_04;
    /* 6 */ u8 pad_06[0x2];
    /* 8 */ u16 mUnk_08;
};

extern u8 data_ov007_0215e5b8[32];
extern s64 data_ov007_0215e800;
extern s32 data_ov007_0215e808[];

u8 func_ov007_0215c1e8(u8 a0);
u8 func_ov007_0215c39c(u8 a0);
void func_ov007_0215c54c(struct Unkov007_0215c54c *a0);
void func_ov007_0215c7b8(void);
s32 func_ov007_0215c7d4(void);
void func_ov007_0215c818(struct Unkov007_0215c818Z *a0);
void func_ov007_0215cb40(s32 a0, u8 *a1, s32 a2);
s32 func_ov007_0215cbe0(void);
s32 func_ov007_0215cc10(void);
s32 func_ov007_0215cc8c(void);
s32 func_ov007_0215ccb0(void);
s32 func_ov007_0215cce0(void);
s32 func_ov007_0215cda8(void);
s32 func_ov007_0215cdcc(void);
void func_ov007_0215cdf0(void);
void func_ov007_0215ce38(void);
