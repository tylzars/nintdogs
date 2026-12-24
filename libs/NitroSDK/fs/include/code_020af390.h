#pragma once

#include "types.h"
#include "code_020073e4.h"

struct Unk0200db3c;
struct Unk020aaa80;
struct Unk020abcfc;
struct Unk020af390Y;
struct Unk020af650;
struct Unk020af650B;
struct Unk020af708X;
struct Unk020af708Y;
struct Unk020af708Z;
struct Unk020afc84X;
struct Unk020afc84Y;
struct Unk020afc84Z;
struct Unk020b1bec;
struct Unk020b1becB;
struct Unk021249c8;
struct Unk021399dc;

struct Unk020af390Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020af650 {
    /* 000 */ s32 pad_00[36];
    /* 090 */ s16 mUnk_90;
    /* 092 */ u8 pad_92[0x2];
    /* 094 */ s16 mUnk_94;
    /* 096 */ u8 pad_96[0x17e];
    /* 214 */ struct Unk020af650B *mUnk_214;
};

struct Unk020af650B {
    /* 0 */ u8 pad_00[0xc];
    /* c */ struct Unk0200db3c mUnk_0c;
};

struct Unk020af708Z {
    /* 0 */ s32 pad_00[3];
};

struct Unk020af708X {
    /* 0 */ struct Unk020af708Z mUnk_00;
};

struct Unk020af708Y {
    /* 0 */ struct Unk020af708Z mUnk_00;
};

struct Unk020afc84X {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unk020afc84Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020afc84Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020b1bec {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020b1becB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

extern u8 data_0212bfbc[];
extern u8 data_0212bfcc[];
extern u8 data_0212bfdc[];
extern u8 data_0212bfec[];
extern u8 data_0212bffc[];
extern u8 data_0212c00c[];
extern u8 data_0212c01c[];
extern u8 data_0212c02c[];
extern u8 data_0212c03c[];
extern u8 data_0212c04c[];

void func_020af390(struct Unk020aaa80 *a0, s32 *a1);
void func_020af650(struct Unk020af650 *a0, struct Unk021399dc *a1);
void func_020af668(s32 a0, void *a1);
void func_020af678(s32 a0, void *a1);
void func_020af688(s32 a0, void *a1);
void func_020af698(s32 a0, void *a1);
void func_020af6a8(s32 a0, void *a1);
void func_020af6b8(s32 a0, void *a1);
void func_020af6c8(s32 a0, void *a1);
void func_020af6d8(s32 a0, void *a1);
void func_020af6e8(s32 a0, void *a1);
void func_020af6f8(s32 a0, void *a1);
void func_020af708(s32 a0, void *a1, s32 a2);
s32 func_020af930(struct Unk021249c8 *a0, s32 a1, s32 a2);
s32 func_020af9d8(struct Unk021249c8 *a0, s32 a1, s32 a2);
s32 func_020afa38(struct Unk021249c8 *a0, s32 a1);
s32 func_020afa9c(struct Unk021249c8 *a0, s32 a1);
s32 func_020afb00(struct Unk021249c8 *a0);
s32 func_020afb54(struct Unk021249c8 *a0, s32 a1);
s32 func_020afbc4(struct Unk021249c8 *a0);
s32 func_020afbf4(struct Unk021249c8 *a0);
s32 func_020afc24(struct Unk021249c8 *a0);
s32 func_020afc54(struct Unk021249c8 *a0);
s32 func_020afc84(struct Unk020abcfc *a0, s32 a1, u8 *a2, u8 *a3, s32 a4, s32 (*a5)(), s32 (*a6)(), s32 (*a7)(),
                  s32 (*a8)(), s32 (*a9)());
