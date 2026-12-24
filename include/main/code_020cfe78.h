#pragma once

#include "types.h"
#include "code_02099940.h"

struct Unk0202333cX;
struct Unk020cf098;
struct Unk020cfe48;
struct Unk020cfe78;
struct Unk020cffa8;
struct Unk020d01e0;
struct Unk020d01f8Z;
struct Unk020d0248Z;
struct Unk020d0298W;
struct Unk020d0298X;
struct Unk020d0298Y;
struct Unk020d0298Z;
struct Unk020d0304V;
struct Unk020d0304W;
struct Unk020d0304X;
struct Unk020d0304Y;
struct Unk020d0304Z;
struct Unk020d03b4Z;
struct Unk020d03ecZ;
struct Unk020d0454Z;
struct Unk020d049cZ;
struct Unk020d04f8Z;
struct Unk020d058cZ;
struct Unk020d0668;
struct Unk020d154c;
struct Unk020d62d8;

struct Unk020cfe78 {
    /* 000 */ u8 pad_00[0x7e8];
    /* 7e8 */ u16 mUnk_7e8[1];
};

struct Unk020cffa8 {
    /* 00 */ u8 pad_00[0x70];
    /* 70 */ u16 mUnk_70;
};

struct Unk020d01f8Z {
    /* 0 */ s32 pad_00[1];
    /* 4 */ u16 mUnk_04;
};

struct Unk020d0248Z {
    /* 0 */ s32 pad_00[1];
    /* 4 */ u16 mUnk_04;
};

struct Unk020d0298X {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk020d0298W {
    /* 0 */ s32 pad_00[1];
    /* 4 */ struct Unk020d0298X mUnk_04;
};

struct Unk020d0298Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk020d0298Y {
    /* 000 */ s32 pad_00[400];
    /* 640 */ struct Unk020d0298Z mUnk_640;
};

struct Unk020d0304W {
    /* 00 */ u8 pad_00[0x22];
    /* 22 */ u16 mUnk_22;
};

struct Unk020d0304V {
    /* 000 */ s32 pad_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 pad_0c[21];
    /* 060 */ struct Unk020d0304W mUnk_60;
    /* 084 */ u8 pad_84[0x62a];
    /* 6ae */ u16 mUnk_6ae;
};

struct Unk020d0304Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
};

struct Unk020d0304Y {
    /* 000 */ s32 pad_00[400];
    /* 640 */ struct Unk020d0304Z mUnk_640;
};

struct Unk020d0304X {
    /* 000 */ s32 pad_00[1];
    /* 004 */ struct Unk020d0304Y mUnk_04;
    /* 650 */ u8 pad_650[0x2ae];
    /* 8fe */ u16 mUnk_8fe;
};

struct Unk020d03b4Z {
    /* 000 */ u8 pad_00[0xa];
    /* 00a */ u16 mUnk_0a;
    /* 00c */ u8 pad_0c[0x8f2];
    /* 8fe */ u16 mUnk_8fe;
};

struct Unk020d03ecZ {
    /* 000 */ s32 pad_00[1];
    /* 004 */ u16 mUnk_04;
    /* 006 */ u8 pad_06[0x8f8];
    /* 8fe */ u16 mUnk_8fe;
};

struct Unk020d0454Z {
    /* 000 */ s32 pad_00[1];
    /* 004 */ u8 mUnk_04[0x8fa];
    /* 8fe */ u16 mUnk_8fe;
};

struct Unk020d049cZ {
    /* 0 */ s32 pad_00[1];
    /* 4 */ struct Unk020cf098 mUnk_04;
};

struct Unk020d04f8Z {
    /* 0 */ s32 pad_00[1];
    /* 4 */ u16 mUnk_04;
};

extern u16 data_02159e34;

s32 func_020cfe78(struct Unk020cfe78 *a0, struct Unk020cfe48 *a1);
void func_020cffa8(struct Unk020cffa8 *a0, s32 a1);
s32 func_020d0010(struct Unk020cf098 *a0, s32 a1, s32 a2, s32 a3);
void func_020d00dc(struct Unk020cf098 *a0, s32 a1, s32 a2);
void func_020d0108(s32 a0, u16 *a1);
s32 func_020d0174(s32 a0, u16 *a1);
void func_020d01e0(struct Unk020d01e0 *a0);
s32 func_020d01f8(void);
s32 func_020d0248(void);
s32 func_020d0298(struct Unk020d0298Y *a0);
void func_020d0304(struct Unk020d62d8 *a0, s32 a1);
void func_020d03b4(s32 a0);
void func_020d03ec(s32 a0);
void func_020d0454(void *a0, s32 a1);
struct Unk020cf098 *func_020d049c(s32 a0);
void func_020d04c0(void *a0, s32 a1);
s32 func_020d04f8(void);
void func_020d054c(u16 *a0);
s32 func_020d058c(struct Unk020d058cZ *a0, struct Unk0202333cX *a1);
struct Unk020d0668 *func_020d0668(struct Unk020d0668 *a0);
void func_020d0678(s32 a0);
void func_020d06c8(s32 a0);
void func_020d0718(void);
struct Unk020d154c *func_020d084c(s32 a0, s32 a1, s32 a2);
struct Unk020d154c *func_020d087c(s32 a0, s32 a1, s32 a2);
s32 func_020d08ac(void);
void *func_020d08b8(void);
void *func_020d08c8(void);
void func_020d08e8(void);
