#pragma once

#include "types.h"
#include "code_020073e4.h"
#include "code_0200cb28.h"

struct Unk0206ab00;
struct Unk020a561c;
struct Unk020b777cB;
struct Unk020b83ecX;
struct Unk020b83ecY;
struct Unk020b83ecZ;
struct Unk020b8708;
struct Unk020b8708Z;
struct Unk020b8774;
struct Unk020b88b4Z;
struct Unk020b892c;
struct Unk020b89fc;
struct Unk020ba16c;
struct Unk020ba16cC;
struct Unk020ba364;
struct Unk020ba42cX;
struct Unk020ba42cY;
struct Unk020ba42cZ;
struct Unk02125364;
struct Unk021399dc;

struct Unk020b83ecX {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unk020b83ecY {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020b83ecZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020ba16c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unk020ba16cC mUnk_18;
    /* 24 */ s32 mUnk_24;
};

struct Unk020ba364 {
    /* 00 */ struct Unk021399dc mUnk_00;
    /* 0c */ struct Unk021399dc mUnk_0c;
    /* 18 */ u8 mUnk_18[0xc];
    /* 24 */ s32 mUnk_24;
};

struct Unk020ba42cZ {
    /* 0 */ s32 pad_00[10];
};

struct Unk020ba42cX {
    /* 0 */ struct Unk020ba42cZ mUnk_00;
};

struct Unk020ba42cY {
    /* 00 */ s32 pad_00[4];
    /* 10 */ struct Unk020ba42cZ mUnk_10;
};

struct Unk02125364 {
    /* 00 */ u8 pad_00[0x54];
    /* 54 */ s16 mUnk_54;
    /* 56 */ s16 mUnk_56;
};

extern struct Unk02125364 data_02125364;
extern s32 data_0213eec0;
extern u8 data_0213eec4[];
extern u8 data_0213eed0[];

s32 func_020b81d8(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8);
s32 func_020b8384(s32 a0, s32 a1, s32 a2, s32 a3);
void func_020b83e8();
void func_020b83ec(struct Unk020b777cB *a0, struct Unk020a561c *a1);
void func_020b86d8(struct Unk020b777cB *a0, s32 a1);
s32 func_020b8708(struct Unk020b8708Z *a0, s32 a1);
void func_020b8774(struct Unk020b8774 *a0, struct Unk020a561c *a1);
void func_020b88b4(struct Unk020b88b4Z *a0, struct Unk020a561c *a1);
void func_020b892c(struct Unk020b892c *a0);
void func_020b8968(s32 a0);
s32 func_020b8978(struct Unk020b8708 *a0);
void func_020b89c4(struct Unk020b8708 *a0, struct Unk0206ab00 *a1);
void func_020b89d8(struct Unk020b89fc *a0, s32 a1);
