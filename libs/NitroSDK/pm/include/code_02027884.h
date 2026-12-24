#pragma once

#include "types.h"
#include "code_020073e4.h"

struct Unk0200cf88;
struct Unk0200db3c;
struct Unk02014188;
struct Unk020208f4D;
struct Unk02025e64;
struct Unk02027884;
struct Unk02027aac;
struct Unk02027b28;
struct Unk02027bcc;
struct Unk02027bccB;
struct Unk02027cbc;
struct Unk02027cbcC;
struct Unk02027dcc;
struct Unk02027dccB;
struct Unk02027e3c;
struct Unk02027e3cB;
struct Unk02027f7c;
struct Unk020280b0;
struct Unk020280b0B;
struct Unk020280c8;
struct Unk020280c8B;
struct Unk020280d4Z;
struct Unk020280e4;
struct Unk020280fc;
struct Unk020280fcB;
struct Unk02028108;
struct Unk0202812c;
struct Unk0202818cS;
struct Unk0202818cT;
struct Unk0202818cU;
struct Unk0202818cV;
struct Unk0202818cW;
struct Unk0202818cX;
struct Unk0202818cY;
struct Unk0202818cZ;
struct Unk0203e6b8;
struct Unk0203e6b8B;
struct Unk02139044;
struct Unk0213942c;
struct Unk021399dc;
struct Unkov003_02187774;

struct Unk0203e6b8 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
};

struct Unk0203e6b8B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 pad_0c[0x2];
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 mUnk_13;
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
};

struct Unk020208f4D {
    /* 000 */ u16 mUnk_00;
    /* 002 */ u8 pad_02[0x1];
    /* 003 */ u8 mUnk_03;
    /* 004 */ u8 pad_04[0x2];
    /* 006 */ s16 mUnk_06;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x2];
    /* 012 */ u8 mUnk_12;
    /* 013 */ u8 mUnk_13;
    /* 014 */ u8 pad_14[0x4];
    /* 018 */ u16 mUnk_18;
    /* 01a */ u16 mUnk_1a;
    /* 01c */ u16 mUnk_1c;
    /* 01e */ s16 mUnk_1e;
    /* 020 */ s16 mUnk_20;
    /* 022 */ u16 mUnk_22;
    /* 024 */ u16 mUnk_24;
    /* 026 */ s16 mUnk_26;
    /* 028 */ u8 pad_28[0x4];
    /* 02c */ s16 mUnk_2c;
    /* 02e */ u8 pad_2e[0x22];
    /* 050 */ s16 mUnk_50[5];
    /* 05a */ s16 mUnk_5a;
    /* 05c */ s16 mUnk_5c;
    /* 05e */ s16 mUnk_5e;
    /* 060 */ s16 mUnk_60;
    /* 062 */ u8 pad_62[0x26];
    /* 088 */ s16 mUnk_88;
    /* 08a */ u8 pad_8a[0x5b6];
    /* 640 */ struct Unk0203e6b8 mUnk_640;
    /* 64c */ u8 pad_64c[0x4];
    /* 650 */ struct Unk0203e6b8B mUnk_650;
};

struct Unk02027bcc {
    /* 000 */ u8 pad_00[0x88];
    /* 088 */ s8 mUnk_88;
    /* 089 */ u8 pad_89[0x49];
    /* 0d2 */ u8 mUnk_d2;
    /* 0d3 */ u8 pad_d3[0x915];
    /* 9e8 */ struct Unk02027bccB *mUnk_9e8;
};

struct Unk02027bccB {
    /* 000 */ u8 pad_00[0x64e];
    /* 64e */ u16 mUnk_64e;
};

struct Unk02027cbc {
    /* 000 */ u8 pad_00[0x8d];
    /* 08d */ u8 mUnk_8d;
    /* 08e */ s8 mUnk_8e;
    /* 08f */ u8 pad_8f[0x43];
    /* 0d2 */ u8 mUnk_d2;
    /* 0d3 */ u8 pad_d3[0x915];
    /* 9e8 */ struct Unk02027cbcC *mUnk_9e8;
};

struct Unk02027cbcC {
    /* 00 */ u8 pad_00[0x50];
    /* 50 */ s16 mUnk_50[17];
    /* 72 */ u8 mUnk_72;
};

struct Unk02027dcc {
    /* 000 */ u8 pad_00[0x9e8];
    /* 9e8 */ struct Unk02027dccB *mUnk_9e8;
};

struct Unk02027dccB {
    /* 00 */ u8 pad_00[0x72];
    /* 72 */ u8 mUnk_72;
};

struct Unk02027e3c {
    /* 000 */ u8 pad_00[0x97];
    /* 097 */ u8 mUnk_97;
    /* 098 */ u8 pad_98[0x64];
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x4a];
    /* 148 */ s16 mUnk_148;
    /* 14a */ u8 pad_14a[0x122];
    /* 26c */ struct Unk0200db3c mUnk_26c;
    /* 278 */ struct Unk0200db3c mUnk_278;
    /* 284 */ u8 pad_284[0x1c];
    /* 2a0 */ u8 mUnk_2a0[0x18];
    /* 2b8 */ s32 mUnk_2b8;
    /* 2bc */ u8 pad_2bc[0x4];
    /* 2c0 */ s32 mUnk_2c0;
    /* 2c4 */ u8 pad_2c4[0xf0];
    /* 3b4 */ struct Unk021399dc mUnk_3b4;
    /* 3c0 */ u8 pad_3c0[0xa4];
    /* 464 */ s32 mUnk_464;
    /* 468 */ s32 mUnk_468;
    /* 46c */ s32 mUnk_46c;
    /* 470 */ s32 mUnk_470;
    /* 474 */ s32 mUnk_474;
    /* 478 */ u8 pad_478[0x570];
    /* 9e8 */ struct Unk02027e3cB *mUnk_9e8;
};

struct Unk02027e3cB {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s16 mUnk_18[1];
};

struct Unk020280b0 {
    /* 000 */ u8 pad_00[0xd2];
    /* 0d2 */ u8 mUnk_d2;
    /* 0d3 */ u8 pad_d3[0x915];
    /* 9e8 */ struct Unk020280b0B *mUnk_9e8;
};

struct Unk020280b0B {
    /* 0 */ u8 pad_00[0x6];
    /* 6 */ u16 mUnk_06;
};

struct Unk020280c8 {
    /* 000 */ u8 pad_00[0x9e8];
    /* 9e8 */ struct Unk020280c8B *mUnk_9e8;
};

struct Unk020280c8B {
    /* 0 */ u8 pad_00[0x6];
    /* 6 */ s16 mUnk_06;
};

struct Unk020280d4Z {
    /* 000 */ s32 pad_00[634];
    /* 9e8 */ s32 mUnk_9e8;
};

struct Unk020280e4 {
    /* 000 */ u8 pad_00[0x9e8];
    /* 9e8 */ s32 mUnk_9e8;
};

struct Unk020280fc {
    /* 000 */ u8 pad_00[0x9e8];
    /* 9e8 */ struct Unk020280fcB *mUnk_9e8;
};

struct Unk020280fcB {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u8 mUnk_02;
};

struct Unk02028108 {
    /* 000 */ u8 pad_00[0x9e8];
    /* 9e8 */ u16 *mUnk_9e8;
};

struct Unk0202818cY {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 pad_08[1];
};

struct Unk0202818cS {
    /* 0 */ struct Unk0202818cY mUnk_00;
};

struct Unk0202818cV {
    /* 0 */ s32 pad_00[3];
};

struct Unk0202818cT {
    /* 0 */ struct Unk0202818cV mUnk_00;
    /* c */ s32 pad_0c[1];
};

struct Unk0202818cU {
    /* 00 */ s32 pad_00[42];
    /* a8 */ struct Unk0202818cV mUnk_a8;
    /* b4 */ s32 pad_b4[9];
    /* d8 */ s32 mUnk_d8;
};

struct Unk0202818cZ {
    /* 0 */ s32 pad_00[1];
};

struct Unk0202818cW {
    /* 000 */ s32 pad_00[34];
    /* 088 */ s8 mUnk_88;
    /* 089 */ u8 pad_89[0x49];
    /* 0d2 */ u8 mUnk_d2;
    /* 0d3 */ u8 pad_d3[0x17];
    /* 0ea */ s16 mUnk_ea;
    /* 0ec */ s32 pad_ec[1];
    /* 0f0 */ s16 mUnk_f0;
    /* 0f2 */ u8 pad_f2[0x8];
    /* 0fa */ s16 mUnk_fa;
    /* 0fc */ s32 pad_fc[89];
    /* 260 */ struct Unk0202818cZ mUnk_260;
    /* 264 */ s32 pad_264[27];
    /* 2d0 */ u8 mUnk_2d0[0x1c0];
    /* 490 */ struct Unk0202818cY mUnk_490;
    /* 49c */ s32 pad_49c[339];
    /* 9e8 */ struct Unk0202818cX *mUnk_9e8;
};

struct Unk0202818cX {
    /* 00 */ u8 pad_00[0x22];
    /* 22 */ s16 mUnk_22;
};

struct Unk02139044 {
    /* 0 */ s32 mUnk_00[5];
};

struct Unk0213942c {
    /* 0 */ s32 mUnk_00[19];
};

extern u8 data_02139014[];
extern struct Unk02139044 data_02139044[];
extern struct Unk0213942c data_0213942c[];
extern u8 data_02139e0c[];

s32 func_02027884(struct Unk02027884 *a0, struct Unk02027f7c *a1);
void func_02027aac(struct Unk02027aac *a0, s32 a1, s32 a2);
void func_02027b28(struct Unk02027b28 *a0, s32 a1);
void func_02027bcc(struct Unk02027bcc *a0, s32 a1);
s32 func_02027c48(struct Unk0200cf88 *a0);
s32 func_02027c58(void *a0, s32 a1);
void func_02027cbc(struct Unk02027cbc *a0, s32 a1);
s32 func_02027dcc(struct Unk02027dcc *a0);
void func_02027dd8(struct Unk02025e64 *a0, s32 a1, s32 a2);
s32 func_02027e3c(struct Unk02027e3c *a0, s32 a1);
void func_02027e54(struct Unk02014188 *a0, s32 a1, s32 a2);
s32 func_02027eb8(void *a0, s32 a1);
void func_02027ed0(void *a0, s32 a1, s32 a2);
void func_02027f30(struct Unk02027aac *a0, s32 a1, s32 a2);
s32 func_02027f68(void *a0, s32 a1);
void func_02027f7c(struct Unk02027f7c *a0, s32 a1, s32 a2);
s32 func_02028004(struct Unk02027f7c *a0, s32 a1);
void func_0202801c(struct Unkov003_02187774 *a0, s32 a1, s32 a2);
s32 func_020280a0(struct Unk02027b28 *a0, s32 a1);
void func_020280b0(struct Unk020280b0 *a0, s32 a1);
s32 func_020280c8(struct Unk020280c8 *a0);
void *func_020280d4(struct Unk020280d4Z *a0, s32 a1);
void *func_020280e4(struct Unk020280e4 *a0);
s32 func_020280f0(void *a0);
s32 func_020280fc(struct Unk020280fc *a0);
s32 func_02028108(struct Unk02028108 *a0);
s32 func_02028114(void *a0);
s32 func_02028120(struct Unk02027b28 *a0);
void func_0202812c(struct Unk0202812c *a0);
s32 func_0202816c(struct Unk02027f7c *a0);
void func_02028174(struct Unkov003_02187774 *a0);
void func_02028184();
void func_02028188();
void func_0202818c(struct Unk0202818cW *a0);
