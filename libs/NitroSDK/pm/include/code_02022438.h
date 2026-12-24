#pragma once

#include "types.h"
#include "code_020073e4.h"

struct Unk0200cf88;
struct Unk02022810Z;
struct Unk0202285cZ;
struct Unk02022900;
struct Unk02022900B;
struct Unk02022900X;
struct Unk02022900Y;
struct Unk02022900Z;
struct Unk02022cc8;
struct Unk02022d18;
struct Unk02022d68;
struct Unk02022e1cZ;
struct Unk02022fdcZ;
struct Unk02027f7c;
struct Unk020285d8B;
struct Unk021399dc;
struct Unk02139ad8B;

struct Unk02022810Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0202285cZ {
    /* 0 */ s32 mUnk_00[3];
};

struct Unk02022900 {
    /* 0 */ struct Unk021399dc mUnk_00;
};

struct Unk02139ad8B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk02022900B {
    /* 0 */ struct Unk02139ad8B mUnk_00;
};

struct Unk02022900X {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unk02022900Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk02022900Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk02022cc8 {
    /* 00 */ u8 pad_00[0xf0];
    /* f0 */ s16 mUnk_f0;
    /* f2 */ u8 pad_f2[0x6];
    /* f8 */ s16 mUnk_f8;
};

struct Unk02022d18 {
    /* 00 */ u8 pad_00[0xa5];
    /* a5 */ u8 mUnk_a5;
    /* a6 */ u8 pad_a6[0x4a];
    /* f0 */ s16 mUnk_f0;
};

struct Unk02022d68 {
    /* 00 */ u8 pad_00[0xf0];
    /* f0 */ s16 mUnk_f0;
};

struct Unk02022e1cZ {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x24];
    /* 28 */ u8 mUnk_28;
    /* 29 */ u8 pad_29[0x13];
};

struct Unk02022fdcZ {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unk02139c20 {
    /* 00 */ s16 mUnk_00[9];
};

extern u8 data_02139ad8[];
extern Vec3 data_02139ae4;
extern Vec3 data_02139af0;
extern struct Unk02139c20 data_02139c20;

void func_02022438(struct Unk02027f7c *a0);
void func_02022810(void *a0);
void func_0202285c(void *a0, void *a1, struct Unk020285d8B *a2);
void func_02022900(struct Unk02022900 *a0, struct Unk02022900B *a1);
void func_02022a38(void);
void func_02022a80(void);
void func_02022b6c(struct Unk0200cf88 *a0);
s32 func_02022bac(void *a0);
s32 func_02022cc8(struct Unk02022cc8 *a0);
s32 func_02022d18(struct Unk02022d18 *a0);
s32 func_02022d68(struct Unk02022d68 *a0);
s32 func_02022dc0(struct Unk0200cf88 *a0);
s32 func_02022ddc(struct Unk0200cf88 *a0, s32 a1, s32 a2);
s32 func_02022e04(struct Unk0200cf88 *a0, s32 a1);
s32 func_02022e1c(struct Unk02027f7c *a0, s32 a1);
s32 func_02022fdc(struct Unk02027f7c *a0);
