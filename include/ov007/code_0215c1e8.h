#pragma once

#include "types.h"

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

extern u8 data_ov007_0215e5b8[];
extern u8 data_ov007_0215e61c[];
extern u8 data_ov007_0215e630[];
extern u8 data_ov007_0215e640[];
extern u8 data_ov007_0215e644[];
extern u8 data_ov007_0215e648[];
extern u8 data_ov007_0215e64c[];
extern u8 data_ov007_0215e650[];
extern u8 data_ov007_0215e664[];
extern u8 data_ov007_0215e674[];
extern u8 data_ov007_0215e678[];
extern u8 data_ov007_0215e67c[];
extern u8 data_ov007_0215e680[];
extern s64 data_ov007_0215e800;
extern s32 data_ov007_0215e808[];

s32 func_ov007_0215c1e8(s32 a0);
s32 func_ov007_0215c39c(s32 a0);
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
